// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b343ec、FUN_41b2cc24、FUN_41ad6ade、QArrayData::allocate、FUN_41b34cec，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b34d0c
// 地址：0x41b34d0c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b34d0c(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  undefined4 *puVar5;
  QArrayData *pQVar6;
  uint uVar7;
  QArrayData *pQVar8;
  undefined4 *puVar9;
  int iVar10;

  if (param_3 == 0) {
    puVar3 = &QArrayData::shared_null;
  }
  else {
    puVar3 = (uint *)*param_1;
    if (((puVar3[2] & 0x7fffffff) == param_3) && (*puVar3 < 2)) {
      puVar9 = (undefined4 *)(puVar3[1] * 0x24 + puVar3[3] + (int)puVar3);
      puVar5 = (undefined4 *)(param_2 * 0x24 + puVar3[3] + (int)puVar3);
      if ((int)puVar3[1] < (int)param_2) {
        for (; puVar9 != puVar5; puVar9 = puVar9 + 9) {
          *puVar9 = &QArrayData::shared_null;
          FUN_41b343ec(puVar9 + 1);
        }
      }
      else {
        for (; puVar5 != puVar9; puVar5 = puVar5 + 9) {
          FUN_41b2cc24(puVar5 + 1);
          FUN_41ad6ade(puVar5);
        }
      }
      puVar3[1] = param_2;
    }
    else {
      puVar3 = (uint *)QArrayData::allocate(0x24,4,param_3,param_4,param_1,param_2,param_3);
      iVar4 = *param_1;
      iVar2 = *(int *)(iVar4 + 0xc);
      iVar10 = iVar4 + iVar2;
      puVar3[1] = param_2;
      uVar1 = *(uint *)(iVar4 + 4);
      if ((int)param_2 <= (int)uVar1) {
        uVar1 = param_2;
      }
      iVar4 = iVar4 + uVar1 * 0x24 + iVar2;
      uVar1 = puVar3[3];
      for (iVar2 = iVar10; iVar4 != iVar2; iVar2 = iVar2 + 0x24) {
        FUN_41b34cec();
      }
      puVar5 = (undefined4 *)
               ((int)puVar3 +
               (((uint)(iVar4 - iVar10) >> 2) * 0x38e38e39 & 0x3fffffff) * 0x24 + uVar1);
      if (*(int *)(*param_1 + 4) < (int)param_2) {
        uVar7 = puVar3[3];
        uVar1 = puVar3[1];
        for (; puVar5 != (undefined4 *)((int)puVar3 + uVar1 * 0x24 + uVar7); puVar5 = puVar5 + 9) {
          *puVar5 = &QArrayData::shared_null;
          FUN_41b343ec(puVar5 + 1);
        }
      }
      *(byte *)((int)puVar3 + 0xb) =
           *(byte *)((int)puVar3 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
    }
  }
  if ((uint *)*param_1 != puVar3) {
    iVar2 = FUN_41ad6ab4();
    if (iVar2 == 0) {
      pQVar8 = (QArrayData *)*param_1;
      iVar4 = *(int *)(pQVar8 + 0xc);
      iVar2 = *(int *)(pQVar8 + 4);
      for (pQVar6 = pQVar8 + iVar4; pQVar6 != pQVar8 + iVar2 * 0x24 + iVar4; pQVar6 = pQVar6 + 0x24)
      {
        FUN_41b2cc24(pQVar6 + 4);
        FUN_41ad6ade(pQVar6);
      }
      QArrayData::deallocate(pQVar8,0x24,4);
    }
    *param_1 = (int)puVar3;
  }
  return;
}
