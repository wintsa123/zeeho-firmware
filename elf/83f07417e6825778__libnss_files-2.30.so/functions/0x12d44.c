// 功能：实现 _nss_files_endhostent：处理相关业务逻辑；调用 __pthread_mutex_lock、fclose、__pthread_mutex_unlock，操作全局量 DAT_00027124、DAT_0002713c，根据条件分支处理，返回处理结果。
// 名称：_nss_files_endhostent
// 地址：0x12d44
// 组件：libnss_files-2.30.so
// 反编译器：Ghidra 12.2

undefined4 _nss_files_endhostent(void)

{
  __pthread_mutex_lock(&DAT_00027124);
  if (DAT_0002713c != (FILE *)0x0) {
    fclose(DAT_0002713c);
    DAT_0002713c = (FILE *)0x0;
  }
  __pthread_mutex_unlock(&DAT_00027124);
  return 1;
}
