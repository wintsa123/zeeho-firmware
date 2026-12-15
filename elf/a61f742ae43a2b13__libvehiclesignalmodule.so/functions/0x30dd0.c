// 功能：析构 PutObjectResult 对象。
// 名称：~PutObjectResult
// 地址：0x30dd0
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::PutObjectResult::~PutObjectResult() */

PutObjectResult * __thiscall
AlibabaCloud::OSS::PutObjectResult::~PutObjectResult(PutObjectResult *this)

{
  *(undefined ***)this = &PTR__PutObjectResult_0005b838;
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(this + 0x5c));
  std::__cxx11::string::_M_dispose();
  OssObjectResult::~OssObjectResult((OssObjectResult *)this);
  return this;
}
