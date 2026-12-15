// 功能：实现 _nss_files_setrpcent：处理相关业务逻辑；调用 __pthread_mutex_lock、FUN_00015234、__pthread_mutex_unlock，操作全局量 DAT_00027204、DAT_0002721c，返回处理结果。
// 名称：_nss_files_setrpcent
// 地址：0x154d8
// 组件：libnss_files-2.30.so
// 反编译器：Ghidra 12.2

undefined4 _nss_files_setrpcent(void)

{
  undefined4 uVar1;

  __pthread_mutex_lock(&DAT_00027204);
  uVar1 = FUN_00015234(&DAT_0002721c);
  __pthread_mutex_unlock(&DAT_00027204);
  return uVar1;
}
