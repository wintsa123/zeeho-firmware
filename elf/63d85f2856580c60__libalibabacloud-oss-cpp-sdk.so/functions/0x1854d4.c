// 功能：析构 GetObjectResult 对象。
// 名称：~GetObjectResult
// 地址：0x1854d4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetObjectResult::~GetObjectResult() */

GetObjectResult * __thiscall
AlibabaCloud::OSS::GetObjectResult::~GetObjectResult(GetObjectResult *this)

{
  *(undefined ***)this = &PTR__GetObjectResult_002727a8;
  std::shared_ptr<std::iostream>::~shared_ptr((shared_ptr<std::iostream> *)(this + 0x98));
  ObjectMetaData::~ObjectMetaData((ObjectMetaData *)(this + 0x68));
  std::__cxx11::string::~string((string *)(this + 0x50));
  std::__cxx11::string::~string((string *)(this + 0x38));
  OssObjectResult::~OssObjectResult((OssObjectResult *)this);
  return this;
}
