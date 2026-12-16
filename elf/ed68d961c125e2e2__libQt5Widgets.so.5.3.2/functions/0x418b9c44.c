// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418b9950、QArrayData::allocate、FUN_418b7662、FUN_4186e0b6、FUN_418b837c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418b9c44
// 地址：0x418b9c44
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418b9c44(int *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint extraout_r2;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int *piVar10;

  if (param_3 == 0) {
    puVar5 = &QArrayData::shared_null;
  }
  else {
    puVar5 = (uint *)*param_1;
    if (((puVar5[2] & 0x7fffffff) == param_3) && (*puVar5 < 2)) {
      puVar7 = (undefined4 *)(puVar5[3] + puVar5[1] * 4 + (int)puVar5);
      puVar4 = (undefined4 *)(puVar5[3] + param_2 * 4 + (int)puVar5);
      if ((int)puVar5[1] < (int)param_2) {
        for (; puVar4 != puVar7; puVar7 = puVar7 + 1) {
          *puVar7 = &QArrayData::shared_null;
        }
      }
      else {
        for (; puVar4 != puVar7; puVar4 = puVar4 + 1) {
          FUN_418b9950(puVar4);
        }
      }
      puVar5[1] = param_2;
    }
    else {
      piVar10 = param_1;
      puVar5 = (uint *)QArrayData::allocate(4);
      iVar2 = *param_1;
      iVar6 = *(int *)(iVar2 + 0xc);
      iVar8 = iVar2 + iVar6;
      puVar5[1] = param_2;
      uVar1 = *(uint *)(iVar2 + 4);
      uVar3 = uVar1;
      if ((int)param_2 <= (int)uVar1) {
        uVar3 = param_2;
      }
      iVar2 = iVar6 + uVar3 * 4 + iVar2;
      uVar3 = puVar5[3];
      iVar6 = (int)puVar5 + uVar3;
      for (iVar9 = iVar8; iVar2 != iVar9; iVar9 = iVar9 + 4) {
        FUN_418b7662(iVar6,iVar9,uVar1,iVar6,piVar10,iVar6,param_3);
        iVar6 = iVar6 + 4;
        uVar1 = extraout_r2;
      }
      iVar6 = *param_1;
      puVar4 = (undefined4 *)((int)puVar5 + uVar3 + (iVar2 - iVar8));
      if (*(int *)(iVar6 + 4) < (int)param_2) {
        uVar3 = puVar5[1];
        uVar1 = puVar5[3];
        for (; puVar4 != (undefined4 *)(uVar1 + uVar3 * 4 + (int)puVar5); puVar4 = puVar4 + 1) {
          *puVar4 = &QArrayData::shared_null;
        }
      }
      *(byte *)((int)puVar5 + 0xb) =
           *(byte *)((int)puVar5 + 0xb) & 0x7f | *(byte *)(iVar6 + 0xb) & 0x80;
    }
  }
  if ((uint *)*param_1 != puVar5) {
    iVar2 = FUN_4186e0b6();
    if (iVar2 == 0) {
      FUN_418b837c(*param_1);
    }
    *param_1 = (int)puVar5;
  }
  return;
}
