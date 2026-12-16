// 功能：实现 rtnl_link_af_unregister：清理、释放相关资源或注销对象；调用 pthread_rwlock_wrlock、__errno_location、fprintf、pthread_rwlock_unlock，使用字符串 "DBG<1>%20s:%-4u %s: Unregistered link address…"，并访问全局量 DAT_000733c0，根据条件分支处理。
// 名称：rtnl_link_af_unregister
// 地址：0x2f820
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_af_unregister(uint *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  uint param5;
  int iVar3;

  if (param_1 == (uint *)0x0) {
    uVar2 = 0xfffffff9;
  }
  else {
    pthread_rwlock_wrlock((pthread_rwlock_t *)&DAT_000733c0);
    param5 = *param_1;
    if ((&DAT_000733e0)[param5] == 0) {
      uVar2 = 0xfffffff4;
    }
    else if ((int)param_1[1] < 1) {
      (&DAT_000733e0)[param5] = 0;
      if (nl_debug < 1) {
        uVar2 = 0xfffffff9;
      }
      else {
        piVar1 = __errno_location();
        uVar2 = 0xfffffff9;
        iVar3 = *piVar1;
        fprintf(stderr,"DBG<1>%20s:%-4u %s: Unregistered link address family operations %u\n",
                "lib/route/link/api.c",0x158,"rtnl_link_af_unregister",param5);
        *piVar1 = iVar3;
      }
    }
    else {
      uVar2 = 0xffffffe7;
    }
    pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_000733c0);
  }
  return uVar2;
}
