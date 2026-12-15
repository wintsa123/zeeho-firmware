// 功能：ECAudioDelay：设置 Interrupt。
// 名称：setInterrupt
// 地址：0x4039c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECAudioDelay::setInterrupt(bool) */

void __thiscall ECSDKFrameWork::ECAudioDelay::setInterrupt(ECAudioDelay *this,bool param_1)

{
  this[0x11] = (ECAudioDelay)param_1;
  return;
}
