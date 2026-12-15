// 功能：读取并返回 this 偏移 0x3c 处的字段。
// 名称：WhitespaceMode
// 地址：0x3ab9e6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLDocument::WhitespaceMode() const */

undefined4 __thiscall Aws::External::tinyxml2::XMLDocument::WhitespaceMode(XMLDocument *this)

{
  return *(undefined4 *)(this + 0x3c);
}
