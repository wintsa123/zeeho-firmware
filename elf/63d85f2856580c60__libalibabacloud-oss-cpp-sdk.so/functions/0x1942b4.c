// 功能：构造 GetBucketPolicyResult 对象。
// 名称：GetBucketPolicyResult
// 地址：0x1942b4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketPolicyResult::GetBucketPolicyResult(AlibabaCloud::OSS::GetBucketPolicyResult&&)
    */

GetBucketPolicyResult * __thiscall
AlibabaCloud::OSS::GetBucketPolicyResult::GetBucketPolicyResult
          (GetBucketPolicyResult *this,GetBucketPolicyResult *param_1)

{
  OssResult::OssResult((OssResult *)this,(OssResult *)param_1);
  *(undefined ***)this = &PTR__GetBucketPolicyResult_00272c5c;
  std::__cxx11::string::string((string *)(this + 0x20),(string *)(param_1 + 0x20));
  return this;
}
