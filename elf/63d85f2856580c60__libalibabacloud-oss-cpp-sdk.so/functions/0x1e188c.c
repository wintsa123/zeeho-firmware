// 功能：析构 DeleteBucketTaggingRequest 对象。
// 名称：~DeleteBucketTaggingRequest
// 地址：0x1e188c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DeleteBucketTaggingRequest::~DeleteBucketTaggingRequest() */

DeleteBucketTaggingRequest * __thiscall
AlibabaCloud::OSS::DeleteBucketTaggingRequest::~DeleteBucketTaggingRequest
          (DeleteBucketTaggingRequest *this)

{
  *(undefined ***)this = &PTR__DeleteBucketTaggingRequest_00273b5c;
  Tagging::~Tagging((Tagging *)(this + 0x74));
  OssBucketRequest::~OssBucketRequest((OssBucketRequest *)this);
  return this;
}
