// 功能：析构 DeleteBucketLoggingRequest 对象。
// 名称：~DeleteBucketLoggingRequest
// 地址：0x185a1c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DeleteBucketLoggingRequest::~DeleteBucketLoggingRequest() */

DeleteBucketLoggingRequest * __thiscall
AlibabaCloud::OSS::DeleteBucketLoggingRequest::~DeleteBucketLoggingRequest
          (DeleteBucketLoggingRequest *this)

{
  *(undefined ***)this = &PTR__DeleteBucketLoggingRequest_00273ab4;
  OssBucketRequest::~OssBucketRequest((OssBucketRequest *)this);
  return this;
}
