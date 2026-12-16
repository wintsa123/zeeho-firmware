// 功能：调用 StrPair::GetStr 并返回其结果。
// 名称：Name
// 地址：0x387ce8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLAttribute::Name() const */

undefined4 __thiscall Aws::External::tinyxml2::XMLAttribute::Name(XMLAttribute *this)

{
  undefined4 uVar1;

  uVar1 = StrPair::GetStr((StrPair *)(this + 4));
  return uVar1;
}
