// 功能：析构 XMLPrinter 对象。
// 名称：~XMLPrinter
// 地址：0x3aba88
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLPrinter::~XMLPrinter() */

XMLPrinter * __thiscall Aws::External::tinyxml2::XMLPrinter::~XMLPrinter(XMLPrinter *this)

{
  *(undefined ***)this = &PTR__XMLPrinter_0065e7a4;
  DynArray<char,20>::~DynArray((DynArray<char,20> *)(this + 0xd0));
  DynArray<char_const*,10>::~DynArray((DynArray<char_const*,10> *)(this + 8));
  XMLVisitor::~XMLVisitor((XMLVisitor *)this);
  return this;
}
