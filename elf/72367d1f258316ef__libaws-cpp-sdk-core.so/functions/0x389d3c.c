// 功能：将 long long 文本经 XMLUtil::ToStr 转换后调用 PushText(char const*, false) 以转义文本形式输出。
// 名称：PushText
// 地址：0x389d3c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLPrinter::PushText(long long) */

void Aws::External::tinyxml2::XMLPrinter::PushText(longlong param_1)

{
  XMLUtil *in_r2;
  int in_r3;
  char acStack_d0 [200];

  XMLUtil::ToStr(in_r2,CONCAT44(200,acStack_d0),(char *)in_r2,in_r3);
  PushText((XMLPrinter *)param_1,acStack_d0,false);
  return;
}
