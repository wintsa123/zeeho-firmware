// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41876f8c、FUN_4187836a、FUN_4186e0b6、QArrayData::deallocate，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418785f0
// 地址：0x418785f0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418785f0(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint *puVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  uint uVar13;

  if (param_3 == 0) {
    puVar7 = &QArrayData::shared_null;
  }
  else {
    puVar7 = (uint *)*param_1;
    if (((puVar7[2] & 0x7fffffff) == param_3) && (*puVar7 < 2)) {
      if ((int)puVar7[1] < (int)param_2) {
        uVar4 = puVar7[3];
        FUN_41876f8c(puVar7[1] * 0x24 + uVar4 + (int)puVar7,param_2 * 0x24 + uVar4 + (int)puVar7,
                     0x24,uVar4,param_1,param_2,param_3);
      }
      puVar7[1] = param_2;
    }
    else {
      puVar7 = (uint *)FUN_4187836a(param_3,param_4);
      iVar8 = *param_1;
      iVar2 = *(int *)(iVar8 + 0xc);
      puVar11 = (undefined4 *)(iVar8 + iVar2);
      puVar7[1] = param_2;
      uVar13 = *(uint *)(iVar8 + 4);
      uVar4 = uVar13;
      if ((int)param_2 <= (int)uVar13) {
        uVar4 = param_2;
      }
      puVar9 = (undefined4 *)(iVar8 + uVar4 * 0x24 + iVar2);
      uVar4 = puVar7[3];
      puVar5 = (undefined4 *)((int)puVar7 + uVar4);
      puVar10 = puVar5;
      for (puVar12 = puVar11; puVar9 != puVar12; puVar12 = puVar12 + 9) {
        uVar1 = puVar12[1];
        uVar3 = puVar12[2];
        uVar6 = puVar12[3];
        *puVar10 = *puVar12;
        puVar10[1] = uVar1;
        puVar10[2] = uVar3;
        puVar10[3] = uVar6;
        uVar1 = puVar12[5];
        uVar3 = puVar12[6];
        uVar6 = puVar12[7];
        puVar10[4] = puVar12[4];
        puVar10[5] = uVar1;
        puVar10[6] = uVar3;
        puVar10[7] = uVar6;
        puVar10[8] = puVar12[8];
        puVar10 = puVar10 + 9;
      }
      if ((int)uVar13 < (int)param_2) {
        FUN_41876f8c(puVar5 + (((uint)((int)puVar9 - (int)puVar11) >> 2) * 0x38e38e39 & 0x3fffffff)
                              * 9,param_2 * 0x24 + uVar4 + (int)puVar7);
      }
      *(byte *)((int)puVar7 + 0xb) =
           *(byte *)((int)puVar7 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
    }
  }
  if ((uint *)*param_1 != puVar7) {
    iVar2 = FUN_4186e0b6();
    if (iVar2 == 0) {
      QArrayData::deallocate((QArrayData *)*param_1,0x24,4);
    }
    *param_1 = (int)puVar7;
  }
  return;
}
