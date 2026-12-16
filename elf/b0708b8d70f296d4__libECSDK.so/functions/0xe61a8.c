// 功能：通过过程链接表转发对 CarbitECSDK::AEvent::AEvent 的调用。
// 名称：AEvent
// 地址：0xe61a8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall
CarbitECSDK::AEvent::AEvent(AEvent *this,int param_1,AEventListner *param_2,int param_3)

{
  AEvent(this,param_1,param_2,param_3);
  return;
}
