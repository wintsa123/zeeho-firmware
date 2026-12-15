// 功能：析构 DeleteBucketEncryptionRequest 对象。
// 名称：~DeleteBucketEncryptionRequest
// 地址：0x1e0354
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DeleteBucketEncryptionRequest::~DeleteBucketEncryptionRequest() */

DeleteBucketEncryptionRequest * __thiscall
AlibabaCloud::OSS::DeleteBucketEncryptionRequest::~DeleteBucketEncryptionRequest
          (DeleteBucketEncryptionRequest *this)

{
  ~DeleteBucketEncryptionRequest(this);
  operator_delete(this);
  return this;
}
