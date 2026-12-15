// 功能：构造 Credentials 对象。
// 名称：Credentials
// 地址：0x19fa0c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::Credentials::Credentials(AlibabaCloud::OSS::Credentials const&) */

Credentials * __thiscall
AlibabaCloud::OSS::Credentials::Credentials(Credentials *this,Credentials *param_1)

{
  std::__cxx11::string::string((string *)this,(string *)param_1);
  std::__cxx11::string::string((string *)(this + 0x18),(string *)(param_1 + 0x18));
  std::__cxx11::string::string((string *)(this + 0x30),(string *)(param_1 + 0x30));
  return this;
}
