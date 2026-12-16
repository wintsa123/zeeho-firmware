// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00015e90，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00015f64
// 地址：0x15f64
// 组件：tjbench
// 反编译器：Ghidra 12.2

undefined4 FUN_00015f64(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;

  uVar5 = *(undefined4 *)(param_2 + 0xc);
  iVar6 = *(int *)(param_2 + 0x24);
  uVar7 = *(undefined4 *)(param_2 + 0x28);
  if (*(int *)(param_1 + 0x1c) != 0) {
    uVar2 = (*(int *)(param_1 + 0x1c) + 1) * 3;
    iVar8 = **(int **)(param_2 + 0x10) + uVar2;
    iVar3 = **(int **)(param_2 + 0x10) + 3;
    do {
      iVar4 = iVar3 + 3;
      iVar1 = FUN_00015e90(param_1,uVar5,uVar7,uVar2,param_4);
      *(undefined1 *)(iVar3 + -3) = *(undefined1 *)(iVar6 + iVar1);
      iVar1 = FUN_00015e90(param_1,uVar5,uVar7);
      *(undefined1 *)(iVar3 + -2) = *(undefined1 *)(iVar6 + iVar1);
      iVar1 = FUN_00015e90(param_1,uVar5,uVar7);
      uVar2 = (uint)*(byte *)(iVar6 + iVar1);
      *(byte *)(iVar3 + -1) = *(byte *)(iVar6 + iVar1);
      iVar3 = iVar4;
    } while (iVar4 != iVar8);
  }
  return 1;
}
