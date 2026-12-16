// 功能：构造 OssResult 对象。
// 名称：OssResult
// 地址：0x17cf54
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssResult::OssResult(AlibabaCloud::OSS::OssResult const&) */

OssResult * __thiscall AlibabaCloud::OSS::OssResult::OssResult(OssResult *this,OssResult *param_1)

{
  *(undefined ***)this = &PTR__OssResult_00272840;
  this[4] = param_1[4];
  std::__cxx11::string::string((string *)(this + 8),(string *)(param_1 + 8));
  return this;
}
