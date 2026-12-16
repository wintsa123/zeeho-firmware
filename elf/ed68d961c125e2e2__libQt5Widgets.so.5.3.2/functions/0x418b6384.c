// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418b5160、FUN_418a9e7e、QArrayData::allocate、FUN_418b50ec、FUN_4186e0b6，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418b6384
// 地址：0x418b6384
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418b6384(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;

  if (param_3 == 0) {
    puVar4 = &QArrayData::shared_null;
  }
  else {
    puVar4 = (uint *)*param_1;
    if (((puVar4[2] & 0x7fffffff) == param_3) && (*puVar4 < 2)) {
      uVar2 = puVar4[1];
      iVar1 = puVar4[3] + uVar2 * 4 + (int)puVar4;
      iVar3 = puVar4[3] + param_2 * 4 + (int)puVar4;
      if ((int)uVar2 < (int)param_2) {
        FUN_418b5160(iVar1,iVar3,uVar2,iVar3,param_4);
      }
      else {
        FUN_418a9e7e(iVar3,iVar1);
      }
      puVar4[1] = param_2;
    }
    else {
      puVar4 = (uint *)QArrayData::allocate(4);
      iVar3 = *param_1;
      iVar5 = *(int *)(iVar3 + 0xc);
      piVar6 = (int *)(iVar3 + iVar5);
      puVar4[1] = param_2;
      iVar1 = *(int *)(iVar3 + 4);
      if (iVar1 < (int)param_2) {
        iVar5 = iVar5 + iVar1 * 4;
      }
      uVar2 = puVar4[3];
      if ((int)param_2 <= iVar1) {
        iVar5 = iVar5 + param_2 * 4;
      }
      piVar7 = piVar6;
      piVar9 = (int *)((int)puVar4 + uVar2);
      while ((int *)(iVar5 + iVar3) != piVar7) {
        piVar8 = piVar7 + 1;
        iVar1 = *piVar7;
        piVar10 = piVar9 + 1;
        *piVar9 = iVar1;
        piVar7 = piVar8;
        piVar9 = piVar10;
        if (iVar1 != 0) {
          FUN_418b50ec();
        }
      }
      if (*(int *)(*param_1 + 4) < (int)param_2) {
        FUN_418b5160((int)((int)puVar4 + uVar2) + ((iVar5 + iVar3) - (int)piVar6),
                     puVar4[3] + puVar4[1] * 4 + (int)puVar4);
      }
      *(byte *)((int)puVar4 + 0xb) =
           *(byte *)((int)puVar4 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
    }
  }
  if ((uint *)*param_1 != puVar4) {
    iVar1 = FUN_4186e0b6();
    if (iVar1 == 0) {
      FUN_418a9ef4(*param_1);
    }
    *param_1 = (int)puVar4;
  }
  return;
}
