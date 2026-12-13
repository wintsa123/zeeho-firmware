// 功能：通过过程链接表转发对 direct_initialize 的调用。
// 名称：direct_initialize
// 地址：0x31b24
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_initialize(void)

{
  direct_initialize();
  return;
}
