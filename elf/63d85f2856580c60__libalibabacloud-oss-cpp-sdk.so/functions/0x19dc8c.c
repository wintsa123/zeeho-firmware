// 功能：OssObjectRequest：设置 Key。
// 名称：setKey
// 地址：0x19dc8c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssObjectRequest::setKey(std::__cxx11::string const&) */

void __thiscall AlibabaCloud::OSS::OssObjectRequest::setKey(OssObjectRequest *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x5c),param_1);
  return;
}
