// 功能：构造 PutObjectResult 对象。
// 名称：PutObjectResult
// 地址：0x208970
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::PutObjectResult::PutObjectResult() */

PutObjectResult * __thiscall
AlibabaCloud::OSS::PutObjectResult::PutObjectResult(PutObjectResult *this)

{
  OssObjectResult::OssObjectResult((OssObjectResult *)this);
  *(undefined ***)this = &PTR__PutObjectResult_00272798;
  std::__cxx11::string::string((string *)(this + 0x38));
  std::shared_ptr<std::iostream>::shared_ptr((_func_decltype_nullptr *)(this + 0x58));
  return this;
}
