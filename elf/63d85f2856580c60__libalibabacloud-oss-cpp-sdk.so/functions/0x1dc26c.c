// 功能：析构 CompleteBucketWormRequest 对象。
// 名称：~CompleteBucketWormRequest
// 地址：0x1dc26c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CompleteBucketWormRequest::~CompleteBucketWormRequest() */

CompleteBucketWormRequest * __thiscall
AlibabaCloud::OSS::CompleteBucketWormRequest::~CompleteBucketWormRequest
          (CompleteBucketWormRequest *this)

{
  ~CompleteBucketWormRequest(this);
  operator_delete(this);
  return this;
}
