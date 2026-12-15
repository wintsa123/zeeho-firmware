// 功能：CSVInputFormat：设置 FieldDelimiter。
// 名称：setFieldDelimiter
// 地址：0x1f77c4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CSVInputFormat::setFieldDelimiter(std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::CSVInputFormat::setFieldDelimiter(CSVInputFormat *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x54),param_1);
  return;
}
