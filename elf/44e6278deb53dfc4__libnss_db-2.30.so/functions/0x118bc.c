// 功能：实现 _nss_db_setservent：处理相关业务逻辑；调用 __pthread_mutex_lock、FUN_0001393c、__pthread_mutex_unlock，使用字符串 "/var/db/services.db"，并访问全局量 DAT_00026100，根据条件分支处理。
// 名称：_nss_db_setservent
// 地址：0x118bc
// 组件：libnss_db-2.30.so
// 反编译器：Ghidra 12.2

int _nss_db_setservent(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;

  __pthread_mutex_lock(&DAT_00026100);
  iVar1 = FUN_0001393c("/var/db/services.db",&DAT_00026118,extraout_r2,extraout_r3,param_4);
  if (iVar1 == 1) {
    DAT_00026124 = 0;
    DAT_00026120 = DAT_00026120 | param_1;
  }
  __pthread_mutex_unlock(&DAT_00026100);
  return iVar1;
}
