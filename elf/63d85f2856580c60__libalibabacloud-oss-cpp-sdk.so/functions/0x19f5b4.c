// 功能：Credentials：设置 AccessKeySecret。
// 名称：setAccessKeySecret
// 地址：0x19f5b4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::Credentials::setAccessKeySecret(std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::Credentials::setAccessKeySecret(Credentials *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x18),param_1);
  return;
}
