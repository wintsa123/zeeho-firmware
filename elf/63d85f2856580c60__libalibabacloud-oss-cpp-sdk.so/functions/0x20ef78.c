// 功能：构造 SetBucketPolicyRequest 对象。
// 名称：SetBucketPolicyRequest
// 地址：0x20ef78
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SetBucketPolicyRequest::SetBucketPolicyRequest(std::__cxx11::string const&,
   std::__cxx11::string const&) */

SetBucketPolicyRequest * __thiscall
AlibabaCloud::OSS::SetBucketPolicyRequest::SetBucketPolicyRequest
          (SetBucketPolicyRequest *this,string *param_1,string *param_2)

{
  uint uVar1;

  OssBucketRequest::OssBucketRequest((OssBucketRequest *)this,param_1);
  *(undefined ***)this = &PTR__SetBucketPolicyRequest_00274998;
  std::__cxx11::string::string((string *)(this + 0x74),param_2);
  uVar1 = ServiceRequest::Flags((ServiceRequest *)this);
  ServiceRequest::setFlags((ServiceRequest *)this,uVar1 | 1);
  return this;
}
