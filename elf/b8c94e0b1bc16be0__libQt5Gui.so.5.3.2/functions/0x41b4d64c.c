// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b4cbac、FUN_41b4ce98、QArrayData::allocate、FUN_41b4d3a2、FUN_41ad6ab4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b4d64c
// 地址：0x41b4d64c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b4d64c(int *param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;

  if (param_3 == 0) {
    puVar4 = &QArrayData::shared_null;
  }
  else {
    puVar4 = (uint *)*param_1;
    if (((puVar4[2] & 0x7fffffff) == param_3) && (*puVar4 < 2)) {
      iVar3 = puVar4[3] + puVar4[1] * 4 + (int)puVar4;
      iVar1 = puVar4[3] + param_2 * 4 + (int)puVar4;
      if ((int)puVar4[1] < (int)param_2) {
        for (; iVar1 != iVar3; iVar3 = iVar3 + 4) {
          FUN_41b4cbac(iVar3);
        }
      }
      else {
        for (; iVar3 != iVar1; iVar1 = iVar1 + 4) {
          FUN_41b4ce98(iVar1);
        }
      }
      puVar4[1] = param_2;
    }
    else {
      puVar4 = (uint *)QArrayData::allocate(4);
      iVar3 = *param_1;
      iVar5 = *(int *)(iVar3 + 0xc);
      iVar7 = iVar3 + iVar5;
      puVar4[1] = param_2;
      iVar1 = *(int *)(iVar3 + 4);
      if (iVar1 < (int)param_2) {
        iVar5 = iVar5 + iVar1 * 4;
      }
      uVar2 = puVar4[3];
      if ((int)param_2 <= iVar1) {
        iVar5 = iVar5 + param_2 * 4;
      }
      iVar8 = (int)puVar4 + uVar2;
      for (iVar1 = iVar7; iVar5 + iVar3 != iVar1; iVar1 = iVar1 + 4) {
        FUN_41b4d3a2(iVar8,iVar1);
        iVar8 = iVar8 + 4;
      }
      iVar1 = (int)puVar4 + uVar2 + ((iVar5 + iVar3) - iVar7);
      if (*(int *)(*param_1 + 4) < (int)param_2) {
        uVar6 = puVar4[1];
        uVar2 = puVar4[3];
        for (; iVar1 != (int)puVar4 + uVar2 + uVar6 * 4; iVar1 = iVar1 + 4) {
          FUN_41b4cbac();
        }
      }
      *(byte *)((int)puVar4 + 0xb) =
           *(byte *)((int)puVar4 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
    }
  }
  if ((uint *)*param_1 != puVar4) {
    iVar1 = FUN_41ad6ab4();
    if (iVar1 == 0) {
      FUN_41b484d0(*param_1);
    }
    *param_1 = (int)puVar4;
  }
  return;
}
