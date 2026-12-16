// 功能：构造 GetBucketLoggingRequest 对象。
// 名称：GetBucketLoggingRequest
// 地址：0x1ed468
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketLoggingRequest::GetBucketLoggingRequest(std::__cxx11::string const&)
    */

GetBucketLoggingRequest * __thiscall
AlibabaCloud::OSS::GetBucketLoggingRequest::GetBucketLoggingRequest
          (GetBucketLoggingRequest *this,string *param_1)

{
  OssBucketRequest::OssBucketRequest((OssBucketRequest *)this,param_1);
  *(undefined ***)this = &PTR__GetBucketLoggingRequest_00273ea4;
  return this;
}
