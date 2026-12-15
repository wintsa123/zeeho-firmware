// 功能：Credentials：设置 SessionToken。
// 名称：setSessionToken
// 地址：0x19f5d2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::Credentials::setSessionToken(std::__cxx11::string const&) */

void __thiscall AlibabaCloud::OSS::Credentials::setSessionToken(Credentials *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x30),param_1);
  return;
}
