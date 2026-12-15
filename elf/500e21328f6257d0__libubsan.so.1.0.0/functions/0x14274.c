// 功能：通过过程链接表转发对 __ubsan_on_report 的调用。
// 名称：__ubsan_on_report
// 地址：0x14274
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void __ubsan_on_report(void)

{
  __ubsan_on_report();
  return;
}
