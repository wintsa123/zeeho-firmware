// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListData::detach、operator_new、FUN_4186e0b6、FUN_418c9158，根据条件分支处理，包含循环遍历。
// 名称：FUN_418cdfb8
// 地址：0x418cdfb8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418cdfb8(int *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;

  iVar9 = *param_1;
  iVar5 = *(int *)(iVar9 + 8);
  uVar1 = QListData::detach((int)param_1);
  iVar6 = *param_1;
  puVar10 = (undefined4 *)(iVar9 + iVar5 * 4 + 0xc);
  iVar5 = *(int *)(iVar6 + 0xc);
  for (puVar11 = (undefined4 *)(iVar6 + 0x10 + *(int *)(iVar6 + 8) * 4);
      (undefined4 *)(iVar6 + 0x10 + iVar5 * 4) != puVar11; puVar11 = puVar11 + 1) {
    puVar2 = operator_new(0x10);
    puVar10 = puVar10 + 1;
    puVar7 = (undefined4 *)*puVar10;
    uVar3 = puVar7[1];
    uVar4 = puVar7[2];
    uVar8 = puVar7[3];
    *puVar2 = *puVar7;
    puVar2[1] = uVar3;
    puVar2[2] = uVar4;
    puVar2[3] = uVar8;
    *puVar11 = puVar2;
  }
  iVar5 = FUN_4186e0b6(uVar1);
  if (iVar5 == 0) {
    FUN_418c9158(uVar1);
    return;
  }
  return;
}
