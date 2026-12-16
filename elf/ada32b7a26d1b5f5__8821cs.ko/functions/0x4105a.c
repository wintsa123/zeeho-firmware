// 功能：更新 TSF。
// 名称：update_TSF
// 地址：0x4105a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void update_TSF(int param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_2 + 0x1c);
  *(undefined4 *)(param_1 + 0x870) = 0;
  *(undefined4 *)(param_1 + 0x874) = uVar1;
  *(undefined4 *)(param_1 + 0x870) = *(undefined4 *)(param_2 + 0x18);
  return;
}
