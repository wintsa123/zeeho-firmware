// 功能：析构 GetBucketWormResult 对象。
// 名称：~GetBucketWormResult
// 地址：0x19ca08
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketWormResult::~GetBucketWormResult() */

GetBucketWormResult * __thiscall
AlibabaCloud::OSS::GetBucketWormResult::~GetBucketWormResult(GetBucketWormResult *this)

{
  *(undefined ***)this = &PTR__GetBucketWormResult_00272bbc;
  std::__cxx11::string::~string((string *)(this + 0x50));
  std::__cxx11::string::~string((string *)(this + 0x38));
  std::__cxx11::string::~string((string *)(this + 0x20));
  OssResult::~OssResult((OssResult *)this);
  return this;
}
