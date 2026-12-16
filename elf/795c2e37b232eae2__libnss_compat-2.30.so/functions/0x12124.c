// 功能：实现 _nss_compat_setpwent：处理相关业务逻辑；调用 __pthread_mutex_lock、FUN_0001183c、FUN_00011714、__pthread_mutex_unlock，操作全局量 DAT_000251dc、DAT_000251c8，根据条件分支处理。
// 名称：_nss_compat_setpwent
// 地址：0x12124
// 组件：libnss_compat-2.30.so
// 反编译器：Ghidra 12.2

undefined4
_nss_compat_setpwent(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int extraout_r3;

  __pthread_mutex_lock(&DAT_000251dc);
  iVar2 = DAT_000251c8;
  if (DAT_000251c8 == 0) {
    FUN_0001183c();
    iVar2 = extraout_r3;
  }
  uVar1 = FUN_00011714(&DAT_000250c8,param_1,1,iVar2,param_4);
  __pthread_mutex_unlock(&DAT_000251dc);
  return uVar1;
}
