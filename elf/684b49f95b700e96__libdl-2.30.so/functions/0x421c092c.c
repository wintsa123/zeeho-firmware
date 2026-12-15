// 功能：通过过程链接表转发对 _dl_signal_error 的调用。
// 名称：_dl_signal_error
// 地址：0x421c092c
// 组件：libdl-2.30.so
// 反编译器：Ghidra 12.2

void _dl_signal_error(void)

{
  _dl_signal_error();
  return;
}
