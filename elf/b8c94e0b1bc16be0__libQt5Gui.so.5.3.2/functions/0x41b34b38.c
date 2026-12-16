// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b343ec、FUN_41b2cc24、QArrayData::allocate、FUN_41b34aea、FUN_41ad6ab4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b34b38
// 地址：0x41b34b38
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b34b38(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  QArrayData *pQVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  QArrayData *pQVar7;
  int iVar8;
  int iVar9;

  if (param_3 == 0) {
    puVar5 = &QArrayData::shared_null;
  }
  else {
    puVar5 = (uint *)*param_1;
    if (((puVar5[2] & 0x7fffffff) == param_3) && (*puVar5 < 2)) {
      iVar6 = puVar5[3] + puVar5[1] * 0x20 + (int)puVar5;
      iVar4 = puVar5[3] + param_2 * 0x20 + (int)puVar5;
      if ((int)puVar5[1] < (int)param_2) {
        for (; iVar6 != iVar4; iVar6 = iVar6 + 0x20) {
          FUN_41b343ec(iVar6);
        }
      }
      else {
        for (; iVar4 != iVar6; iVar4 = iVar4 + 0x20) {
          FUN_41b2cc24(iVar4);
        }
      }
      puVar5[1] = param_2;
    }
    else {
      puVar5 = (uint *)QArrayData::allocate(0x20,4,param_3,param_4,param_4);
      iVar6 = *param_1;
      iVar4 = *(int *)(iVar6 + 0xc);
      iVar8 = iVar6 + iVar4;
      puVar5[1] = param_2;
      uVar3 = *(uint *)(iVar6 + 4);
      uVar1 = puVar5[3];
      if ((int)param_2 <= (int)uVar3) {
        uVar3 = param_2;
      }
      iVar6 = iVar6 + iVar4 + uVar3 * 0x20;
      iVar4 = (int)puVar5 + uVar1;
      for (iVar9 = iVar8; iVar6 != iVar9; iVar9 = iVar9 + 0x20) {
        FUN_41b34aea(iVar4);
        iVar4 = iVar4 + 0x20;
      }
      iVar4 = (int)puVar5 + uVar1 + (iVar6 - iVar8);
      if (*(int *)(*param_1 + 4) < (int)param_2) {
        uVar1 = puVar5[1];
        uVar3 = puVar5[3];
        for (; iVar4 != (int)puVar5 + uVar3 + uVar1 * 0x20; iVar4 = iVar4 + 0x20) {
          FUN_41b343ec();
        }
      }
      *(byte *)((int)puVar5 + 0xb) =
           *(byte *)((int)puVar5 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
    }
  }
  if ((uint *)*param_1 != puVar5) {
    iVar4 = FUN_41ad6ab4();
    if (iVar4 == 0) {
      pQVar7 = (QArrayData *)*param_1;
      iVar6 = *(int *)(pQVar7 + 4);
      iVar4 = *(int *)(pQVar7 + 0xc);
      for (pQVar2 = pQVar7 + iVar4; pQVar2 != pQVar7 + iVar4 + iVar6 * 0x20; pQVar2 = pQVar2 + 0x20)
      {
        FUN_41b2cc24();
      }
      QArrayData::deallocate(pQVar7,0x20,4);
    }
    *param_1 = (int)puVar5;
  }
  return;
}
