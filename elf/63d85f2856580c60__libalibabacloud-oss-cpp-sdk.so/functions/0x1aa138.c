// 功能：析构 InitiateMultipartUploadRequest 对象。
// 名称：~InitiateMultipartUploadRequest
// 地址：0x1aa138
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::InitiateMultipartUploadRequest::~InitiateMultipartUploadRequest() */

InitiateMultipartUploadRequest * __thiscall
AlibabaCloud::OSS::InitiateMultipartUploadRequest::~InitiateMultipartUploadRequest
          (InitiateMultipartUploadRequest *this)

{
  ~InitiateMultipartUploadRequest(this);
  operator_delete(this);
  return this;
}
