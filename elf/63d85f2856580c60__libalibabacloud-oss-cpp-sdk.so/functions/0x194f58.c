// 功能：构造 GetBucketWormResult 对象。
// 名称：GetBucketWormResult
// 地址：0x194f58
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketWormResult::GetBucketWormResult(AlibabaCloud::OSS::GetBucketWormResult&&)
    */

GetBucketWormResult * __thiscall
AlibabaCloud::OSS::GetBucketWormResult::GetBucketWormResult
          (GetBucketWormResult *this,GetBucketWormResult *param_1)

{
  OssResult::OssResult((OssResult *)this,(OssResult *)param_1);
  *(undefined ***)this = &PTR__GetBucketWormResult_00272bbc;
  std::__cxx11::string::string((string *)(this + 0x20),(string *)(param_1 + 0x20));
  std::__cxx11::string::string((string *)(this + 0x38),(string *)(param_1 + 0x38));
  std::__cxx11::string::string((string *)(this + 0x50),(string *)(param_1 + 0x50));
  *(undefined4 *)(this + 0x68) = *(undefined4 *)(param_1 + 0x68);
  return this;
}
