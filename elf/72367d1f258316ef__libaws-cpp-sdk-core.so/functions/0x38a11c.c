// 功能：取文本节点的 Value 并以普通转义文本方式 PushText 输出。
// 名称：Visit
// 地址：0x38a11c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLPrinter::Visit(Aws::External::tinyxml2::XMLText const&) */

undefined4 __thiscall Aws::External::tinyxml2::XMLPrinter::Visit(XMLPrinter *this,XMLText *param_1)

{
  bool bVar1;
  char *pcVar2;

  pcVar2 = (char *)XMLNode::Value((XMLNode *)param_1);
  bVar1 = (bool)XMLText::CData(param_1);
  PushText(this,pcVar2,bVar1);
  return 1;
}
