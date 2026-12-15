// 功能：析构 C2PService 对象。
// 名称：~C2PService
// 地址：0x1097c4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::C2PService::~C2PService() */

C2PService * __thiscall CarbitECSDK::C2PService::~C2PService(C2PService *this)

{
  ~C2PService(this);
  operator_delete(this);
  return this;
}
