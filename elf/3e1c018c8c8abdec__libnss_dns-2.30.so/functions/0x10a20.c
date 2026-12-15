// 功能：通过过程链接表转发对 __resolv_context_put 的调用。
// 名称：__resolv_context_put
// 地址：0x10a20
// 组件：libnss_dns-2.30.so
// 反编译器：Ghidra 12.2

void __resolv_context_put(void)

{
  __resolv_context_put();
  return;
}
