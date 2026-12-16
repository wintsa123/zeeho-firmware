// 功能：析构 Credentials 对象。
// 名称：~Credentials
// 地址：0x19f524
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::Credentials::~Credentials() */

Credentials * __thiscall AlibabaCloud::OSS::Credentials::~Credentials(Credentials *this)

{
  std::__cxx11::string::~string((string *)(this + 0x30));
  std::__cxx11::string::~string((string *)(this + 0x18));
  std::__cxx11::string::~string((string *)this);
  return this;
}
