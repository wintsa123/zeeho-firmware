// 功能：实现 SetSourceIfModifiedSince：设置、写入或发送数据；调用 AlibabaCloud::OSS::UploadPartCopyRequest::SetSourceIfModifiedSince，返回处理结果。
// 名称：SetSourceIfModifiedSince
// 地址：0x21180a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::UploadPartCopyRequest::SetSourceIfModifiedSince(std::__cxx11::string const&)
    */

void __thiscall
AlibabaCloud::OSS::UploadPartCopyRequest::SetSourceIfModifiedSince
          (UploadPartCopyRequest *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 300),param_1);
  this[0x144] = (UploadPartCopyRequest)0x1;
  return;
}
