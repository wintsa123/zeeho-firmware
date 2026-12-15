// 功能：实现 _nss_files_setnetent：处理相关业务逻辑；调用 __pthread_mutex_lock、FUN_00013210、__pthread_mutex_unlock，操作全局量 DAT_00027140、DAT_00027158，返回处理结果。
// 名称：_nss_files_setnetent
// 地址：0x13568
// 组件：libnss_files-2.30.so
// 反编译器：Ghidra 12.2

undefined4 _nss_files_setnetent(void)

{
  undefined4 uVar1;

  __pthread_mutex_lock(&DAT_00027140);
  uVar1 = FUN_00013210(&DAT_00027158);
  __pthread_mutex_unlock(&DAT_00027140);
  return uVar1;
}
