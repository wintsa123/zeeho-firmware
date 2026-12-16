// 功能：构造 DeleteBucketLoggingRequest 对象。
// 名称：DeleteBucketLoggingRequest
// 地址：0x1e0670
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DeleteBucketLoggingRequest::DeleteBucketLoggingRequest(std::__cxx11::string
   const&) */

DeleteBucketLoggingRequest * __thiscall
AlibabaCloud::OSS::DeleteBucketLoggingRequest::DeleteBucketLoggingRequest
          (DeleteBucketLoggingRequest *this,string *param_1)

{
  OssBucketRequest::OssBucketRequest((OssBucketRequest *)this,param_1);
  *(undefined ***)this = &PTR__DeleteBucketLoggingRequest_00273ab4;
  return this;
}
