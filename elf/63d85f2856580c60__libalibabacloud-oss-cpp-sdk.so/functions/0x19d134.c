// 功能：析构 GetBucketLocationResult 对象。
// 名称：~GetBucketLocationResult
// 地址：0x19d134
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketLocationResult::~GetBucketLocationResult() */

GetBucketLocationResult * __thiscall
AlibabaCloud::OSS::GetBucketLocationResult::~GetBucketLocationResult(GetBucketLocationResult *this)

{
  *(undefined ***)this = &PTR__GetBucketLocationResult_00272cec;
  std::__cxx11::string::~string((string *)(this + 0x20));
  OssResult::~OssResult((OssResult *)this);
  return this;
}
