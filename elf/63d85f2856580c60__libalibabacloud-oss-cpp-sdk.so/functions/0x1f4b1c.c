// 功能：构造 GetObjectTaggingResult 对象。
// 名称：GetObjectTaggingResult
// 地址：0x1f4b1c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetObjectTaggingResult::GetObjectTaggingResult() */

GetObjectTaggingResult * __thiscall
AlibabaCloud::OSS::GetObjectTaggingResult::GetObjectTaggingResult(GetObjectTaggingResult *this)

{
  OssObjectResult::OssObjectResult((OssObjectResult *)this);
  *(undefined ***)this = &PTR__GetObjectTaggingResult_00272acc;
  Tagging::Tagging((Tagging *)(this + 0x38));
  return this;
}
