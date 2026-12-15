// 功能：构造 RestoreObjectResult 对象。
// 名称：RestoreObjectResult
// 地址：0x195e10
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::RestoreObjectResult::RestoreObjectResult(AlibabaCloud::OSS::RestoreObjectResult&&)
    */

RestoreObjectResult * __thiscall
AlibabaCloud::OSS::RestoreObjectResult::RestoreObjectResult
          (RestoreObjectResult *this,RestoreObjectResult *param_1)

{
  OssObjectResult::OssObjectResult((OssObjectResult *)this,(OssObjectResult *)param_1);
  *(undefined ***)this = &PTR__RestoreObjectResult_00272b1c;
  return this;
}
