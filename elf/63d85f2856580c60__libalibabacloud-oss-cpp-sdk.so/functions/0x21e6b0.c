// 功能：构造 GetObjectResult 对象。
// 名称：GetObjectResult
// 地址：0x21e6b0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetObjectResult::GetObjectResult(AlibabaCloud::OSS::GetObjectResult const&) */

GetObjectResult * __thiscall
AlibabaCloud::OSS::GetObjectResult::GetObjectResult(GetObjectResult *this,GetObjectResult *param_1)

{
  OssObjectResult::OssObjectResult((OssObjectResult *)this,(OssObjectResult *)param_1);
  *(undefined ***)this = &PTR__GetObjectResult_002727a8;
  std::__cxx11::string::string((string *)(this + 0x38),(string *)(param_1 + 0x38));
  std::__cxx11::string::string((string *)(this + 0x50),(string *)(param_1 + 0x50));
  ObjectMetaData::ObjectMetaData((ObjectMetaData *)(this + 0x68),(ObjectMetaData *)(param_1 + 0x68))
  ;
  std::shared_ptr<std::iostream>::shared_ptr
            ((shared_ptr<std::iostream> *)(this + 0x98),(shared_ptr *)(param_1 + 0x98));
  return this;
}
