// 功能：通过过程链接表转发对 __sanitizer_print_memory_profile 的调用。
// 名称：__sanitizer_print_memory_profile
// 地址：0x2e098
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __sanitizer_print_memory_profile(void)

{
  __sanitizer_print_memory_profile();
  return;
}
