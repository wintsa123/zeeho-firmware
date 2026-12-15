// 功能：构造 RestoreObjectResult 对象。
// 名称：RestoreObjectResult
// 地址：0x208fa8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::RestoreObjectResult::RestoreObjectResult() */

RestoreObjectResult * __thiscall
AlibabaCloud::OSS::RestoreObjectResult::RestoreObjectResult(RestoreObjectResult *this)

{
  OssObjectResult::OssObjectResult((OssObjectResult *)this);
  *(undefined ***)this = &PTR__RestoreObjectResult_00272b1c;
  return this;
}
