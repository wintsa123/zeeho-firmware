// 功能：将调用转交给 _IO_getline_info，不传入参数。
// 名称：_IO_getline
// 地址：0x41db8fac
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void _IO_getline(void)

{
  _IO_getline_info();
  return;
}
