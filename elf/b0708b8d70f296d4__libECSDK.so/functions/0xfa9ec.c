// 功能：析构 CtrlService 对象。
// 名称：~CtrlService
// 地址：0xfa9ec
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::CtrlService::~CtrlService() */

CtrlService * __thiscall CarbitECSDK::CtrlService::~CtrlService(CtrlService *this)

{
  *(undefined ***)this = &PTR__CtrlService_00322254;
  stop(this);
  std::condition_variable::~condition_variable((condition_variable *)(this + 0x38));
  Service::~Service((Service *)this);
  return this;
}
