// 功能：析构 SetBucketCorsRequest 对象。
// 名称：~SetBucketCorsRequest
// 地址：0x1859a8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SetBucketCorsRequest::~SetBucketCorsRequest() */

SetBucketCorsRequest * __thiscall
AlibabaCloud::OSS::SetBucketCorsRequest::~SetBucketCorsRequest(SetBucketCorsRequest *this)

{
  ~SetBucketCorsRequest(this);
  operator_delete(this);
  return this;
}
