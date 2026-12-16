// 功能：构造 GetObjectTaggingResult 对象。
// 名称：GetObjectTaggingResult
// 地址：0x1962e8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetObjectTaggingResult::GetObjectTaggingResult(AlibabaCloud::OSS::GetObjectTaggingResult&&)
    */

GetObjectTaggingResult * __thiscall
AlibabaCloud::OSS::GetObjectTaggingResult::GetObjectTaggingResult
          (GetObjectTaggingResult *this,GetObjectTaggingResult *param_1)

{
  OssObjectResult::OssObjectResult((OssObjectResult *)this,(OssObjectResult *)param_1);
  *(undefined ***)this = &PTR__GetObjectTaggingResult_00272acc;
  Tagging::Tagging((Tagging *)(this + 0x38),(Tagging *)(param_1 + 0x38));
  return this;
}
