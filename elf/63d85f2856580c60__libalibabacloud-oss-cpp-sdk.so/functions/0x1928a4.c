// 功能：构造 VoidResult 对象。
// 名称：VoidResult
// 地址：0x1928a4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::VoidResult::VoidResult() */

VoidResult * __thiscall AlibabaCloud::OSS::VoidResult::VoidResult(VoidResult *this)

{
  OssResult::OssResult((OssResult *)this);
  *(undefined ***)this = &PTR__VoidResult_00272d0c;
  return this;
}
