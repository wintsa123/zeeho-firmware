// 功能：构造 GetBucketInfoResult 对象。
// 名称：GetBucketInfoResult
// 地址：0x1e7ef8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketInfoResult::GetBucketInfoResult() */

GetBucketInfoResult * __thiscall
AlibabaCloud::OSS::GetBucketInfoResult::GetBucketInfoResult(GetBucketInfoResult *this)

{
  OssResult::OssResult((OssResult *)this);
  *(undefined ***)this = &PTR__GetBucketInfoResult_00272cdc;
  std::__cxx11::string::string((string *)(this + 0x20));
  std::__cxx11::string::string((string *)(this + 0x38));
  std::__cxx11::string::string((string *)(this + 0x50));
  std::__cxx11::string::string((string *)(this + 0x68));
  std::__cxx11::string::string((string *)(this + 0x80));
  Owner::Owner((Owner *)(this + 0xa0));
  *(undefined4 *)(this + 0xd0) = 0;
  std::__cxx11::string::string((string *)(this + 0xd4));
  *(undefined4 *)(this + 0xec) = 0;
  std::__cxx11::string::string((string *)(this + 0xf0));
  *(undefined4 *)(this + 0x108) = 0;
  return this;
}
