// 功能：通过过程链接表转发对 __call_tls_dtors 的调用。
// 名称：__call_tls_dtors
// 地址：0x420f4710
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

void __call_tls_dtors(void)

{
  __call_tls_dtors();
  return;
}
