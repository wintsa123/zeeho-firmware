// 功能：通过过程链接表转发对 direct_thread_self 的调用。
// 名称：direct_thread_self
// 地址：0x13270
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_thread_self(void)

{
  direct_thread_self();
  return;
}
