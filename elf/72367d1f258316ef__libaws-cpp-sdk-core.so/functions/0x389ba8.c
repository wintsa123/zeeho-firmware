// 功能：将  double 属性值经 XMLUtil::ToStr 格式化后调用字符串版 PushAttribute 输出。
// 名称：PushAttribute
// 地址：0x389ba8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLPrinter::PushAttribute(char const*, double) */

void Aws::External::tinyxml2::XMLPrinter::PushAttribute(char *param_1,double param_2)

{
  char *in_r1;
  char acStack_d0 [200];

  XMLUtil::ToStr(param_2,acStack_d0,200);
  PushAttribute((XMLPrinter *)param_1,in_r1,acStack_d0);
  return;
}
