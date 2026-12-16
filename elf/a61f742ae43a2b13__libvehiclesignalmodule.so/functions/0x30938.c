// 功能：析构 ServiceRequest 对象。
// 名称：~ServiceRequest
// 地址：0x30938
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ServiceRequest::~ServiceRequest() */

ServiceRequest * __thiscall AlibabaCloud::OSS::ServiceRequest::~ServiceRequest(ServiceRequest *this)

{
  *(undefined **)this = &DAT_0005b7fc;
  std::_Function_base::~_Function_base((_Function_base *)(this + 0x30));
  std::_Function_base::~_Function_base((_Function_base *)(this + 0x20));
  std::__cxx11::string::_M_dispose();
  return this;
}
