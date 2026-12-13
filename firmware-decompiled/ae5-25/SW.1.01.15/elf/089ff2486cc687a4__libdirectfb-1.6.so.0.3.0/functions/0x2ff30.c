// 功能：通过过程链接表转发对 direct_module_unref 的调用。
// 名称：direct_module_unref
// 地址：0x2ff30
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_module_unref(void)

{
  direct_module_unref();
  return;
}
