// 功能：实现 _nss_db_setgrent：处理相关业务逻辑；调用 __pthread_mutex_lock、FUN_0001393c、__pthread_mutex_unlock，使用字符串 "/var/db/group.db"，并访问全局量 DAT_00026128，根据条件分支处理。
// 名称：_nss_db_setgrent
// 地址：0x11e24
// 组件：libnss_db-2.30.so
// 反编译器：Ghidra 12.2

int _nss_db_setgrent(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;

  __pthread_mutex_lock(&DAT_00026128);
  iVar1 = FUN_0001393c("/var/db/group.db",&DAT_00026140,extraout_r2,extraout_r3,param_4);
  if (iVar1 == 1) {
    DAT_0002614c = 0;
    DAT_00026148 = DAT_00026148 | param_1;
  }
  __pthread_mutex_unlock(&DAT_00026128);
  return iVar1;
}
