// 功能：析构 SetBucketLifecycleRequest 对象。
// 名称：~SetBucketLifecycleRequest
// 地址：0x20e8a4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SetBucketLifecycleRequest::~SetBucketLifecycleRequest() */

SetBucketLifecycleRequest * __thiscall
AlibabaCloud::OSS::SetBucketLifecycleRequest::~SetBucketLifecycleRequest
          (SetBucketLifecycleRequest *this)

{
  ~SetBucketLifecycleRequest(this);
  operator_delete(this);
  return this;
}
