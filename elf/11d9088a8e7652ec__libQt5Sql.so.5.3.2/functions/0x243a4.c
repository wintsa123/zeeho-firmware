// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023fc8、FUN_0001f4a6、QArrayData::allocate、FUN_0001f3dc、FUN_0001f492，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000243a4
// 地址：0x243a4
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_000243a4(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;

  if (param_3 == 0) {
    puVar4 = &QArrayData::shared_null;
  }
  else {
    puVar4 = (uint *)*param_1;
    if (((puVar4[2] & 0x7fffffff) == param_3) && (*puVar4 < 2)) {
      iVar3 = puVar4[3] + puVar4[1] * 8 + (int)puVar4;
      iVar1 = (int)puVar4 + puVar4[3] + param_2 * 8;
      if ((int)puVar4[1] < (int)param_2) {
        FUN_00023fc8(iVar3);
      }
      else {
        for (; iVar1 != iVar3; iVar1 = iVar1 + 8) {
          FUN_0001f4a6(iVar1);
        }
      }
      puVar4[1] = param_2;
    }
    else {
      puVar4 = (uint *)QArrayData::allocate(8,4,param_3,param_4,param_4);
      iVar3 = *param_1;
      iVar5 = *(int *)(iVar3 + 0xc);
      puVar6 = (undefined4 *)(iVar3 + iVar5);
      puVar4[1] = param_2;
      iVar1 = *(int *)(iVar3 + 4);
      if (iVar1 < (int)param_2) {
        iVar5 = iVar5 + iVar1 * 8;
      }
      uVar2 = puVar4[3];
      if ((int)param_2 <= iVar1) {
        iVar5 = iVar5 + param_2 * 8;
      }
      puVar8 = (undefined4 *)((int)puVar4 + uVar2);
      for (puVar7 = puVar6; (undefined4 *)(iVar5 + iVar3) != puVar7; puVar7 = puVar7 + 2) {
        *puVar8 = *puVar7;
        FUN_0001f3dc();
        puVar8[1] = puVar7[1];
        puVar8 = puVar8 + 2;
      }
      if (*(int *)(*param_1 + 4) < (int)param_2) {
        FUN_00023fc8((int)((int)puVar4 + uVar2) + ((iVar5 + iVar3) - (int)puVar6),
                     puVar4[3] + puVar4[1] * 8 + (int)puVar4);
      }
      *(byte *)((int)puVar4 + 0xb) =
           *(byte *)((int)puVar4 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
    }
  }
  if ((uint *)*param_1 != puVar4) {
    iVar1 = FUN_0001f492();
    if (iVar1 == 0) {
      FUN_00023466(*param_1);
    }
    *param_1 = (int)puVar4;
  }
  return;
}
