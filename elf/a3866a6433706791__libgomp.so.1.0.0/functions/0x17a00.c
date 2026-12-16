// 功能：通过过程链接表转发对 acc_shutdown 的调用。
// 名称：acc_shutdown
// 地址：0x17a00
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void acc_shutdown(void)

{
  acc_shutdown();
  return;
}
