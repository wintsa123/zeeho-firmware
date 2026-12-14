// 功能：重分配 QVector<QSharedPointer<ActivityDispInfo>> 存储：按新尺寸/容量原地扩缩或新建 QArrayData 并复制共享指针元素，销毁越界元素并释放旧数据块。
// 名称：reallocData
// 地址：0x41f9e2f0
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QVector<QSharedPointer<spappframework::ActivityDispInfo> >::reallocData(int, int,
   QFlags<QArrayData::AllocationOption>) */

void __thiscall
QVector<QSharedPointer<spappframework::ActivityDispInfo>>::reallocData
          (QVector<QSharedPointer<spappframework::ActivityDispInfo>> *this,int param_1,uint param_2,
          undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  RefCount *pRVar4;
  int iVar5;
  RefCount *pRVar6;
  int iVar7;
  undefined4 *puVar8;
  RefCount *pRVar9;
  size_t __n;
  uint uVar10;
  undefined4 *__src;
  RefCount *pRVar11;

  pRVar6 = *(RefCount **)this;
  uVar10 = *(uint *)pRVar6;
  if (param_2 == 0) {
    pRVar6 = (RefCount *)&QArrayData::shared_null;
  }
  else if (((*(uint *)(pRVar6 + 8) & 0x7fffffff) == param_2) && (uVar10 < 2)) {
    iVar3 = *(int *)(pRVar6 + 0xc);
    pRVar11 = pRVar6 + iVar3 + *(int *)(pRVar6 + 4) * 8;
    if (*(int *)(pRVar6 + 4) < param_1) {
      for (; pRVar6 + iVar3 + param_1 * 8 != pRVar11; pRVar11 = pRVar11 + 8) {
        *(undefined4 *)pRVar11 = 0;
        *(undefined4 *)(pRVar11 + 4) = 0;
      }
    }
    else {
      FUN_41f9df62();
    }
    *(int *)(pRVar6 + 4) = param_1;
  }
  else {
    pRVar6 = (RefCount *)QArrayData::allocate(8,4,param_2,param_4,this,param_1,param_2);
    if (pRVar6 == (RefCount *)0x0) {
      qBadAlloc();
    }
    iVar7 = *(int *)this;
    *(int *)(pRVar6 + 4) = param_1;
    iVar3 = *(int *)(iVar7 + 4);
    __src = (undefined4 *)(iVar7 + *(int *)(iVar7 + 0xc));
    if (param_1 <= iVar3) {
      iVar3 = param_1;
    }
    puVar8 = (undefined4 *)(iVar7 + *(int *)(iVar7 + 0xc) + iVar3 * 8);
    pRVar11 = pRVar6 + *(int *)(pRVar6 + 0xc);
    if (uVar10 < 2) {
      __n = (int)puVar8 - (int)__src;
      pRVar9 = pRVar11 + __n;
      memcpy(pRVar11,__src,__n);
      iVar3 = *(int *)this;
      if (param_1 < *(int *)(iVar3 + 4)) {
        FUN_41f9df62(iVar3 + *(int *)(iVar3 + 0xc) + param_1 * 8,
                     *(int *)(iVar3 + 0xc) + *(int *)(iVar3 + 4) * 8 + iVar3);
      }
    }
    else {
      puVar1 = __src;
      pRVar9 = pRVar11;
      while (pRVar4 = pRVar9, puVar1 != puVar8) {
        puVar2 = puVar1 + 2;
        pRVar9 = pRVar4 + 8;
        *(undefined4 *)pRVar4 = *puVar1;
        iVar3 = puVar1[1];
        *(int *)(pRVar4 + 4) = iVar3;
        puVar1 = puVar2;
        if (iVar3 != 0) {
          FUN_41f9da68(pRVar4 + 4);
        }
      }
      pRVar9 = pRVar11 + ((int)puVar1 - (int)__src);
    }
    iVar3 = *(int *)this;
    if (*(int *)(iVar3 + 4) < param_1) {
      iVar7 = *(int *)(pRVar6 + 4);
      iVar5 = *(int *)(pRVar6 + 0xc);
      for (; pRVar9 != pRVar6 + iVar5 + iVar7 * 8; pRVar9 = pRVar9 + 8) {
        *(undefined4 *)pRVar9 = 0;
        *(undefined4 *)(pRVar9 + 4) = 0;
      }
    }
    pRVar6[0xb] = (RefCount)((byte)pRVar6[0xb] & 0x7f | *(byte *)(iVar3 + 0xb) & 0x80);
  }
  if (pRVar6 != *(RefCount **)this) {
    iVar3 = QtPrivate::RefCount::deref(*(RefCount **)this);
    if (iVar3 == 0) {
      if ((param_2 == 0) || (1 < uVar10)) {
        FUN_41f9df7c();
      }
      else {
        QArrayData::deallocate(*(QArrayData **)this,8,4);
      }
    }
    *(RefCount **)this = pRVar6;
  }
  return;
}
