// 功能：GetBucketPolicyResult：执行赋值操作。
// 名称：operator=
// 地址：0x1ede36
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketPolicyResult::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string const&)
    */

GetBucketPolicyResult * __thiscall
AlibabaCloud::OSS::GetBucketPolicyResult::operator=(GetBucketPolicyResult *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x20),param_1);
  this[4] = (GetBucketPolicyResult)0x1;
  return this;
}
