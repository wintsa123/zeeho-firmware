// 功能：析构 SetBucketEncryptionRequest 对象。
// 名称：~SetBucketEncryptionRequest
// 地址：0x20ca90
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SetBucketEncryptionRequest::~SetBucketEncryptionRequest() */

SetBucketEncryptionRequest * __thiscall
AlibabaCloud::OSS::SetBucketEncryptionRequest::~SetBucketEncryptionRequest
          (SetBucketEncryptionRequest *this)

{
  ~SetBucketEncryptionRequest(this);
  operator_delete(this);
  return this;
}
