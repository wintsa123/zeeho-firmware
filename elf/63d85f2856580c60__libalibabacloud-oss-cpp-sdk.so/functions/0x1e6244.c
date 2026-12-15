// 功能：析构 ExtendBucketWormRequest 对象。
// 名称：~ExtendBucketWormRequest
// 地址：0x1e6244
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ExtendBucketWormRequest::~ExtendBucketWormRequest() */

ExtendBucketWormRequest * __thiscall
AlibabaCloud::OSS::ExtendBucketWormRequest::~ExtendBucketWormRequest(ExtendBucketWormRequest *this)

{
  ~ExtendBucketWormRequest(this);
  operator_delete(this);
  return this;
}
