// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41affe84、QPixmap::QPixmap、FUN_41b02410、FUN_41b01e34、FUN_41b01e40，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b0243c
// 地址：0x41b0243c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b0243c(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  QPixmap *pQVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  QPixmap *pQVar6;
  int iVar7;

  if (param_3 == 0) {
    puVar3 = &QArrayData::shared_null;
  }
  else {
    puVar3 = (uint *)*param_1;
    if (((puVar3[2] & 0x7fffffff) == param_3) && (*puVar3 < 2)) {
      pQVar6 = (QPixmap *)FUN_41affe84(puVar3,param_4,param_3,*puVar3,param_1,param_2,param_3);
      iVar1 = param_2 * 0x2c + puVar3[3];
      if ((int)puVar3[1] < (int)param_2) {
        for (; (QPixmap *)((int)puVar3 + iVar1) != pQVar6; pQVar6 = pQVar6 + 0x2c) {
          QPixmap::QPixmap(pQVar6);
          *(undefined4 *)(pQVar6 + 0x20) = 0xffffffff;
          *(undefined4 *)(pQVar6 + 0x24) = 0;
          *(undefined4 *)(pQVar6 + 0x28) = 1;
          *(undefined4 **)(pQVar6 + 0x18) = &QArrayData::shared_null;
          *(undefined4 *)(pQVar6 + 0x1c) = 0xffffffff;
        }
      }
      else {
        for (pQVar2 = (QPixmap *)((int)puVar3 + iVar1); pQVar2 != pQVar6; pQVar2 = pQVar2 + 0x2c) {
          FUN_41b02410();
        }
      }
      puVar3[1] = param_2;
    }
    else {
      puVar3 = (uint *)FUN_41b01e34(param_3);
      puVar3[1] = param_2;
      iVar1 = *param_1;
      iVar7 = iVar1 + *(int *)(iVar1 + 0xc);
      if (*(int *)(iVar1 + 4) < (int)param_2) {
        iVar1 = FUN_41affe84();
      }
      else {
        iVar1 = param_2 * 0x2c + *(int *)(iVar1 + 0xc) + iVar1;
      }
      uVar4 = puVar3[3];
      for (iVar5 = iVar7; iVar1 != iVar5; iVar5 = iVar5 + 0x2c) {
        FUN_41b01e40();
      }
      pQVar6 = (QPixmap *)
               ((int)puVar3 +
               (((uint)(iVar1 - iVar7) >> 2) * 0x3a2e8ba3 & 0x3fffffff) * 0x2c + uVar4);
      if (*(int *)(*param_1 + 4) < (int)param_2) {
        pQVar2 = (QPixmap *)FUN_41affe84(puVar3);
        for (; pQVar2 != pQVar6; pQVar6 = pQVar6 + 0x2c) {
          QPixmap::QPixmap(pQVar6);
          *(undefined4 *)(pQVar6 + 0x20) = 0xffffffff;
          *(undefined4 *)(pQVar6 + 0x24) = 0;
          *(undefined4 *)(pQVar6 + 0x28) = 1;
          *(undefined4 **)(pQVar6 + 0x18) = &QArrayData::shared_null;
          *(undefined4 *)(pQVar6 + 0x1c) = 0xffffffff;
        }
      }
      *(byte *)((int)puVar3 + 0xb) =
           *(byte *)((int)puVar3 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
    }
  }
  if ((uint *)*param_1 != puVar3) {
    iVar1 = FUN_41ad6ab4();
    if (iVar1 == 0) {
      FUN_41b009da(*param_1);
    }
    *param_1 = (int)puVar3;
  }
  return;
}
