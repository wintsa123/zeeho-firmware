// 功能：构造 GetBucketLocationRequest 对象。
// 名称：GetBucketLocationRequest
// 地址：0x1ed124
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketLocationRequest::GetBucketLocationRequest(std::__cxx11::string
   const&) */

GetBucketLocationRequest * __thiscall
AlibabaCloud::OSS::GetBucketLocationRequest::GetBucketLocationRequest
          (GetBucketLocationRequest *this,string *param_1)

{
  OssBucketRequest::OssBucketRequest((OssBucketRequest *)this,param_1);
  *(undefined ***)this = &PTR__GetBucketLocationRequest_00273e6c;
  return this;
}
