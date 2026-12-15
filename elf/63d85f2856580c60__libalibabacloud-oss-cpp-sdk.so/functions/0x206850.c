// 功能：析构 JSONOutputFormat 对象。
// 名称：~JSONOutputFormat
// 地址：0x206850
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::JSONOutputFormat::~JSONOutputFormat() */

JSONOutputFormat * __thiscall
AlibabaCloud::OSS::JSONOutputFormat::~JSONOutputFormat(JSONOutputFormat *this)

{
  *(undefined ***)this = &PTR__JSONOutputFormat_002745bc;
  std::__cxx11::string::~string((string *)(this + 8));
  OutputFormat::~OutputFormat((OutputFormat *)this);
  return this;
}
