// 功能：构造 InitiateMultipartUploadRequest 对象。
// 名称：InitiateMultipartUploadRequest
// 地址：0x1a8238
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::InitiateMultipartUploadRequest::InitiateMultipartUploadRequest(AlibabaCloud::OSS::InitiateMultipartUploadRequest
   const&) */

InitiateMultipartUploadRequest * __thiscall
AlibabaCloud::OSS::InitiateMultipartUploadRequest::InitiateMultipartUploadRequest
          (InitiateMultipartUploadRequest *this,InitiateMultipartUploadRequest *param_1)

{
  OssObjectRequest::OssObjectRequest((OssObjectRequest *)this,(OssObjectRequest *)param_1);
  *(undefined ***)this = &PTR__InitiateMultipartUploadRequest_002743a0;
  ObjectMetaData::ObjectMetaData((ObjectMetaData *)(this + 0x90),(ObjectMetaData *)(param_1 + 0x90))
  ;
  std::__cxx11::string::string((string *)(this + 0xc0),(string *)(param_1 + 0xc0));
  this[0xd8] = param_1[0xd8];
  this[0xd9] = param_1[0xd9];
  return this;
}
