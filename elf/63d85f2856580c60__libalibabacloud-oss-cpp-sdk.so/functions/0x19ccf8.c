// 功能：析构 GetBucketEncryptionResult 对象。
// 名称：~GetBucketEncryptionResult
// 地址：0x19ccf8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketEncryptionResult::~GetBucketEncryptionResult() */

GetBucketEncryptionResult * __thiscall
AlibabaCloud::OSS::GetBucketEncryptionResult::~GetBucketEncryptionResult
          (GetBucketEncryptionResult *this)

{
  *(undefined ***)this = &PTR__GetBucketEncryptionResult_00272c3c;
  std::__cxx11::string::~string((string *)(this + 0x24));
  OssResult::~OssResult((OssResult *)this);
  return this;
}
