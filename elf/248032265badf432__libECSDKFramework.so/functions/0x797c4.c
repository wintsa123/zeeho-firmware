// 功能：将调用转交给 std::__cxx11::string::_M_append。
// 名称：indent
// 地址：0x797c4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::BuiltStyledStreamWriter::indent() */

void __thiscall Json::BuiltStyledStreamWriter::indent(BuiltStyledStreamWriter *this)

{
  std::__cxx11::string::_M_append((char *)(this + 0x14),*(uint *)(this + 0x30));
  return;
}
