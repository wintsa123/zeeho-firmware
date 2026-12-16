// 功能：析构 GetBucketEncryptionRequest 对象。
// 名称：~GetBucketEncryptionRequest
// 地址：0x1e7b04
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketEncryptionRequest::~GetBucketEncryptionRequest() */

GetBucketEncryptionRequest * __thiscall
AlibabaCloud::OSS::GetBucketEncryptionRequest::~GetBucketEncryptionRequest
          (GetBucketEncryptionRequest *this)

{
  ~GetBucketEncryptionRequest(this);
  operator_delete(this);
  return this;
}
