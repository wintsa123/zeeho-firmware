// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41b22de2、QVariant::~QVariant、FUN_41b25400、QVariant::QVariant、FUN_41ad6ab4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b2540c
// 地址：0x41b2540c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b2540c(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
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
      iVar1 = FUN_41b22de2(puVar4,param_4,param_3,*puVar4,param_4);
      iVar5 = param_2 * 0x18 + puVar4[3] + (int)puVar4;
      if ((int)puVar4[1] < (int)param_2) {
        for (; iVar5 != iVar1; iVar1 = iVar1 + 0x18) {
          *(undefined4 *)(iVar1 + 0x10) = 0x80000000;
          *(undefined4 *)(iVar1 + 8) = 0;
        }
      }
      else {
        for (; iVar5 != iVar1; iVar5 = iVar5 + 0x18) {
          QVariant::~QVariant((QVariant *)(iVar5 + 8));
        }
      }
      puVar4[1] = param_2;
    }
    else {
      puVar4 = (uint *)FUN_41b25400(param_3);
      puVar4[1] = param_2;
      iVar1 = *param_1;
      puVar6 = (undefined4 *)(iVar1 + *(int *)(iVar1 + 0xc));
      if (*(int *)(iVar1 + 4) < (int)param_2) {
        puVar2 = (undefined4 *)FUN_41b22de2();
      }
      else {
        puVar2 = (undefined4 *)(param_2 * 0x18 + *(int *)(iVar1 + 0xc) + iVar1);
      }
      uVar3 = puVar4[3];
      puVar8 = (undefined4 *)((int)puVar4 + uVar3);
      for (puVar7 = puVar6; puVar2 != puVar7; puVar7 = puVar7 + 6) {
        *puVar8 = *puVar7;
        QVariant::QVariant((QVariant *)(puVar8 + 2),(QVariant *)(puVar7 + 2));
        puVar8 = puVar8 + 6;
      }
      puVar6 = (undefined4 *)((int)puVar4 + uVar3) +
               (((uint)((int)puVar2 - (int)puVar6) >> 3) * 0xaaaaaab & 0x1fffffff) * 6;
      iVar1 = *param_1;
      if (*(int *)(iVar1 + 4) < (int)param_2) {
        puVar2 = (undefined4 *)FUN_41b22de2(puVar4);
        for (; puVar2 != puVar6; puVar6 = puVar6 + 6) {
          puVar6[4] = 0x80000000;
          puVar6[2] = 0;
        }
      }
      *(byte *)((int)puVar4 + 0xb) =
           *(byte *)((int)puVar4 + 0xb) & 0x7f | *(byte *)(iVar1 + 0xb) & 0x80;
    }
  }
  if ((uint *)*param_1 != puVar4) {
    iVar1 = FUN_41ad6ab4();
    if (iVar1 == 0) {
      FUN_41b22e40(*param_1);
    }
    *param_1 = (int)puVar4;
  }
  return;
}
