// 功能：通过过程链接表转发对 __sanitizer_set_report_path 的调用。
// 名称：__sanitizer_set_report_path
// 地址：0x2e11c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __sanitizer_set_report_path(void)

{
  __sanitizer_set_report_path();
  return;
}
