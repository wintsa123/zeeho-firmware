// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002ad24、FUN_0002bbd8，操作全局量 LAB_0002bcca，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002bc5c
// 地址：0x2bc5c
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0002bc5c(int *param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  undefined1 auStack_38 [20];

  puVar9 = (undefined4 *)param_1[6];
  iVar8 = puVar9[1];
  if (iVar8 == 0) {
    iVar8 = (*(code *)puVar9[3])();
    if (iVar8 == 0) {
      return 0;
    }
    puVar4 = (undefined1 *)*puVar9;
    iVar8 = puVar9[1];
  }
  else {
    puVar4 = (undefined1 *)*puVar9;
  }
  uVar1 = *puVar4;
  iVar8 = iVar8 + -1;
  if (iVar8 == 0) {
    iVar8 = (*(code *)puVar9[3])(param_1);
    if (iVar8 == 0) {
      return 0;
    }
    puVar4 = (undefined1 *)*puVar9;
    iVar8 = puVar9[1];
  }
  else {
    puVar4 = puVar4 + 1;
  }
  puVar5 = puVar4 + 1;
  iVar8 = iVar8 + -1;
  iVar10 = CONCAT11(uVar1,*puVar4) - 2;
  if (iVar10 < 0xe) {
    iVar11 = iVar10;
    if (iVar10 < 1) {
      iVar11 = 0;
      goto LAB_0002bcca;
    }
  }
  else {
    iVar11 = 0xe;
  }
  puVar4 = puVar5;
  puVar6 = auStack_38;
  do {
    if (iVar8 == 0) {
      iVar8 = (*(code *)puVar9[3])(param_1);
      if (iVar8 == 0) {
        return 0;
      }
      puVar4 = (undefined1 *)*puVar9;
      iVar8 = puVar9[1];
    }
    puVar5 = puVar4 + 1;
    iVar8 = iVar8 + -1;
    puVar7 = puVar6 + 1;
    *puVar6 = *puVar4;
    puVar4 = puVar5;
    puVar6 = puVar7;
  } while (auStack_38 + iVar11 != puVar7);
LAB_0002bcca:
  iVar2 = param_1[0x68];
  iVar10 = iVar10 - iVar11;
  if (iVar2 == 0xe0) {
    FUN_0002ad24(param_1,auStack_38,iVar11,iVar10);
  }
  else if (iVar2 == 0xee) {
    FUN_0002bbd8(param_1,auStack_38,iVar11,iVar10);
  }
  else {
    puVar3 = (undefined4 *)*param_1;
    puVar3[5] = 0x44;
    puVar3[6] = iVar2;
    (*(code *)*puVar3)(param_1);
  }
  *puVar9 = puVar5;
  puVar9[1] = iVar8;
  if (iVar10 < 1) {
    return 1;
  }
  (**(code **)(param_1[6] + 0x10))(param_1,iVar10);
  return 1;
}
