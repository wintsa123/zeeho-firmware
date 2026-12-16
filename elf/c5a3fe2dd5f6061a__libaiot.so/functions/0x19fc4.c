// 功能：通过过程链接表转发对 mbedtls_debug_print_msg 的调用。
// 名称：mbedtls_debug_print_msg
// 地址：0x19fc4
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_debug_print_msg(void)

{
  mbedtls_debug_print_msg();
  return;
}
