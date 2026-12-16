// 功能：Tag：设置 值。
// 名称：setValue
// 地址：0x1eb37c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::Tag::setValue(std::__cxx11::string const&) */

void __thiscall AlibabaCloud::OSS::Tag::setValue(Tag *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x18),param_1);
  return;
}
