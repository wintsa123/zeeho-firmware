// 功能：实现 _nss_files_setspent：处理相关业务逻辑；调用 __pthread_mutex_lock、FUN_000142c4、__pthread_mutex_unlock，操作全局量 DAT_000271b0、DAT_000271c8，返回处理结果。
// 名称：_nss_files_setspent
// 地址：0x14310
// 组件：libnss_files-2.30.so
// 反编译器：Ghidra 12.2

undefined4 _nss_files_setspent(void)

{
  undefined4 uVar1;

  __pthread_mutex_lock(&DAT_000271b0);
  uVar1 = FUN_000142c4(&DAT_000271c8);
  __pthread_mutex_unlock(&DAT_000271b0);
  return uVar1;
}
