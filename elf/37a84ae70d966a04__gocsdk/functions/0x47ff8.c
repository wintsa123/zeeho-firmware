// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、operator_delete，操作全局量 DAT_00000004、LAB_00048040，根据条件分支处理，包含循环遍历。
// 名称：FUN_00047ff8
// 地址：0x47ff8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00047ff8(int *param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;

  puVar2 = (undefined4 *)*param_1;
  puVar9 = (undefined4 *)param_1[1];
  iVar5 = (int)puVar9 - (int)puVar2;
  uVar7 = iVar5 >> 2;
  if (uVar7 == 0) {
    uVar7 = 4;
  }
  else {
    uVar1 = uVar7 * 2;
    if ((uVar1 < uVar7) || (0x3fffffff < uVar1)) {
      uVar7 = 0xfffffffc;
    }
    else {
      uVar7 = uVar7 << 3;
      if (uVar1 == 0) {
        puVar8 = (undefined4 *)&DAT_00000004;
        puVar3 = (undefined4 *)0x0;
        goto LAB_00048040;
      }
    }
  }
  puVar3 = operator_new(uVar7);
  puVar9 = (undefined4 *)param_1[1];
  puVar2 = (undefined4 *)*param_1;
  puVar8 = puVar3 + 1;
  iVar5 = (int)puVar9 - (int)puVar2;
LAB_00048040:
  if ((undefined4 *)((int)puVar3 + iVar5) != (undefined4 *)0x0) {
    *(undefined4 *)((int)puVar3 + iVar5) = *param_2;
  }
  if (puVar2 != puVar9) {
    puVar8 = puVar2;
    puVar6 = puVar3;
    do {
      puVar4 = puVar8 + 1;
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = *puVar8;
      }
      puVar8 = puVar4;
      puVar6 = puVar6 + 1;
    } while (puVar9 != puVar4);
    puVar8 = (undefined4 *)((int)puVar3 + ((int)puVar9 - (int)(puVar2 + 1) & 0xfffffffcU) + 8);
  }
  if (puVar2 != (undefined4 *)0x0) {
    operator_delete(puVar2);
  }
  *param_1 = (int)puVar3;
  param_1[2] = (int)puVar3 + uVar7;
  param_1[1] = (int)puVar8;
  return;
}
