// 功能：将  bool 属性值经 XMLUtil::ToStr 格式化后调用字符串版 PushAttribute 输出。
// 名称：PushAttribute
// 地址：0x389b76
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLPrinter::PushAttribute(char const*, bool) */

void __thiscall
Aws::External::tinyxml2::XMLPrinter::PushAttribute(XMLPrinter *this,char *param_1,bool param_2)

{
  char acStack_d0 [200];

  XMLUtil::ToStr(param_2,acStack_d0,200);
  PushAttribute(this,param_1,acStack_d0);
  return;
}
