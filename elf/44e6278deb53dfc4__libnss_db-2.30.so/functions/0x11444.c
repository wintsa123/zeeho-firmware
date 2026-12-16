// 功能：实现 _nss_db_setprotoent：处理相关业务逻辑；调用 __pthread_mutex_lock、FUN_0001393c、__pthread_mutex_unlock，使用字符串 "/var/db/protocols.db"，并访问全局量 DAT_000260d8，根据条件分支处理。
// 名称：_nss_db_setprotoent
// 地址：0x11444
// 组件：libnss_db-2.30.so
// 反编译器：Ghidra 12.2

int _nss_db_setprotoent(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;

  __pthread_mutex_lock(&DAT_000260d8);
  iVar1 = FUN_0001393c("/var/db/protocols.db",&DAT_000260f0,extraout_r2,extraout_r3,param_4);
  if (iVar1 == 1) {
    DAT_000260fc = 0;
    DAT_000260f8 = DAT_000260f8 | param_1;
  }
  __pthread_mutex_unlock(&DAT_000260d8);
  return iVar1;
}
