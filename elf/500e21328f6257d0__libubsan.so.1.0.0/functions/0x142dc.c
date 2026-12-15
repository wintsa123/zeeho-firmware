// 功能：通过过程链接表转发对 __sanitizer_print_memory_profile 的调用。
// 名称：__sanitizer_print_memory_profile
// 地址：0x142dc
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void __sanitizer_print_memory_profile(void)

{
  __sanitizer_print_memory_profile();
  return;
}
