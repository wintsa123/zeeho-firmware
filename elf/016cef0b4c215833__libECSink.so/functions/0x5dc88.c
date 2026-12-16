// 功能：ECSink：查询 VRTips。
// 名称：queryVRTips
// 地址：0x5dc88
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ECSink::queryVRTips() */

undefined4 __thiscall ECSink::queryVRTips(ECSink *this)

{
  undefined4 uVar1;

  uVar1 = ECIntegration::queryVRTips(*(ECIntegration **)this);
  return uVar1;
}
