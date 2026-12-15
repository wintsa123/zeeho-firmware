// 功能：析构 GetBucketLocationRequest 对象。
// 名称：~GetBucketLocationRequest
// 地址：0x185bf4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketLocationRequest::~GetBucketLocationRequest() */

GetBucketLocationRequest * __thiscall
AlibabaCloud::OSS::GetBucketLocationRequest::~GetBucketLocationRequest
          (GetBucketLocationRequest *this)

{
  ~GetBucketLocationRequest(this);
  operator_delete(this);
  return this;
}
