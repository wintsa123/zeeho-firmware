// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::~QVariant、FUN_00024638、memcpy、QVariant::QVariant、FUN_0001f492，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000247a8
// 地址：0x247a8
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_000247a8(int *param_1,uint param_2)

{
  QVariant *pQVar1;
  QVariant *pQVar2;
  QVariant *this;
  QVariant *pQVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  QVariant *pQVar11;
  size_t __n;
  int iVar12;
  uint uVar13;
  QVariant *__dest;
  QVariant *pQVar14;

  uVar7 = 0;
  iVar9 = *param_1;
  uVar5 = *(uint *)(iVar9 + 8) & 0x7fffffff;
  if (((int)uVar5 < (int)param_2) ||
     (((-1 < *(char *)(iVar9 + 0xb) && ((int)param_2 < *(int *)(iVar9 + 4))) &&
      ((int)param_2 < (int)uVar5 >> 1)))) {
    uVar7 = 8;
    uVar5 = param_2;
  }
  puVar8 = (uint *)*param_1;
  uVar13 = *puVar8;
  if (uVar5 == 0) {
    puVar8 = &QArrayData::shared_null;
  }
  else if (((puVar8[2] & 0x7fffffff) == uVar5) && (uVar13 < 2)) {
    pQVar11 = (QVariant *)(puVar8[3] + puVar8[1] * 0x10 + (int)puVar8);
    pQVar14 = (QVariant *)(puVar8[3] + param_2 * 0x10 + (int)puVar8);
    if ((int)puVar8[1] < (int)param_2) {
      for (; pQVar14 != pQVar11; pQVar11 = pQVar11 + 0x10) {
        *(undefined4 *)(pQVar11 + 8) = 0x80000000;
        *(undefined4 *)pQVar11 = 0;
      }
    }
    else {
      for (; pQVar14 != pQVar11; pQVar14 = pQVar14 + 0x10) {
        QVariant::~QVariant(pQVar14);
      }
    }
    puVar8[1] = param_2;
  }
  else {
    puVar8 = (uint *)FUN_00024638(uVar5,uVar7,uVar5,puVar8[2] & 0x7fffffff,param_1,param_2,uVar5);
    iVar10 = *param_1;
    iVar9 = *(int *)(iVar10 + 0xc);
    pQVar14 = (QVariant *)(iVar10 + iVar9);
    puVar8[1] = param_2;
    uVar4 = *(uint *)(iVar10 + 4);
    if ((int)param_2 <= (int)uVar4) {
      uVar4 = param_2;
    }
    pQVar11 = (QVariant *)(iVar10 + iVar9 + uVar4 * 0x10);
    __dest = (QVariant *)((int)puVar8 + puVar8[3]);
    if (uVar13 < 2) {
      __n = (int)pQVar11 - (int)pQVar14;
      pQVar11 = __dest + __n;
      memcpy(__dest,pQVar14,__n);
      iVar10 = *param_1;
      iVar9 = *(int *)(iVar10 + 4);
      if ((int)param_2 < iVar9) {
        iVar12 = *(int *)(iVar10 + 0xc);
        for (pQVar14 = (QVariant *)(iVar12 + param_2 * 0x10 + iVar10);
            pQVar14 != (QVariant *)(iVar12 + iVar9 * 0x10 + iVar10); pQVar14 = pQVar14 + 0x10) {
          QVariant::~QVariant(pQVar14);
        }
      }
    }
    else {
      this = __dest;
      pQVar3 = pQVar14;
      while (pQVar3 != pQVar11) {
        pQVar1 = this + 0x10;
        pQVar2 = pQVar3 + 0x10;
        QVariant::QVariant(this,pQVar3);
        pQVar3 = pQVar2;
        this = pQVar1;
      }
      pQVar11 = __dest + ((int)pQVar3 - (int)pQVar14);
    }
    iVar9 = *param_1;
    if (*(int *)(iVar9 + 4) < (int)param_2) {
      uVar4 = puVar8[1];
      uVar6 = puVar8[3];
      for (; pQVar11 != (QVariant *)(uVar6 + uVar4 * 0x10 + (int)puVar8); pQVar11 = pQVar11 + 0x10)
      {
        *(undefined4 *)(pQVar11 + 8) = 0x80000000;
        *(undefined4 *)pQVar11 = 0;
      }
    }
    *(byte *)((int)puVar8 + 0xb) =
         *(byte *)((int)puVar8 + 0xb) & 0x7f | *(byte *)(iVar9 + 0xb) & 0x80;
  }
  if (puVar8 != (uint *)*param_1) {
    iVar9 = FUN_0001f492();
    if (iVar9 == 0) {
      if ((uVar5 == 0) || (1 < uVar13)) {
        FUN_0002329c();
      }
      else {
        QArrayData::deallocate((QArrayData *)*param_1,0x10,8);
      }
    }
    *param_1 = (int)puVar8;
  }
  return;
}
