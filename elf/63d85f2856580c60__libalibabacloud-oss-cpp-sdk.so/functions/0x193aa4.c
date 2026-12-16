// 功能：构造 GetBucketLoggingResult 对象。
// 名称：GetBucketLoggingResult
// 地址：0x193aa4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketLoggingResult::GetBucketLoggingResult(AlibabaCloud::OSS::GetBucketLoggingResult&&)
    */

GetBucketLoggingResult * __thiscall
AlibabaCloud::OSS::GetBucketLoggingResult::GetBucketLoggingResult
          (GetBucketLoggingResult *this,GetBucketLoggingResult *param_1)

{
  OssResult::OssResult((OssResult *)this,(OssResult *)param_1);
  *(undefined ***)this = &PTR__GetBucketLoggingResult_00272ccc;
  std::__cxx11::string::string((string *)(this + 0x20),(string *)(param_1 + 0x20));
  std::__cxx11::string::string((string *)(this + 0x38),(string *)(param_1 + 0x38));
  return this;
}
