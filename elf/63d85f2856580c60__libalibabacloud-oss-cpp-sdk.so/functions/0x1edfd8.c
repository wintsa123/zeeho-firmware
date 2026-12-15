// 功能：析构 GetBucketQosInfoRequest 对象。
// 名称：~GetBucketQosInfoRequest
// 地址：0x1edfd8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketQosInfoRequest::~GetBucketQosInfoRequest() */

GetBucketQosInfoRequest * __thiscall
AlibabaCloud::OSS::GetBucketQosInfoRequest::~GetBucketQosInfoRequest(GetBucketQosInfoRequest *this)

{
  *(undefined ***)this = &PTR__GetBucketQosInfoRequest_00273f4c;
  OssBucketRequest::~OssBucketRequest((OssBucketRequest *)this);
  return this;
}
