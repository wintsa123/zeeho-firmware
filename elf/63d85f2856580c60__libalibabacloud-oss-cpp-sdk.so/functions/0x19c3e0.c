// 功能：析构 GetObjectTaggingResult 对象。
// 名称：~GetObjectTaggingResult
// 地址：0x19c3e0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetObjectTaggingResult::~GetObjectTaggingResult() */

GetObjectTaggingResult * __thiscall
AlibabaCloud::OSS::GetObjectTaggingResult::~GetObjectTaggingResult(GetObjectTaggingResult *this)

{
  *(undefined ***)this = &PTR__GetObjectTaggingResult_00272acc;
  Tagging::~Tagging((Tagging *)(this + 0x38));
  OssObjectResult::~OssObjectResult((OssObjectResult *)this);
  return this;
}
