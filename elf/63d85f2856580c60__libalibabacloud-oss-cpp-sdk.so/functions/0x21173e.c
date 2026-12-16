// 功能：UploadPartCopyRequest：设置 UploadId。
// 名称：setUploadId
// 地址：0x21173e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::UploadPartCopyRequest::setUploadId(std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::UploadPartCopyRequest::setUploadId(UploadPartCopyRequest *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x90),param_1);
  return;
}
