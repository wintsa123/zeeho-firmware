// 功能：析构 SetBucketVersioningRequest 对象。
// 名称：~SetBucketVersioningRequest
// 地址：0x2105dc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SetBucketVersioningRequest::~SetBucketVersioningRequest() */

SetBucketVersioningRequest * __thiscall
AlibabaCloud::OSS::SetBucketVersioningRequest::~SetBucketVersioningRequest
          (SetBucketVersioningRequest *this)

{
  ~SetBucketVersioningRequest(this);
  operator_delete(this);
  return this;
}
