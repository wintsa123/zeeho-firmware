// 功能：析构 GetBucketWebsiteResult 对象。
// 名称：~GetBucketWebsiteResult
// 地址：0x19cfc0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketWebsiteResult::~GetBucketWebsiteResult() */

GetBucketWebsiteResult * __thiscall
AlibabaCloud::OSS::GetBucketWebsiteResult::~GetBucketWebsiteResult(GetBucketWebsiteResult *this)

{
  *(undefined ***)this = &PTR__GetBucketWebsiteResult_00272cbc;
  std::__cxx11::string::~string((string *)(this + 0x38));
  std::__cxx11::string::~string((string *)(this + 0x20));
  OssResult::~OssResult((OssResult *)this);
  return this;
}
