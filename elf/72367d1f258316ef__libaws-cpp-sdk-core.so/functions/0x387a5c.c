// 功能：析构 XMLDeclaration 对象。
// 名称：~XMLDeclaration
// 地址：0x387a5c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLDeclaration::~XMLDeclaration() */

XMLDeclaration * __thiscall
Aws::External::tinyxml2::XMLDeclaration::~XMLDeclaration(XMLDeclaration *this)

{
  ~XMLDeclaration(this);
  operator_delete(this);
  return this;
}
