// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418b5774、FUN_418b55de、QArrayData::allocate、FUN_418ba118、FUN_4186e0b6，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418ba168
// 地址：0x418ba168
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418ba168(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint *puVar5;
  uint uVar6;
  QArrayData *pQVar7;
  QArrayData *pQVar8;
  undefined4 *puVar9;
  int iVar10;

  if (param_3 == 0) {
    puVar5 = &QArrayData::shared_null;
  }
  else {
    puVar5 = (uint *)*param_1;
    if (((puVar5[2] & 0x7fffffff) == param_3) && (*puVar5 < 2)) {
      puVar9 = (undefined4 *)(puVar5[1] * 0xc + puVar5[3] + (int)puVar5);
      puVar4 = (undefined4 *)(param_2 * 0xc + puVar5[3] + (int)puVar5);
      if ((int)puVar5[1] < (int)param_2) {
        for (; puVar4 != puVar9; puVar9 = puVar9 + 3) {
          *puVar9 = &QArrayData::shared_null;
          puVar9[1] = &QArrayData::shared_null;
          puVar9[2] = 0;
        }
      }
      else {
        for (; puVar9 != puVar4; puVar4 = puVar4 + 3) {
          FUN_418b5774(puVar4 + 1);
          FUN_418b55de(puVar4);
        }
      }
      puVar5[1] = param_2;
    }
    else {
      puVar5 = (uint *)QArrayData::allocate(0xc,4,param_3,param_4,param_1,param_2,param_3);
      iVar3 = *param_1;
      iVar1 = *(int *)(iVar3 + 0xc);
      iVar10 = iVar3 + iVar1;
      puVar5[1] = param_2;
      uVar2 = *(uint *)(iVar3 + 4);
      if ((int)param_2 <= (int)uVar2) {
        uVar2 = param_2;
      }
      iVar3 = uVar2 * 0xc + iVar1 + iVar3;
      uVar2 = puVar5[3];
      for (iVar1 = iVar10; iVar3 != iVar1; iVar1 = iVar1 + 0xc) {
        FUN_418ba118();
      }
      iVar1 = *param_1;
      puVar4 = (undefined4 *)
               ((int)puVar5 +
               (((uint)(iVar3 - iVar10) >> 2) * 0x2aaaaaab & 0x3fffffff) * 0xc + uVar2);
      if (*(int *)(iVar1 + 4) < (int)param_2) {
        uVar6 = puVar5[3];
        uVar2 = puVar5[1];
        for (; puVar4 != (undefined4 *)(uVar2 * 0xc + uVar6 + (int)puVar5); puVar4 = puVar4 + 3) {
          *puVar4 = &QArrayData::shared_null;
          puVar4[1] = &QArrayData::shared_null;
          puVar4[2] = 0;
        }
      }
      *(byte *)((int)puVar5 + 0xb) =
           *(byte *)((int)puVar5 + 0xb) & 0x7f | *(byte *)(iVar1 + 0xb) & 0x80;
    }
  }
  if ((uint *)*param_1 != puVar5) {
    iVar1 = FUN_4186e0b6();
    if (iVar1 == 0) {
      pQVar8 = (QArrayData *)*param_1;
      iVar3 = *(int *)(pQVar8 + 0xc);
      iVar1 = *(int *)(pQVar8 + 4);
      for (pQVar7 = pQVar8 + iVar3; pQVar7 != pQVar8 + iVar1 * 0xc + iVar3; pQVar7 = pQVar7 + 0xc) {
        FUN_418b5774(pQVar7 + 4);
        FUN_418b55de(pQVar7);
      }
      QArrayData::deallocate(pQVar8,0xc,4);
    }
    *param_1 = (int)puVar5;
  }
  return;
}
