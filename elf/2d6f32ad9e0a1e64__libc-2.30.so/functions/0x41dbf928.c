// 功能：将调用转交给 __close_nocancel。
// 名称：_IO_file_close
// 地址：0x41dbf928
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void _IO_file_close(int param_1)

{
  __close_nocancel(*(undefined4 *)(param_1 + 0x38));
  return;
}
