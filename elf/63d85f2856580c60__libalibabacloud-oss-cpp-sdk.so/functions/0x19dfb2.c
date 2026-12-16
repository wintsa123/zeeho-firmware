// 功能：OssResumableBaseRequest：设置 Key。
// 名称：setKey
// 地址：0x19dfb2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssResumableBaseRequest::setKey(std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::OssResumableBaseRequest::setKey(OssResumableBaseRequest *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x5c),param_1);
  return;
}
