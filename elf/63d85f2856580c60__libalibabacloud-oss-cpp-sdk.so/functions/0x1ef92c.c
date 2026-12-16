// 功能：析构 GetBucketVersioningRequest 对象。
// 名称：~GetBucketVersioningRequest
// 地址：0x1ef92c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketVersioningRequest::~GetBucketVersioningRequest() */

GetBucketVersioningRequest * __thiscall
AlibabaCloud::OSS::GetBucketVersioningRequest::~GetBucketVersioningRequest
          (GetBucketVersioningRequest *this)

{
  ~GetBucketVersioningRequest(this);
  operator_delete(this);
  return this;
}
