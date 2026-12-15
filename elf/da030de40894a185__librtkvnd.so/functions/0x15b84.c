// 功能：通过过程链接表转发对 poll_cleanup 的调用。
// 名称：poll_cleanup
// 地址：0x15b84
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

void poll_cleanup(void)

{
  poll_cleanup();
  return;
}
