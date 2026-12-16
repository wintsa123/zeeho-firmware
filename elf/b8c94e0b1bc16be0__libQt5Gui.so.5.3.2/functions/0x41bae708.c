// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41acd5fc、FUN_41ad51c4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41bae708
// 地址：0x41bae708
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41bae708(int param_1,int param_2,int param_3,int param_4,uint param_5,int param_6,
                 int param_7)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined2 *puVar4;
  undefined2 *puVar3;
  undefined2 *puVar5;
  uint uVar6;
  int iVar7;
  undefined2 *puVar8;
  int iVar9;
  undefined2 *puVar10;
  undefined2 auStack_58 [8];
  undefined4 auStack_48 [9];

  if (param_7 == 0x100) {
    if (param_4 < 0) {
      param_4 = param_4 + 3;
    }
    FUN_41acd5fc(param_5,param_6,param_1,param_2 / 2,param_3,param_4 >> 2);
  }
  else {
    uVar6 = param_5 & 0xfffffff8;
    iVar9 = 0;
    if ((int)param_5 < 0) {
      uVar6 = 0;
    }
    for (; iVar9 < param_6; iVar9 = iVar9 + 1) {
      for (iVar7 = 0; iVar7 < (int)(param_5 - 7); iVar7 = iVar7 + 8) {
        FUN_41ad51c4(param_1 + iVar7 * 2,param_3 + iVar7 * 4,param_7);
      }
      if ((int)uVar6 < (int)param_5) {
        puVar8 = (undefined2 *)(param_1 + uVar6 * 2);
        puVar5 = (undefined2 *)(param_1 + param_5 * 2);
        puVar1 = (undefined4 *)(param_3 + uVar6 * 4);
        puVar2 = auStack_48;
        puVar3 = puVar8;
        puVar10 = auStack_58;
        do {
          puVar4 = puVar3 + 1;
          *puVar10 = *puVar3;
          *puVar2 = *puVar1;
          puVar1 = puVar1 + 1;
          puVar2 = puVar2 + 1;
          puVar3 = puVar4;
          puVar10 = puVar10 + 1;
        } while (puVar4 != puVar5);
        FUN_41ad51c4(auStack_58,auStack_48,param_7);
        puVar3 = auStack_58;
        do {
          puVar10 = puVar8 + 1;
          *puVar8 = *puVar3;
          puVar8 = puVar10;
          puVar3 = puVar3 + 1;
        } while (puVar10 != puVar5);
      }
      param_1 = param_1 + param_2;
      param_3 = param_3 + param_4;
    }
  }
  return;
}
