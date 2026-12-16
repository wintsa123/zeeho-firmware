// 功能：实现 _nss_files_endetherent：处理相关业务逻辑；调用 __pthread_mutex_lock、fclose、__pthread_mutex_unlock，操作全局量 DAT_00027194、DAT_000271ac，根据条件分支处理，返回处理结果。
// 名称：_nss_files_endetherent
// 地址：0x14038
// 组件：libnss_files-2.30.so
// 反编译器：Ghidra 12.2

undefined4 _nss_files_endetherent(void)

{
  __pthread_mutex_lock(&DAT_00027194);
  if (DAT_000271ac != (FILE *)0x0) {
    fclose(DAT_000271ac);
    DAT_000271ac = (FILE *)0x0;
  }
  __pthread_mutex_unlock(&DAT_00027194);
  return 1;
}
