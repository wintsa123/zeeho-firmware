// 功能：构造 GetBucketRefererRequest 对象。
// 名称：GetBucketRefererRequest
// 地址：0x1ee724
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketRefererRequest::GetBucketRefererRequest(std::__cxx11::string const&)
    */

GetBucketRefererRequest * __thiscall
AlibabaCloud::OSS::GetBucketRefererRequest::GetBucketRefererRequest
          (GetBucketRefererRequest *this,string *param_1)

{
  OssBucketRequest::OssBucketRequest((OssBucketRequest *)this,param_1);
  *(undefined ***)this = &PTR__GetBucketRefererRequest_00273f84;
  return this;
}
