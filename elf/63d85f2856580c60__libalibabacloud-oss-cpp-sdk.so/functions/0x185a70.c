// 功能：析构 DeleteBucketWebsiteRequest 对象。
// 名称：~DeleteBucketWebsiteRequest
// 地址：0x185a70
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DeleteBucketWebsiteRequest::~DeleteBucketWebsiteRequest() */

DeleteBucketWebsiteRequest * __thiscall
AlibabaCloud::OSS::DeleteBucketWebsiteRequest::~DeleteBucketWebsiteRequest
          (DeleteBucketWebsiteRequest *this)

{
  *(undefined ***)this = &PTR__DeleteBucketWebsiteRequest_00273b94;
  OssBucketRequest::~OssBucketRequest((OssBucketRequest *)this);
  return this;
}
