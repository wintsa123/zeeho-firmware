// 功能：StyledWriter：写入 WithIndent。
// 名称：writeWithIndent
// 地址：0x79210
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::StyledWriter::writeWithIndent(std::__cxx11::string const&) */

void __thiscall Json::StyledWriter::writeWithIndent(StyledWriter *this,string *param_1)

{
  writeIndent(this);
  std::__cxx11::string::_M_append((char *)(this + 0x10),*(uint *)param_1);
  return;
}
