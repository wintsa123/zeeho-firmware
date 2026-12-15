// 功能：Credentials：设置 AccessKeyId。
// 名称：setAccessKeyId
// 地址：0x19f598
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::Credentials::setAccessKeyId(std::__cxx11::string const&) */

void __thiscall AlibabaCloud::OSS::Credentials::setAccessKeyId(Credentials *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)this,param_1);
  return;
}
