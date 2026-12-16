// 功能：析构 XMLPrinter 对象。
// 名称：~XMLPrinter
// 地址：0x3abad0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLPrinter::~XMLPrinter() */

XMLPrinter * __thiscall Aws::External::tinyxml2::XMLPrinter::~XMLPrinter(XMLPrinter *this)

{
  ~XMLPrinter(this);
  operator_delete(this);
  return this;
}
