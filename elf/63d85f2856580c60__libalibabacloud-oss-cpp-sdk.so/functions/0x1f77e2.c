// 功能：CSVInputFormat：设置 RecordDelimiter。
// 名称：setRecordDelimiter
// 地址：0x1f77e2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CSVInputFormat::setRecordDelimiter(std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::CSVInputFormat::setRecordDelimiter(CSVInputFormat *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x3c),param_1);
  return;
}
