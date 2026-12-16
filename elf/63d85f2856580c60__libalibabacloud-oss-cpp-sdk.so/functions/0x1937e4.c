// 功能：构造 GetBucketLocationResult 对象。
// 名称：GetBucketLocationResult
// 地址：0x1937e4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketLocationResult::GetBucketLocationResult(AlibabaCloud::OSS::GetBucketLocationResult&&)
    */

GetBucketLocationResult * __thiscall
AlibabaCloud::OSS::GetBucketLocationResult::GetBucketLocationResult
          (GetBucketLocationResult *this,GetBucketLocationResult *param_1)

{
  OssResult::OssResult((OssResult *)this,(OssResult *)param_1);
  *(undefined ***)this = &PTR__GetBucketLocationResult_00272cec;
  std::__cxx11::string::string((string *)(this + 0x20),(string *)(param_1 + 0x20));
  return this;
}
