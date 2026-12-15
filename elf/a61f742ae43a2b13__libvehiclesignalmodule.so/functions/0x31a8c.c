// 功能：析构 CreateMultipartUploadRequest 对象。
// 名称：~CreateMultipartUploadRequest
// 地址：0x31a8c
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::CreateMultipartUploadRequest::~CreateMultipartUploadRequest() */

CreateMultipartUploadRequest * __thiscall
Aws::S3::Model::CreateMultipartUploadRequest::~CreateMultipartUploadRequest
          (CreateMultipartUploadRequest *this)

{
  ~CreateMultipartUploadRequest(this);
  operator_delete(this);
  return this;
}
