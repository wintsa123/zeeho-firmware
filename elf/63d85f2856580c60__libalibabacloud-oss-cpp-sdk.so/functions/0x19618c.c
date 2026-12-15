// 功能：构造 SetObjectTaggingResult 对象。
// 名称：SetObjectTaggingResult
// 地址：0x19618c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SetObjectTaggingResult::SetObjectTaggingResult(AlibabaCloud::OSS::SetObjectTaggingResult&&)
    */

SetObjectTaggingResult * __thiscall
AlibabaCloud::OSS::SetObjectTaggingResult::SetObjectTaggingResult
          (SetObjectTaggingResult *this,SetObjectTaggingResult *param_1)

{
  OssObjectResult::OssObjectResult((OssObjectResult *)this,(OssObjectResult *)param_1);
  *(undefined ***)this = &PTR__SetObjectTaggingResult_00272adc;
  return this;
}
