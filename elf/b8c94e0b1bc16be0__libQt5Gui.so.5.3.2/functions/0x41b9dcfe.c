// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ba0484、FUN_41ba03f8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b9dcfe
// 地址：0x41b9dcfe
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b9dcfe(int *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar6;

  piVar5 = param_1 + 1;
  uVar6 = param_4;
  iVar1 = FUN_41ba0484(piVar5);
  puVar3 = (undefined4 *)(iVar1 + *param_1 * 0x10);
  for (; param_2 != param_3; param_2 = param_2 + 4) {
    iVar1 = *(int *)(param_1[1] + 4) + -1;
    puVar4 = puVar3;
    if (iVar1 <= *param_1) {
      FUN_41ba03f8(piVar5,*(int *)(param_1[1] + 4) << 1,iVar1,*param_1,uVar6);
      iVar1 = FUN_41ba0484(piVar5);
      puVar4 = (undefined4 *)(iVar1 + *param_1 * 0x10);
    }
    uVar2 = *param_2;
    iVar1 = *param_1;
    puVar4[2] = param_2[2];
    *puVar4 = uVar2;
    puVar4[1] = param_4;
    puVar3 = puVar4 + 4;
    puVar4[3] = param_5;
    *param_1 = iVar1 + 1;
  }
  return;
}
