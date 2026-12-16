// 功能：通过过程链接表转发对 CarbitECSDK::ECHandler::postEvent 的调用。
// 名称：postEvent
// 地址：0xe75f4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall
CarbitECSDK::ECHandler::postEvent(ECHandler *this,shared_ptr *param_1,ushort param_2)

{
  postEvent(this,param_1,param_2);
  return;
}
