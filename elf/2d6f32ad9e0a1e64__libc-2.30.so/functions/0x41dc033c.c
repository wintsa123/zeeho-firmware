// 功能：将调用转交给 __fxstat64。
// 名称：_IO_file_stat
// 地址：0x41dc033c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void _IO_file_stat(int param_1,stat64 *param_2)

{
  __fxstat64(3,*(int *)(param_1 + 0x38),param_2);
  return;
}
