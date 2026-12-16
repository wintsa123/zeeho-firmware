// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QArrayData::allocate、FUN_4186e0b6、QArrayData::deallocate，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41942d9c
// 地址：0x41942d9c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41942d9c(int *param_1,uint param_2,uint param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;

  if (param_3 == 0) {
    puVar7 = &QArrayData::shared_null;
  }
  else {
    puVar7 = (uint *)*param_1;
    if (((puVar7[2] & 0x7fffffff) == param_3) && (*puVar7 < 2)) {
      if ((int)puVar7[1] < (int)param_2) {
        uVar4 = puVar7[3];
        for (puVar11 = (undefined4 *)(uVar4 + puVar7[1] * 4 + (int)puVar7);
            (undefined4 *)(uVar4 + param_2 * 4 + (int)puVar7) != puVar11; puVar11 = puVar11 + 1) {
          *puVar11 = 0;
        }
      }
      puVar7[1] = param_2;
    }
    else {
      puVar7 = (uint *)QArrayData::allocate(4);
      iVar3 = *param_1;
      iVar5 = *(int *)(iVar3 + 0xc);
      puVar11 = (undefined4 *)(iVar3 + iVar5);
      puVar7[1] = param_2;
      uVar8 = *(uint *)(iVar3 + 4);
      uVar2 = puVar7[3];
      uVar4 = uVar8;
      if ((int)param_2 <= (int)uVar8) {
        uVar4 = param_2;
      }
      puVar1 = (undefined4 *)((int)puVar7 + uVar2);
      puVar6 = (undefined4 *)(iVar5 + uVar4 * 4 + iVar3);
      puVar9 = puVar1;
      for (puVar10 = puVar11; puVar6 != puVar10; puVar10 = puVar10 + 1) {
        *puVar9 = *puVar10;
        puVar9 = puVar9 + 1;
      }
      puVar1 = (undefined4 *)(((int)puVar6 - (int)puVar11) + (int)puVar1);
      if ((int)uVar8 < (int)param_2) {
        for (; puVar1 != (undefined4 *)(uVar2 + param_2 * 4 + (int)puVar7); puVar1 = puVar1 + 1) {
          *puVar1 = 0;
        }
      }
      *(byte *)((int)puVar7 + 0xb) =
           *(byte *)((int)puVar7 + 0xb) & 0x7f | *(byte *)(iVar3 + 0xb) & 0x80;
    }
  }
  if ((uint *)*param_1 != puVar7) {
    iVar3 = FUN_4186e0b6();
    if (iVar3 == 0) {
      QArrayData::deallocate((QArrayData *)*param_1,4,4);
    }
    *param_1 = (int)puVar7;
  }
  return;
}
