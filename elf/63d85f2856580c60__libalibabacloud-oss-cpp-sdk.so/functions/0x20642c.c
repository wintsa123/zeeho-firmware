// 功能：构造 JSONOutputFormat 对象。
// 名称：JSONOutputFormat
// 地址：0x20642c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::JSONOutputFormat::JSONOutputFormat(std::__cxx11::string const&) */

JSONOutputFormat * __thiscall
AlibabaCloud::OSS::JSONOutputFormat::JSONOutputFormat(JSONOutputFormat *this,string *param_1)

{
  OutputFormat::OutputFormat((OutputFormat *)this);
  *(undefined ***)this = &PTR__JSONOutputFormat_002745bc;
  std::__cxx11::string::string((string *)(this + 8),param_1);
  return this;
}
