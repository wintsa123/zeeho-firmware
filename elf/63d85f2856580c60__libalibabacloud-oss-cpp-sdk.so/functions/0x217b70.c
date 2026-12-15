// 功能：构造 CopyObjectResult 对象。
// 名称：CopyObjectResult
// 地址：0x217b70
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CopyObjectResult::CopyObjectResult(AlibabaCloud::OSS::CopyObjectResult const&)
    */

CopyObjectResult * __thiscall
AlibabaCloud::OSS::CopyObjectResult::CopyObjectResult
          (CopyObjectResult *this,CopyObjectResult *param_1)

{
  OssObjectResult::OssObjectResult((OssObjectResult *)this,(OssObjectResult *)param_1);
  *(undefined ***)this = &PTR__CopyObjectResult_00272b3c;
  std::__cxx11::string::string((string *)(this + 0x38),(string *)(param_1 + 0x38));
  std::__cxx11::string::string((string *)(this + 0x50),(string *)(param_1 + 0x50));
  std::__cxx11::string::string((string *)(this + 0x68),(string *)(param_1 + 0x68));
  return this;
}
