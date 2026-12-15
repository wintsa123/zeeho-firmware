// 功能：析构 GetBucketCorsRequest 对象。
// 名称：~GetBucketCorsRequest
// 地址：0x185e40
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketCorsRequest::~GetBucketCorsRequest() */

GetBucketCorsRequest * __thiscall
AlibabaCloud::OSS::GetBucketCorsRequest::~GetBucketCorsRequest(GetBucketCorsRequest *this)

{
  ~GetBucketCorsRequest(this);
  operator_delete(this);
  return this;
}
