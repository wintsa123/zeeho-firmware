// 功能：实现 SetSourceIfNotMatchETag：检查条件或比较数据并返回判断结果；调用 AlibabaCloud::OSS::UploadPartCopyRequest::SetSourceIfNotMatchETag，返回处理结果。
// 名称：SetSourceIfNotMatchETag
// 地址：0x2117e2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::UploadPartCopyRequest::SetSourceIfNotMatchETag(std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::UploadPartCopyRequest::SetSourceIfNotMatchETag
          (UploadPartCopyRequest *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x110),param_1);
  this[0x128] = (UploadPartCopyRequest)0x1;
  return;
}
