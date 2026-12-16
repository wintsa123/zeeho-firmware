// 功能：析构 GetBucketPolicyResult 对象。
// 名称：~GetBucketPolicyResult
// 地址：0x19cda8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketPolicyResult::~GetBucketPolicyResult() */

GetBucketPolicyResult * __thiscall
AlibabaCloud::OSS::GetBucketPolicyResult::~GetBucketPolicyResult(GetBucketPolicyResult *this)

{
  *(undefined ***)this = &PTR__GetBucketPolicyResult_00272c5c;
  std::__cxx11::string::~string((string *)(this + 0x20));
  OssResult::~OssResult((OssResult *)this);
  return this;
}
