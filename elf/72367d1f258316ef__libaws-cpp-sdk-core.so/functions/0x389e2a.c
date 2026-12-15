// 功能：将 double 文本经 XMLUtil::ToStr 转换后调用 PushText(char const*, false) 以转义文本形式输出。
// 名称：PushText
// 地址：0x389e2a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLPrinter::PushText(double) */

void Aws::External::tinyxml2::XMLPrinter::PushText(double param_1)

{
  XMLPrinter *in_r0;
  char acStack_d0 [200];

  XMLUtil::ToStr(param_1,acStack_d0,200);
  PushText(in_r0,acStack_d0,false);
  return;
}
