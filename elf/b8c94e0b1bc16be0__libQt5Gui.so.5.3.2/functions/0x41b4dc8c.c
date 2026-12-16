// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b4ceca、QArrayData::allocate、FUN_41b4d3b4、FUN_41ad6ab4、FUN_41b484fc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b4dc8c
// 地址：0x41b4dc8c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b4dc8c(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint *puVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;

  if (param_3 == 0) {
    puVar6 = &QArrayData::shared_null;
  }
  else {
    puVar6 = (uint *)*param_1;
    if (((puVar6[2] & 0x7fffffff) == param_3) && (*puVar6 < 2)) {
      puVar8 = (undefined4 *)(puVar6[3] + puVar6[1] * 8 + (int)puVar6);
      puVar5 = (undefined4 *)((int)puVar6 + puVar6[3] + param_2 * 8);
      if ((int)puVar6[1] < (int)param_2) {
        for (; puVar5 != puVar8; puVar8 = puVar8 + 2) {
          *puVar8 = &QArrayData::shared_null;
          puVar8[1] = &QArrayData::shared_null;
        }
      }
      else {
        for (; puVar5 != puVar8; puVar5 = puVar5 + 2) {
          FUN_41b4ceca();
        }
      }
      puVar6[1] = param_2;
    }
    else {
      puVar6 = (uint *)QArrayData::allocate(8,4,param_3,param_4,param_1,param_2,param_3);
      iVar7 = *param_1;
      iVar1 = *(int *)(iVar7 + 0xc);
      iVar9 = iVar7 + iVar1;
      puVar6[1] = param_2;
      iVar3 = *(int *)(iVar7 + 4);
      if (iVar3 < (int)param_2) {
        iVar1 = iVar1 + iVar3 * 8;
      }
      uVar4 = puVar6[3];
      if ((int)param_2 <= iVar3) {
        iVar1 = iVar1 + param_2 * 8;
      }
      for (iVar3 = iVar9; iVar7 + iVar1 != iVar3; iVar3 = iVar3 + 8) {
        FUN_41b4d3b4();
      }
      iVar3 = *param_1;
      puVar5 = (undefined4 *)((int)puVar6 + ((iVar7 + iVar1) - iVar9) + uVar4);
      if (*(int *)(iVar3 + 4) < (int)param_2) {
        uVar4 = puVar6[1];
        uVar2 = puVar6[3];
        for (; puVar5 != (undefined4 *)(uVar2 + uVar4 * 8 + (int)puVar6); puVar5 = puVar5 + 2) {
          *puVar5 = &QArrayData::shared_null;
          puVar5[1] = &QArrayData::shared_null;
        }
      }
      *(byte *)((int)puVar6 + 0xb) =
           *(byte *)((int)puVar6 + 0xb) & 0x7f | *(byte *)(iVar3 + 0xb) & 0x80;
    }
  }
  if ((uint *)*param_1 != puVar6) {
    iVar1 = FUN_41ad6ab4();
    if (iVar1 == 0) {
      FUN_41b484fc(*param_1);
    }
    *param_1 = (int)puVar6;
  }
  return;
}
