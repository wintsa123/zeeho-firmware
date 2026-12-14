// 功能：重分配 QVector<QString> 存储：按尺寸/容量原地调整或新建 QArrayData，复制或增加 QString 引用计数，析构越界元素并释放旧数据块。
// 名称：reallocData
// 地址：0x41f9e914
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QVector<QString>::reallocData(int, int, QFlags<QArrayData::AllocationOption>) */

void QVector<QString>::reallocData(int *param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined4 *puVar2;
  RefCount *this;
  undefined4 *__src;
  undefined4 *puVar3;
  QString *pQVar4;
  RefCount *pRVar5;
  uint uVar6;
  RefCount *pRVar7;
  RefCount *pRVar8;
  undefined8 uVar9;

  pRVar5 = (RefCount *)*param_1;
  uVar6 = *(uint *)pRVar5;
  if (param_3 == 0) {
    pRVar5 = (RefCount *)&QArrayData::shared_null;
  }
  else if (((*(uint *)(pRVar5 + 8) & 0x7fffffff) == param_3) && (uVar6 < 2)) {
    uVar9 = FUN_41f9d98e(pRVar5);
    pRVar7 = (RefCount *)uVar9;
    iVar1 = param_2 * 4 + *(int *)(pRVar5 + 0xc);
    if (*(int *)(pRVar5 + 4) < (int)((ulonglong)uVar9 >> 0x20)) {
      for (; pRVar5 + iVar1 != pRVar7; pRVar7 = pRVar7 + 4) {
        *(undefined4 **)pRVar7 = &QArrayData::shared_null;
      }
    }
    else {
      for (pQVar4 = (QString *)(pRVar5 + iVar1); pQVar4 != (QString *)pRVar7; pQVar4 = pQVar4 + 4) {
        QString::~QString(pQVar4);
      }
    }
    *(int *)(pRVar5 + 4) = param_2;
  }
  else {
    pRVar5 = (RefCount *)QArrayData::allocate(4,4,param_3);
    if (pRVar5 == (RefCount *)0x0) {
      qBadAlloc();
    }
    iVar1 = *param_1;
    *(int *)(pRVar5 + 4) = param_2;
    __src = (undefined4 *)(iVar1 + *(int *)(iVar1 + 0xc));
    if (*(int *)(iVar1 + 4) < param_2) {
      puVar2 = (undefined4 *)FUN_41f9d98e();
    }
    else {
      puVar2 = (undefined4 *)(*(int *)(iVar1 + 0xc) + param_2 * 4 + iVar1);
    }
    pRVar7 = pRVar5 + *(int *)(pRVar5 + 0xc);
    if (uVar6 < 2) {
      pRVar8 = pRVar7 + ((int)puVar2 - (int)__src);
      memcpy(pRVar7,__src,(int)puVar2 - (int)__src);
      iVar1 = *param_1;
      if (param_2 < *(int *)(iVar1 + 4)) {
        uVar9 = FUN_41f9d98e(iVar1,*(int *)(iVar1 + 0xc) + param_2 * 4 + iVar1);
        for (pQVar4 = (QString *)((ulonglong)uVar9 >> 0x20); (QString *)uVar9 != pQVar4;
            pQVar4 = pQVar4 + 4) {
          QString::~QString(pQVar4);
        }
      }
    }
    else {
      pRVar8 = pRVar7;
      for (puVar3 = __src; puVar3 != puVar2; puVar3 = puVar3 + 1) {
        this = (RefCount *)*puVar3;
        *(RefCount **)pRVar8 = this;
        QtPrivate::RefCount::ref(this);
        pRVar8 = pRVar8 + 4;
      }
      pRVar8 = pRVar7 + ((int)puVar3 - (int)__src);
    }
    iVar1 = *param_1;
    if (*(int *)(iVar1 + 4) < param_2) {
      uVar9 = FUN_41f9d98e(pRVar5);
      iVar1 = (int)((ulonglong)uVar9 >> 0x20);
      for (; (RefCount *)uVar9 != pRVar8; pRVar8 = pRVar8 + 4) {
        *(undefined4 **)pRVar8 = &QArrayData::shared_null;
      }
    }
    pRVar5[0xb] = (RefCount)((byte)pRVar5[0xb] & 0x7f | *(byte *)(iVar1 + 0xb) & 0x80);
  }
  if (pRVar5 != (RefCount *)*param_1) {
    iVar1 = QtPrivate::RefCount::deref((RefCount *)*param_1);
    if (iVar1 == 0) {
      if ((param_3 == 0) || (1 < uVar6)) {
        FUN_41f9dd90();
      }
      else {
        QArrayData::deallocate((QArrayData *)*param_1,4,4);
      }
    }
    *param_1 = (int)pRVar5;
  }
  return;
}
