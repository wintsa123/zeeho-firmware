// 功能：构造 OssObjectResult 对象。
// 名称：OssObjectResult
// 地址：0x17d1d4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssObjectResult::OssObjectResult(AlibabaCloud::OSS::OssObjectResult const&) */

OssObjectResult * __thiscall
AlibabaCloud::OSS::OssObjectResult::OssObjectResult(OssObjectResult *this,OssObjectResult *param_1)

{
  OssResult::OssResult((OssResult *)this,(OssResult *)param_1);
  *(undefined ***)this = &PTR__OssObjectResult_00272830;
  std::__cxx11::string::string((string *)(this + 0x20),(string *)(param_1 + 0x20));
  return this;
}
