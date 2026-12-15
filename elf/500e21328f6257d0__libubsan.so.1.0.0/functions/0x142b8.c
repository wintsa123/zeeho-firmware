// 功能：通过过程链接表转发对 __sanitizer_report_error_summary 的调用。
// 名称：__sanitizer_report_error_summary
// 地址：0x142b8
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void __sanitizer_report_error_summary(void)

{
  __sanitizer_report_error_summary();
  return;
}
