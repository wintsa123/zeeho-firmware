// 功能：ECIntegration：查询 VRTips。
// 名称：queryVRTips
// 地址：0x4ea96
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ECIntegration::queryVRTips() */

undefined4 __thiscall ECIntegration::queryVRTips(ECIntegration *this)

{
  undefined4 uVar1;

  uVar1 = (**(code **)(**(int **)(this + 0x1f0) + 0x140))(*(undefined4 *)(this + 0x1f0));
  return uVar1;
}
