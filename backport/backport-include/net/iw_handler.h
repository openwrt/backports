#ifndef __BACKPORT_IW_HANDLER_H
#define __BACKPORT_IW_HANDLER_H
#include_next <net/iw_handler.h>
#include <linux/version.h>

#if LINUX_VERSION_IS_LESS(7,3,7) &&			\
	!LINUX_VERSION_IN_RANGE(6,18,66, 6,19,0)
static inline void backport_wireless_nlevent_flush(struct net *net)
{
    wireless_nlevent_flush();
}
#define wireless_nlevent_flush LINUX_BACKPORT(wireless_nlevent_flush)
#endif

#endif /* __BACKPORT_IW_HANDLER_H */
