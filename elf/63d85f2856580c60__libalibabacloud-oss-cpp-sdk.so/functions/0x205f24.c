// 功能：构造 CSVOutputFormat 对象。
// 名称：CSVOutputFormat
// 地址：0x205f24
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CSVOutputFormat::CSVOutputFormat(std::__cxx11::string const&,
   std::__cxx11::string const&) */

CSVOutputFormat * __thiscall
AlibabaCloud::OSS::CSVOutputFormat::CSVOutputFormat
          (CSVOutputFormat *this,string *param_1,string *param_2)

{
  OutputFormat::OutputFormat((OutputFormat *)this);
  *(undefined ***)this = &PTR__CSVOutputFormat_002745d8;
  std::__cxx11::string::string((string *)(this + 8),param_1);
  std::__cxx11::string::string((string *)(this + 0x20),param_2);
  return this;
}
