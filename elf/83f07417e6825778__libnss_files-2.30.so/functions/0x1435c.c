// 功能：实现 _nss_files_endspent：处理相关业务逻辑；调用 __pthread_mutex_lock、fclose、__pthread_mutex_unlock，操作全局量 DAT_000271b0、DAT_000271c8，根据条件分支处理，返回处理结果。
// 名称：_nss_files_endspent
// 地址：0x1435c
// 组件：libnss_files-2.30.so
// 反编译器：Ghidra 12.2

undefined4 _nss_files_endspent(void)

{
  __pthread_mutex_lock(&DAT_000271b0);
  if (DAT_000271c8 != (FILE *)0x0) {
    fclose(DAT_000271c8);
    DAT_000271c8 = (FILE *)0x0;
  }
  __pthread_mutex_unlock(&DAT_000271b0);
  return 1;
}
