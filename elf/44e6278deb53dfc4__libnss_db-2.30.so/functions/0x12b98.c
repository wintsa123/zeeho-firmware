// 功能：实现 _nss_db_setspent：处理相关业务逻辑；调用 __pthread_mutex_lock、FUN_0001393c、__pthread_mutex_unlock，使用字符串 "/var/db/shadow.db"，并访问全局量 DAT_000261a0，根据条件分支处理。
// 名称：_nss_db_setspent
// 地址：0x12b98
// 组件：libnss_db-2.30.so
// 反编译器：Ghidra 12.2

int _nss_db_setspent(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;

  __pthread_mutex_lock(&DAT_000261a0);
  iVar1 = FUN_0001393c("/var/db/shadow.db",&DAT_000261b8,extraout_r2,extraout_r3,param_4);
  if (iVar1 == 1) {
    DAT_000261c4 = 0;
    DAT_000261c0 = DAT_000261c0 | param_1;
  }
  __pthread_mutex_unlock(&DAT_000261a0);
  return iVar1;
}
