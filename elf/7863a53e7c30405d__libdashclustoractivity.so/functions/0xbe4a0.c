// 功能：QVector<QPoint>::reallocData：按新长度重分配/复用 QPoint 定长元素数组，复制旧元素并补零新增项，最后释放旧共享块。
// 名称：reallocData
// 地址：0xbe4a0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QVector<QPoint>::reallocData(int, int, QFlags<QArrayData::AllocationOption>) */

void __thiscall
QVector<QPoint>::reallocData(QVector<QPoint> *this,int param_1,uint param_2,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  RefCount *pRVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  RefCount *pRVar7;
  uint uVar8;
  undefined4 *puVar9;
  size_t __n;
  RefCount *pRVar10;
  undefined4 *__src;

  pRVar7 = *(RefCount **)this;
  uVar8 = *(uint *)pRVar7;
  if (param_2 == 0) {
    pRVar7 = (RefCount *)&QArrayData::shared_null;
  }
  else if (((*(uint *)(pRVar7 + 8) & 0x7fffffff) == param_2) && (uVar8 < 2)) {
    if (*(int *)(pRVar7 + 4) < param_1) {
      iVar2 = *(int *)(pRVar7 + 0xc);
      for (pRVar10 = pRVar7 + iVar2 + *(int *)(pRVar7 + 4) * 8;
          pRVar7 + iVar2 + param_1 * 8 != pRVar10; pRVar10 = pRVar10 + 8) {
        *(undefined4 *)pRVar10 = 0;
        *(undefined4 *)(pRVar10 + 4) = 0;
      }
    }
    *(int *)(pRVar7 + 4) = param_1;
  }
  else {
    pRVar7 = (RefCount *)QTypedArrayData<QPoint>::allocate(param_2,param_4);
    if (pRVar7 == (RefCount *)0x0) {
      qBadAlloc();
    }
    iVar5 = *(int *)this;
    *(int *)(pRVar7 + 4) = param_1;
    iVar2 = *(int *)(iVar5 + 4);
    __src = (undefined4 *)(iVar5 + *(int *)(iVar5 + 0xc));
    if (param_1 <= iVar2) {
      iVar2 = param_1;
    }
    puVar6 = (undefined4 *)(iVar5 + *(int *)(iVar5 + 0xc) + iVar2 * 8);
    pRVar10 = pRVar7 + *(int *)(pRVar7 + 0xc);
    if (uVar8 < 2) {
      __n = (int)puVar6 - (int)__src;
      memcpy(pRVar10,__src,__n);
    }
    else {
      pRVar3 = pRVar10;
      for (puVar9 = __src; puVar9 != puVar6; puVar9 = puVar9 + 2) {
        uVar1 = *puVar9;
        *(undefined4 *)(pRVar3 + 4) = puVar9[1];
        *(undefined4 *)pRVar3 = uVar1;
        pRVar3 = pRVar3 + 8;
      }
      __n = (int)puVar9 - (int)__src;
    }
    iVar2 = *(int *)this;
    pRVar10 = pRVar10 + __n;
    if (*(int *)(iVar2 + 4) < param_1) {
      iVar5 = *(int *)(pRVar7 + 4);
      iVar4 = *(int *)(pRVar7 + 0xc);
      for (; pRVar10 != pRVar7 + iVar4 + iVar5 * 8; pRVar10 = pRVar10 + 8) {
        *(undefined4 *)pRVar10 = 0;
        *(undefined4 *)(pRVar10 + 4) = 0;
      }
    }
    pRVar7[0xb] = (RefCount)((byte)pRVar7[0xb] & 0x7f | *(byte *)(iVar2 + 0xb) & 0x80);
  }
  if (pRVar7 != *(RefCount **)this) {
    iVar2 = QtPrivate::RefCount::deref(*(RefCount **)this);
    if (iVar2 == 0) {
      QTypedArrayData<QPoint>::deallocate(*(QArrayData **)this);
    }
    *(RefCount **)this = pRVar7;
  }
  return;
}
