// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::~QVariant、FUN_00024638、memcpy、QVariant::QVariant、FUN_0001f492，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000248fe
// 地址：0x248fe
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_000248fe(int *param_1)

{
  QVariant *pQVar1;
  QVariant *pQVar2;
  QVariant *this;
  int iVar3;
  QVariant *pQVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  QVariant *pQVar10;
  size_t __n;
  int iVar11;
  uint uVar12;
  QVariant *__dest;
  QVariant *pQVar13;

  puVar5 = (uint *)*param_1;
  if (1 < *puVar5) {
    if ((puVar5[2] & 0x7fffffff) != 0) {
      uVar8 = puVar5[2] & 0x7fffffff;
      uVar6 = puVar5[1];
      puVar5 = (uint *)*param_1;
      uVar12 = *puVar5;
      if (uVar8 == 0) {
        puVar5 = &QArrayData::shared_null;
      }
      else if (((puVar5[2] & 0x7fffffff) == uVar8) && (uVar12 < 2)) {
        pQVar10 = (QVariant *)(puVar5[3] + puVar5[1] * 0x10 + (int)puVar5);
        pQVar13 = (QVariant *)(puVar5[3] + uVar6 * 0x10 + (int)puVar5);
        if ((int)puVar5[1] < (int)uVar6) {
          for (; pQVar13 != pQVar10; pQVar10 = pQVar10 + 0x10) {
            *(undefined4 *)(pQVar10 + 8) = 0x80000000;
            *(undefined4 *)pQVar10 = 0;
          }
        }
        else {
          for (; pQVar13 != pQVar10; pQVar13 = pQVar13 + 0x10) {
            QVariant::~QVariant(pQVar13);
          }
        }
        puVar5[1] = uVar6;
      }
      else {
        puVar5 = (uint *)FUN_00024638(uVar8,0,uVar8,puVar5[2] & 0x7fffffff,param_1,uVar6,uVar8);
        iVar9 = *param_1;
        iVar3 = *(int *)(iVar9 + 0xc);
        pQVar13 = (QVariant *)(iVar9 + iVar3);
        puVar5[1] = uVar6;
        uVar7 = *(uint *)(iVar9 + 4);
        if ((int)uVar6 <= (int)uVar7) {
          uVar7 = uVar6;
        }
        pQVar10 = (QVariant *)(iVar9 + iVar3 + uVar7 * 0x10);
        __dest = (QVariant *)((int)puVar5 + puVar5[3]);
        if (uVar12 < 2) {
          __n = (int)pQVar10 - (int)pQVar13;
          pQVar10 = __dest + __n;
          memcpy(__dest,pQVar13,__n);
          iVar9 = *param_1;
          iVar3 = *(int *)(iVar9 + 4);
          if ((int)uVar6 < iVar3) {
            iVar11 = *(int *)(iVar9 + 0xc);
            for (pQVar13 = (QVariant *)(iVar11 + uVar6 * 0x10 + iVar9);
                pQVar13 != (QVariant *)(iVar11 + iVar3 * 0x10 + iVar9); pQVar13 = pQVar13 + 0x10) {
              QVariant::~QVariant(pQVar13);
            }
          }
        }
        else {
          this = __dest;
          pQVar4 = pQVar13;
          while (pQVar4 != pQVar10) {
            pQVar1 = this + 0x10;
            pQVar2 = pQVar4 + 0x10;
            QVariant::QVariant(this,pQVar4);
            pQVar4 = pQVar2;
            this = pQVar1;
          }
          pQVar10 = __dest + ((int)pQVar4 - (int)pQVar13);
        }
        iVar3 = *param_1;
        if (*(int *)(iVar3 + 4) < (int)uVar6) {
          uVar6 = puVar5[1];
          uVar7 = puVar5[3];
          for (; pQVar10 != (QVariant *)(uVar7 + uVar6 * 0x10 + (int)puVar5);
              pQVar10 = pQVar10 + 0x10) {
            *(undefined4 *)(pQVar10 + 8) = 0x80000000;
            *(undefined4 *)pQVar10 = 0;
          }
        }
        *(byte *)((int)puVar5 + 0xb) =
             *(byte *)((int)puVar5 + 0xb) & 0x7f | *(byte *)(iVar3 + 0xb) & 0x80;
      }
      if (puVar5 != (uint *)*param_1) {
        iVar3 = FUN_0001f492();
        if (iVar3 == 0) {
          if ((uVar8 == 0) || (1 < uVar12)) {
            FUN_0002329c();
          }
          else {
            QArrayData::deallocate((QArrayData *)*param_1,0x10,8);
          }
        }
        *param_1 = (int)puVar5;
      }
      return;
    }
    iVar3 = FUN_00024638(0,2);
    *param_1 = iVar3;
  }
  return;
}
