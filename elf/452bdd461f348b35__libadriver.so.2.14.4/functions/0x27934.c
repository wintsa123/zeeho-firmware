// 功能：实现 FS_Close：清理、释放相关资源或注销对象；调用 fsync、_FS_CloseFileHandle、close，返回处理结果。
// 名称：FS_Close
// 地址：0x27934
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* FS_Close(int) */

void FS_Close(int param_1)

{
  fsync(param_1);
  _FS_CloseFileHandle(param_1);
  close(param_1);
  return;
}
