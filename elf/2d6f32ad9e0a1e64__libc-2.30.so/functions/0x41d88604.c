// 功能：通过过程链接表转发对 __tls_get_addr 的调用。
// 名称：__tls_get_addr
// 地址：0x41d88604
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __tls_get_addr(void)

{
  __tls_get_addr();
  return;
}
