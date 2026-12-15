// 功能：打印文档节点头（XML 声明/BOM），返回 true 以继续访问根元素。
// 名称：VisitEnter
// 地址：0x389ff8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLPrinter::VisitEnter(Aws::External::tinyxml2::XMLDocument const&) */

undefined4 __thiscall
Aws::External::tinyxml2::XMLPrinter::VisitEnter(XMLPrinter *this,XMLDocument *param_1)

{
  XMLPrinter XVar1;
  int iVar2;

  XVar1 = (XMLPrinter)XMLDocument::ProcessEntities(param_1);
  this[0x4c] = XVar1;
  iVar2 = XMLDocument::HasBOM(param_1);
  if (iVar2 != 0) {
    PushHeader(this,true,false);
  }
  return 1;
}
