// 功能：通过过程链接表转发对 __sanitizer_report_error_summary 的调用。
// 名称：__sanitizer_report_error_summary
// 地址：0x2e064
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __sanitizer_report_error_summary(void)

{
  __sanitizer_report_error_summary();
  return;
}
