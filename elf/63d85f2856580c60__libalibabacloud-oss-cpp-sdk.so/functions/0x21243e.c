// 功能：UploadPartRequest：设置 UploadId。
// 名称：setUploadId
// 地址：0x21243e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::UploadPartRequest::setUploadId(std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::UploadPartRequest::setUploadId(UploadPartRequest *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x94),param_1);
  return;
}
