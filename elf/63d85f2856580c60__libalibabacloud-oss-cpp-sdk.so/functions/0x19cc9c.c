// 功能：析构 GetBucketTaggingResult 对象。
// 名称：~GetBucketTaggingResult
// 地址：0x19cc9c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketTaggingResult::~GetBucketTaggingResult() */

GetBucketTaggingResult * __thiscall
AlibabaCloud::OSS::GetBucketTaggingResult::~GetBucketTaggingResult(GetBucketTaggingResult *this)

{
  *(undefined ***)this = &PTR__GetBucketTaggingResult_00272c2c;
  Tagging::~Tagging((Tagging *)(this + 0x20));
  OssResult::~OssResult((OssResult *)this);
  return this;
}
