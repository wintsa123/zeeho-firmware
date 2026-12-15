// 功能：GetObjectRequest：设置 UserAgent。
// 名称：setUserAgent
// 地址：0x1f2fd6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetObjectRequest::setUserAgent(std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::GetObjectRequest::setUserAgent(GetObjectRequest *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 300),param_1);
  return;
}
