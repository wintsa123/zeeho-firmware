// 功能：析构 DeleteBucketTaggingRequest 对象。
// 名称：~DeleteBucketTaggingRequest
// 地址：0x1e18c8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DeleteBucketTaggingRequest::~DeleteBucketTaggingRequest() */

DeleteBucketTaggingRequest * __thiscall
AlibabaCloud::OSS::DeleteBucketTaggingRequest::~DeleteBucketTaggingRequest
          (DeleteBucketTaggingRequest *this)

{
  ~DeleteBucketTaggingRequest(this);
  operator_delete(this);
  return this;
}
