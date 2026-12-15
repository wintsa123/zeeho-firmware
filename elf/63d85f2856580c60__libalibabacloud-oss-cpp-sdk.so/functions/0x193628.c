// 功能：构造 VoidResult 对象。
// 名称：VoidResult
// 地址：0x193628
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::VoidResult::VoidResult(AlibabaCloud::OSS::VoidResult const&) */

VoidResult * __thiscall
AlibabaCloud::OSS::VoidResult::VoidResult(VoidResult *this,VoidResult *param_1)

{
  OssResult::OssResult((OssResult *)this,(OssResult *)param_1);
  *(undefined ***)this = &PTR__VoidResult_00272d0c;
  return this;
}
