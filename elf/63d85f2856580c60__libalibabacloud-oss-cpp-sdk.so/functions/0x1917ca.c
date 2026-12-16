// 功能：OssError：设置 Code。
// 名称：setCode
// 地址：0x1917ca
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssError::setCode(std::__cxx11::string const&) */

void __thiscall AlibabaCloud::OSS::OssError::setCode(OssError *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)this,param_1);
  return;
}
