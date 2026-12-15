// 功能：构造 GetBucketInfoResult 对象。
// 名称：GetBucketInfoResult
// 地址：0x1938e8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketInfoResult::GetBucketInfoResult(AlibabaCloud::OSS::GetBucketInfoResult&&)
    */

GetBucketInfoResult * __thiscall
AlibabaCloud::OSS::GetBucketInfoResult::GetBucketInfoResult
          (GetBucketInfoResult *this,GetBucketInfoResult *param_1)

{
  OssResult::OssResult((OssResult *)this,(OssResult *)param_1);
  *(undefined ***)this = &PTR__GetBucketInfoResult_00272cdc;
  std::__cxx11::string::string((string *)(this + 0x20),(string *)(param_1 + 0x20));
  std::__cxx11::string::string((string *)(this + 0x38),(string *)(param_1 + 0x38));
  std::__cxx11::string::string((string *)(this + 0x50),(string *)(param_1 + 0x50));
  std::__cxx11::string::string((string *)(this + 0x68),(string *)(param_1 + 0x68));
  std::__cxx11::string::string((string *)(this + 0x80),(string *)(param_1 + 0x80));
  *(undefined4 *)(this + 0x98) = *(undefined4 *)(param_1 + 0x98);
  *(undefined4 *)(this + 0x9c) = *(undefined4 *)(param_1 + 0x9c);
  Owner::Owner((Owner *)(this + 0xa0),(Owner *)(param_1 + 0xa0));
  *(undefined4 *)(this + 0xd0) = *(undefined4 *)(param_1 + 0xd0);
  std::__cxx11::string::string((string *)(this + 0xd4),(string *)(param_1 + 0xd4));
  *(undefined4 *)(this + 0xec) = *(undefined4 *)(param_1 + 0xec);
  std::__cxx11::string::string((string *)(this + 0xf0),(string *)(param_1 + 0xf0));
  *(undefined4 *)(this + 0x108) = *(undefined4 *)(param_1 + 0x108);
  return this;
}
