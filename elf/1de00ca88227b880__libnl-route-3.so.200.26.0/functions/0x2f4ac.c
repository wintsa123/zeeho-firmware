// 功能：实现 rtnl_link_register_info：初始化、分配或创建对象并建立所需关联；调用 pthread_rwlock_wrlock、FUN_0002f430、__errno_location、fprintf、pthread_rwlock_unlock，使用字符串 "DBG<1>%20s:%-4u %s: Registered link info oper…"，并访问全局量 DAT_000733c0，根据条件分支处理。
// 名称：rtnl_link_register_info
// 地址：0x2f4ac
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_register_info(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  char *param5;

  if (*param_1 == 0) {
    uVar3 = 0xfffffff9;
  }
  else {
    pthread_rwlock_wrlock((pthread_rwlock_t *)&DAT_000733c0);
    param5 = (char *)*param_1;
    iVar1 = FUN_0002f430(param5);
    if (iVar1 == 0) {
      if (0 < nl_debug) {
        piVar2 = __errno_location();
        iVar1 = *piVar2;
        fprintf(stderr,"DBG<1>%20s:%-4u %s: Registered link info operations %s\n",
                "lib/route/link/api.c",0x7c,"rtnl_link_register_info",param5);
        *piVar2 = iVar1;
      }
      uVar3 = 0;
      *DAT_000711e8 = (int)(param_1 + 0xb);
      param_1[0xc] = (int)DAT_000711e8;
      DAT_000711e8 = param_1 + 0xb;
      param_1[0xb] = (int)&DAT_000711e4;
    }
    else {
      uVar3 = 0xfffffffa;
    }
    pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_000733c0);
  }
  return uVar3;
}
