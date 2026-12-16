// 功能：析构 GetBucketInfoResult 对象。
// 名称：~GetBucketInfoResult
// 地址：0x19d090
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketInfoResult::~GetBucketInfoResult() */

GetBucketInfoResult * __thiscall
AlibabaCloud::OSS::GetBucketInfoResult::~GetBucketInfoResult(GetBucketInfoResult *this)

{
  *(undefined ***)this = &PTR__GetBucketInfoResult_00272cdc;
  std::__cxx11::string::~string((string *)(this + 0xf0));
  std::__cxx11::string::~string((string *)(this + 0xd4));
  Owner::~Owner((Owner *)(this + 0xa0));
  std::__cxx11::string::~string((string *)(this + 0x80));
  std::__cxx11::string::~string((string *)(this + 0x68));
  std::__cxx11::string::~string((string *)(this + 0x50));
  std::__cxx11::string::~string((string *)(this + 0x38));
  std::__cxx11::string::~string((string *)(this + 0x20));
  OssResult::~OssResult((OssResult *)this);
  return this;
}
