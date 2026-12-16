// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41ba67d2、QVariant::~QVariant、FUN_41baa780、memcpy、QVariant::QVariant，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41baaca0
// 地址：0x41baaca0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41baaca0(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  QVariant *pQVar1;
  QVariant *pQVar2;
  int iVar3;
  QVariant *pQVar4;
  QVariant *pQVar5;
  uint *puVar6;
  QVariant *__dest;
  QVariant *pQVar7;
  uint uVar8;
  QVariant *pQVar9;
  undefined8 uVar10;

  puVar6 = (uint *)*param_1;
  uVar8 = *puVar6;
  if (param_3 == 0) {
    puVar6 = &QArrayData::shared_null;
  }
  else if (((puVar6[2] & 0x7fffffff) == param_3) && (uVar8 < 2)) {
    pQVar9 = (QVariant *)
             FUN_41ba67d2(puVar6,param_4,param_3,puVar6[2] & 0x7fffffff,param_1,param_2,param_3);
    iVar3 = param_2 * 0x10 + puVar6[3];
    if ((int)puVar6[1] < (int)param_2) {
      for (; (QVariant *)(iVar3 + (int)puVar6) != pQVar9; pQVar9 = pQVar9 + 0x10) {
        *(undefined4 *)(pQVar9 + 8) = 0x80000000;
        *(undefined4 *)pQVar9 = 0;
      }
    }
    else {
      for (pQVar4 = (QVariant *)((int)puVar6 + iVar3); pQVar4 != pQVar9; pQVar4 = pQVar4 + 0x10) {
        QVariant::~QVariant(pQVar4);
      }
    }
    puVar6[1] = param_2;
  }
  else {
    puVar6 = (uint *)FUN_41baa780(param_3);
    puVar6[1] = param_2;
    iVar3 = *param_1;
    pQVar9 = (QVariant *)(iVar3 + *(int *)(iVar3 + 0xc));
    if (*(int *)(iVar3 + 4) < (int)param_2) {
      pQVar4 = (QVariant *)FUN_41ba67d2();
    }
    else {
      pQVar4 = (QVariant *)(*(int *)(iVar3 + 0xc) + param_2 * 0x10 + iVar3);
    }
    __dest = (QVariant *)(puVar6[3] + (int)puVar6);
    if (uVar8 < 2) {
      pQVar7 = __dest + ((int)pQVar4 - (int)pQVar9);
      memcpy(__dest,pQVar9,(int)pQVar4 - (int)pQVar9);
      iVar3 = *param_1;
      if ((int)param_2 < *(int *)(iVar3 + 4)) {
        uVar10 = FUN_41ba67d2(iVar3,*(int *)(iVar3 + 0xc) + param_2 * 0x10 + iVar3);
        for (pQVar9 = (QVariant *)((ulonglong)uVar10 >> 0x20); (QVariant *)uVar10 != pQVar9;
            pQVar9 = pQVar9 + 0x10) {
          QVariant::~QVariant(pQVar9);
        }
      }
    }
    else {
      pQVar7 = __dest;
      pQVar5 = pQVar9;
      while (pQVar5 != pQVar4) {
        pQVar1 = pQVar7 + 0x10;
        pQVar2 = pQVar5 + 0x10;
        QVariant::QVariant(pQVar7,pQVar5);
        pQVar5 = pQVar2;
        pQVar7 = pQVar1;
      }
      pQVar7 = __dest + ((int)pQVar5 - (int)pQVar9);
    }
    iVar3 = *param_1;
    if (*(int *)(iVar3 + 4) < (int)param_2) {
      uVar10 = FUN_41ba67d2(puVar6);
      iVar3 = (int)((ulonglong)uVar10 >> 0x20);
      for (; (QVariant *)uVar10 != pQVar7; pQVar7 = pQVar7 + 0x10) {
        *(undefined4 *)(pQVar7 + 8) = 0x80000000;
        *(undefined4 *)pQVar7 = 0;
      }
    }
    *(byte *)((int)puVar6 + 0xb) =
         *(byte *)((int)puVar6 + 0xb) & 0x7f | *(byte *)(iVar3 + 0xb) & 0x80;
  }
  if (puVar6 != (uint *)*param_1) {
    iVar3 = FUN_41ad6ab4();
    if (iVar3 == 0) {
      if ((param_3 == 0) || (1 < uVar8)) {
        FUN_41ba6816();
      }
      else {
        QArrayData::deallocate((QArrayData *)*param_1,0x10,8);
      }
    }
    *param_1 = (int)puVar6;
  }
  return;
}
