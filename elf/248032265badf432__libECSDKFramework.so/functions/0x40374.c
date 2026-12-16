// 功能：构造 ECAudioDelay 对象。
// 名称：ECAudioDelay
// 地址：0x40374
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECAudioDelay::ECAudioDelay(ECSDKFrameWork::ECAudioType) */

void __thiscall ECSDKFrameWork::ECAudioDelay::ECAudioDelay(ECAudioDelay *this,undefined4 param_2)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)this = param_2;
  this[0x10] = (ECAudioDelay)0x0;
  *(undefined4 *)(this + 4) = 0;
  this[0x11] = (ECAudioDelay)0x0;
  *(undefined4 *)(this + 0x14) = 0;
  return;
}
