// 功能：构造 OssObjectResult 对象。
// 名称：OssObjectResult
// 地址：0x19ee1c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssObjectResult::OssObjectResult() */

OssObjectResult * __thiscall
AlibabaCloud::OSS::OssObjectResult::OssObjectResult(OssObjectResult *this)

{
  OssResult::OssResult((OssResult *)this);
  *(undefined ***)this = &PTR__OssObjectResult_00272830;
  std::__cxx11::string::string((string *)(this + 0x20));
  return this;
}
