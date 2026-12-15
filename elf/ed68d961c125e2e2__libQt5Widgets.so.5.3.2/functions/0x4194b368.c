// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::~QVariant、FUN_4194b35c、QVariant::QVariant、FUN_4186e0b6、FUN_41948ae0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4194b368
// 地址：0x4194b368
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4194b368(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;

  if (param_3 == 0) {
    puVar3 = &QArrayData::shared_null;
  }
  else {
    puVar3 = (uint *)*param_1;
    uVar1 = puVar3[2] & 0x7fffffff;
    if ((uVar1 == param_3) && (uVar1 = *puVar3, uVar1 < 2)) {
      puVar8 = (undefined4 *)(puVar3[1] * 0x18 + puVar3[3] + (int)puVar3);
      puVar7 = (undefined4 *)(param_2 * 0x18 + puVar3[3] + (int)puVar3);
      if ((int)puVar3[1] < (int)param_2) {
        for (; puVar7 != puVar8; puVar8 = puVar8 + 6) {
          *puVar8 = 0xffffffff;
          puVar8[4] = 0x80000000;
          puVar8[2] = 0;
        }
      }
      else {
        for (; puVar7 != puVar8; puVar7 = puVar7 + 6) {
          QVariant::~QVariant((QVariant *)(puVar7 + 2));
        }
      }
      puVar3[1] = param_2;
    }
    else {
      puVar3 = (uint *)FUN_4194b35c(param_3,param_4,param_3,uVar1,param_4);
      iVar2 = *param_1;
      iVar4 = *(int *)(iVar2 + 0xc);
      puVar8 = (undefined4 *)(iVar2 + iVar4);
      puVar3[1] = param_2;
      uVar1 = *(uint *)(iVar2 + 4);
      if ((int)param_2 <= (int)uVar1) {
        uVar1 = param_2;
      }
      puVar5 = (undefined4 *)(uVar1 * 0x18 + iVar4 + iVar2);
      uVar1 = puVar3[3];
      puVar9 = (undefined4 *)((int)puVar3 + uVar1);
      for (puVar7 = puVar8; puVar5 != puVar7; puVar7 = puVar7 + 6) {
        *puVar9 = *puVar7;
        QVariant::QVariant((QVariant *)(puVar9 + 2),(QVariant *)(puVar7 + 2));
        puVar9 = puVar9 + 6;
      }
      iVar2 = *param_1;
      puVar8 = (undefined4 *)((int)puVar3 + uVar1) +
               (((uint)((int)puVar5 - (int)puVar8) >> 3) * 0xaaaaaab & 0x1fffffff) * 6;
      if (*(int *)(iVar2 + 4) < (int)param_2) {
        uVar6 = puVar3[3];
        uVar1 = puVar3[1];
        for (; puVar8 != (undefined4 *)(uVar1 * 0x18 + uVar6 + (int)puVar3); puVar8 = puVar8 + 6) {
          *puVar8 = 0xffffffff;
          puVar8[4] = 0x80000000;
          puVar8[2] = 0;
        }
      }
      *(byte *)((int)puVar3 + 0xb) =
           *(byte *)((int)puVar3 + 0xb) & 0x7f | *(byte *)(iVar2 + 0xb) & 0x80;
    }
  }
  if ((uint *)*param_1 != puVar3) {
    iVar2 = FUN_4186e0b6();
    if (iVar2 == 0) {
      FUN_41948ae0(*param_1);
    }
    *param_1 = (int)puVar3;
  }
  return;
}
