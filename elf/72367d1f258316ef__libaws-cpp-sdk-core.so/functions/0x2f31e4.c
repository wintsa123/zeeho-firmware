// 功能：通过过程链接表转发对 aws_backtrace_print 的调用。
// 名称：aws_backtrace_print
// 地址：0x2f31e4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_backtrace_print(void)

{
  aws_backtrace_print();
  return;
}
