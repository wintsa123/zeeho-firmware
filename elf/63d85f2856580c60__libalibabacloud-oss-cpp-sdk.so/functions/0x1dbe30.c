// 功能：构造 AppendObjectResult 对象。
// 名称：AppendObjectResult
// 地址：0x1dbe30
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::AppendObjectResult::AppendObjectResult() */

AppendObjectResult * __thiscall
AlibabaCloud::OSS::AppendObjectResult::AppendObjectResult(AppendObjectResult *this)

{
  OssObjectResult::OssObjectResult((OssObjectResult *)this);
  *(undefined ***)this = &PTR__AppendObjectResult_00272b4c;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  return this;
}
