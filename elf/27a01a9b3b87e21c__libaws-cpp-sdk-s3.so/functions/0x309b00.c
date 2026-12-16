// 功能：析构 PutBucketReplicationRequest 对象。
// 名称：~PutBucketReplicationRequest
// 地址：0x309b00
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutBucketReplicationRequest::~PutBucketReplicationRequest() */

PutBucketReplicationRequest * __thiscall
Aws::S3::Model::PutBucketReplicationRequest::~PutBucketReplicationRequest
          (PutBucketReplicationRequest *this)

{
  ~PutBucketReplicationRequest(this);
  operator_delete(this);
  return this;
}
