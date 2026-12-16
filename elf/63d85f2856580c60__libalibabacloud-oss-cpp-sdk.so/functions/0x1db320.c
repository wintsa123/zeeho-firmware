// 功能：析构 AbortMultipartUploadRequest 对象。
// 名称：~AbortMultipartUploadRequest
// 地址：0x1db320
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::AbortMultipartUploadRequest::~AbortMultipartUploadRequest() */

AbortMultipartUploadRequest * __thiscall
AlibabaCloud::OSS::AbortMultipartUploadRequest::~AbortMultipartUploadRequest
          (AbortMultipartUploadRequest *this)

{
  *(undefined ***)this = &PTR__AbortMultipartUploadRequest_0027380c;
  std::__cxx11::string::~string((string *)(this + 0x90));
  OssObjectRequest::~OssObjectRequest((OssObjectRequest *)this);
  return this;
}
