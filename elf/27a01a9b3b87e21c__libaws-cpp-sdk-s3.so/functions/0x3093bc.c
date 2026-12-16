// 功能：析构 PutPublicAccessBlockRequest 对象。
// 名称：~PutPublicAccessBlockRequest
// 地址：0x3093bc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutPublicAccessBlockRequest::~PutPublicAccessBlockRequest() */

PutPublicAccessBlockRequest * __thiscall
Aws::S3::Model::PutPublicAccessBlockRequest::~PutPublicAccessBlockRequest
          (PutPublicAccessBlockRequest *this)

{
  ~PutPublicAccessBlockRequest(this);
  operator_delete(this);
  return this;
}
