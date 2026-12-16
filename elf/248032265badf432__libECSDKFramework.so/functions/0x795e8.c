// 功能：将调用转交给 std::__cxx11::string::_M_append。
// 名称：indent
// 地址：0x795e8
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::StyledStreamWriter::indent() */

void __thiscall Json::StyledStreamWriter::indent(StyledStreamWriter *this)

{
  std::__cxx11::string::_M_append((char *)(this + 0x10),*(uint *)(this + 0x2c));
  return;
}
