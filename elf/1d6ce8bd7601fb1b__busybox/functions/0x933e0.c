// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、FUN_00037ba0，读写参数对象字段。
// 名称：FUN_000933e0
// 地址：0x933e0
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000933e0(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = param_2[1] - *(int *)(param_1 + 0x10);
  uVar3 = *(uint *)(param_1 + 0x78);
  *(uint *)(param_1 + 0x78) = uVar3 + uVar2;
  *(uint *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + (uint)CARRY4(uVar3,uVar2);
  uVar1 = FUN_00037ba0(*(int *)(param_1 + 0x10) + *param_2,uVar2,*(undefined4 *)(param_1 + 0x18),
                       *param_2,param_4);
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  return;
}
