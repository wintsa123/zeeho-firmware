// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x2c0、0xffffffff，返回处理结果。
// 名称：FUN_4193bc0e
// 地址：0x4193bc0e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4193bc0e(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  iVar1 = *param_2;
  uVar3 = (uint)(*(int *)(param_1 + 0x2c0) != 0);
  if (*(int *)(param_1 + 700) != 0) {
    iVar1 = iVar1 + 1;
  }
  local_20 = 0xffffffff;
  uStack_1c = 0xffffffff;
  local_18 = 0;
  uStack_14 = 0;
  iVar2 = (**(code **)(*(int *)param_2[3] + 0x40))((int *)param_2[3],&local_20);
  return iVar1 * (iVar2 + uVar3) + param_2[1] + uVar3;
}
