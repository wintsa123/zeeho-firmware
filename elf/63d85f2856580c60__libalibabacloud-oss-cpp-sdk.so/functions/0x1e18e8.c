// 功能：构造 DeleteBucketWebsiteRequest 对象。
// 名称：DeleteBucketWebsiteRequest
// 地址：0x1e18e8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DeleteBucketWebsiteRequest::DeleteBucketWebsiteRequest(std::__cxx11::string
   const&) */

DeleteBucketWebsiteRequest * __thiscall
AlibabaCloud::OSS::DeleteBucketWebsiteRequest::DeleteBucketWebsiteRequest
          (DeleteBucketWebsiteRequest *this,string *param_1)

{
  OssBucketRequest::OssBucketRequest((OssBucketRequest *)this,param_1);
  *(undefined ***)this = &PTR__DeleteBucketWebsiteRequest_00273b94;
  return this;
}
