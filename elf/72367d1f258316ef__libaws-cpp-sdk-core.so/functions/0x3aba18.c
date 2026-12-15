// 功能：将调用转交给 SetError。
// 名称：ClearError
// 地址：0x3aba18
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLDocument::ClearError() */

void __thiscall Aws::External::tinyxml2::XMLDocument::ClearError(XMLDocument *this)

{
  SetError(this,0,0,0);
  return;
}
