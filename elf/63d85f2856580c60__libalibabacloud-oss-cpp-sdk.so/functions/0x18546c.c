// 功能：析构 PutObjectResult 对象。
// 名称：~PutObjectResult
// 地址：0x18546c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::PutObjectResult::~PutObjectResult() */

PutObjectResult * __thiscall
AlibabaCloud::OSS::PutObjectResult::~PutObjectResult(PutObjectResult *this)

{
  *(undefined ***)this = &PTR__PutObjectResult_00272798;
  std::shared_ptr<std::iostream>::~shared_ptr((shared_ptr<std::iostream> *)(this + 0x58));
  std::__cxx11::string::~string((string *)(this + 0x38));
  OssObjectResult::~OssObjectResult((OssObjectResult *)this);
  return this;
}
