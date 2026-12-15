// 功能：通过过程链接表转发对 _dl_signal_exception 的调用。
// 名称：_dl_signal_exception
// 地址：0x410009a4
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

void _dl_signal_exception(void)

{
  _dl_signal_exception();
  return;
}
