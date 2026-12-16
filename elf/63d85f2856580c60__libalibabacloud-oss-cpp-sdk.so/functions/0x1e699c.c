// 功能：构造 GetBucketAclRequest 对象。
// 名称：GetBucketAclRequest
// 地址：0x1e699c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketAclRequest::GetBucketAclRequest(std::__cxx11::string const&) */

GetBucketAclRequest * __thiscall
AlibabaCloud::OSS::GetBucketAclRequest::GetBucketAclRequest
          (GetBucketAclRequest *this,string *param_1)

{
  OssBucketRequest::OssBucketRequest((OssBucketRequest *)this,param_1);
  *(undefined ***)this = &PTR__GetBucketAclRequest_00273d1c;
  return this;
}
