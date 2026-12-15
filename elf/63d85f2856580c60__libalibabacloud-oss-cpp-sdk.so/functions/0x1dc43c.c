// 功能：CompleteMultipartUploadRequest：设置 UploadId。
// 名称：setUploadId
// 地址：0x1dc43c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CompleteMultipartUploadRequest::setUploadId(std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::CompleteMultipartUploadRequest::setUploadId
          (CompleteMultipartUploadRequest *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x9c),param_1);
  return;
}
