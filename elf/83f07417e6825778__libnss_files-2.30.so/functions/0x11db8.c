// 功能：实现 _nss_files_setprotoent：处理相关业务逻辑；调用 __pthread_mutex_lock、FUN_00011b14、__pthread_mutex_unlock，操作全局量 DAT_000270ec、DAT_00027104，返回处理结果。
// 名称：_nss_files_setprotoent
// 地址：0x11db8
// 组件：libnss_files-2.30.so
// 反编译器：Ghidra 12.2

undefined4 _nss_files_setprotoent(void)

{
  undefined4 uVar1;

  __pthread_mutex_lock(&DAT_000270ec);
  uVar1 = FUN_00011b14(&DAT_00027104);
  __pthread_mutex_unlock(&DAT_000270ec);
  return uVar1;
}
