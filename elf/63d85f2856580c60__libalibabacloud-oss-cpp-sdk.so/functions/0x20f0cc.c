// 功能：析构 SetBucketPolicyRequest 对象。
// 名称：~SetBucketPolicyRequest
// 地址：0x20f0cc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SetBucketPolicyRequest::~SetBucketPolicyRequest() */

SetBucketPolicyRequest * __thiscall
AlibabaCloud::OSS::SetBucketPolicyRequest::~SetBucketPolicyRequest(SetBucketPolicyRequest *this)

{
  *(undefined ***)this = &PTR__SetBucketPolicyRequest_00274998;
  std::__cxx11::string::~string((string *)(this + 0x74));
  OssBucketRequest::~OssBucketRequest((OssBucketRequest *)this);
  return this;
}
