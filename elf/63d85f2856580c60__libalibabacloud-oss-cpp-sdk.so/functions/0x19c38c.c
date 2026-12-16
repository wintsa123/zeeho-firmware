// 功能：析构 DeleteObjectTaggingResult 对象。
// 名称：~DeleteObjectTaggingResult
// 地址：0x19c38c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DeleteObjectTaggingResult::~DeleteObjectTaggingResult() */

DeleteObjectTaggingResult * __thiscall
AlibabaCloud::OSS::DeleteObjectTaggingResult::~DeleteObjectTaggingResult
          (DeleteObjectTaggingResult *this)

{
  *(undefined ***)this = &PTR__DeleteObjectTaggingResult_00272abc;
  OssObjectResult::~OssObjectResult((OssObjectResult *)this);
  return this;
}
