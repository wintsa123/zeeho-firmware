// 功能：构造 GetBucketPolicyRequest 对象。
// 名称：GetBucketPolicyRequest
// 地址：0x1edbf4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketPolicyRequest::GetBucketPolicyRequest(std::__cxx11::string const&) */

GetBucketPolicyRequest * __thiscall
AlibabaCloud::OSS::GetBucketPolicyRequest::GetBucketPolicyRequest
          (GetBucketPolicyRequest *this,string *param_1)

{
  OssBucketRequest::OssBucketRequest((OssBucketRequest *)this,param_1);
  *(undefined ***)this = &PTR__GetBucketPolicyRequest_00273f14;
  return this;
}
