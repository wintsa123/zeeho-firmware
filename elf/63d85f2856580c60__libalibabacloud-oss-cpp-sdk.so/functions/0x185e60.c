// 功能：析构 GetBucketStorageCapacityRequest 对象。
// 名称：~GetBucketStorageCapacityRequest
// 地址：0x185e60
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketStorageCapacityRequest::~GetBucketStorageCapacityRequest() */

GetBucketStorageCapacityRequest * __thiscall
AlibabaCloud::OSS::GetBucketStorageCapacityRequest::~GetBucketStorageCapacityRequest
          (GetBucketStorageCapacityRequest *this)

{
  *(undefined ***)this = &PTR__GetBucketStorageCapacityRequest_00273ff4;
  OssBucketRequest::~OssBucketRequest((OssBucketRequest *)this);
  return this;
}
