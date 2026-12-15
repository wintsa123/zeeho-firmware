// 功能：OssResumableBaseRequest：设置 Bucket。
// 名称：setBucket
// 地址：0x19df7a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssResumableBaseRequest::setBucket(std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::OssResumableBaseRequest::setBucket(OssResumableBaseRequest *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x44),param_1);
  return;
}
