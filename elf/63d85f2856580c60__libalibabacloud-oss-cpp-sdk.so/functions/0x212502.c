// 功能：UploadPartRequest：设置 ContentMd5。
// 名称：setContentMd5
// 地址：0x212502
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::UploadPartRequest::setContentMd5(std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::UploadPartRequest::setContentMd5(UploadPartRequest *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0xe8),param_1);
  this[0x100] = (UploadPartRequest)0x1;
  return;
}
