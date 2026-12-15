// 功能：析构 Outcome 对象。
// 名称：~Outcome
// 地址：0x30e12
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,
   AlibabaCloud::OSS::PutObjectResult>::~Outcome() */

Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::PutObjectResult> * __thiscall
AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::PutObjectResult>::~Outcome
          (Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::PutObjectResult> *this)

{
  PutObjectResult::~PutObjectResult((PutObjectResult *)(this + 0x68));
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  return this;
}
