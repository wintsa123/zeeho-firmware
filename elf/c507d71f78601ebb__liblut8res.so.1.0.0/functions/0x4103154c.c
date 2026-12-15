// 功能：QVector<unsigned int>::reallocData：容量为 0 时改用 shared_null；共享计数小于 2 且容量相同则仅调整 size 并对新增元素清零；否则重新分配数据块、复制 min(旧size,新size) 个元素、把新增尾部清零并保留共享标记，最后递减并释放旧数据块。
// 名称：reallocData
// 地址：0x4103154c
// 组件：liblut8res.so.1.0.0
// 反编译器：Ghidra 12.2

/* QVector<unsigned int>::reallocData(int, int, QFlags<QArrayData::AllocationOption>) */

void __thiscall
QVector<unsigned_int>::reallocData
          (QVector<unsigned_int> *this,int param_1,uint param_2,undefined4 param_4)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  RefCount *pRVar5;
  size_t __n;

  if (param_2 == 0) {
    pRVar5 = (RefCount *)&DAT_82a3e83c;
  }
  else {
    pRVar5 = *(RefCount **)this;
    uVar4 = *(uint *)(pRVar5 + 8) & 0x7fffffff;
    if ((uVar4 == param_2) && (uVar4 = *(uint *)pRVar5, uVar4 < 2)) {
      iVar1 = *(int *)(pRVar5 + 4);
      if (iVar1 < param_1) {
        memset(pRVar5 + *(int *)(pRVar5 + 0xc) + iVar1 * 4,0,(param_1 - iVar1) * 4);
      }
      *(int *)(pRVar5 + 4) = param_1;
    }
    else {
      pRVar5 = (RefCount *)
               QTypedArrayData<unsigned_int>::allocate(param_2,param_4,param_2,uVar4,param_4);
      if (pRVar5 == (RefCount *)0x0) {
        qBadAlloc();
      }
      iVar3 = *(int *)this;
      *(int *)(pRVar5 + 4) = param_1;
      iVar1 = *(int *)(iVar3 + 4);
      pvVar2 = (void *)(iVar3 + *(int *)(iVar3 + 0xc));
      if (param_1 <= iVar1) {
        iVar1 = param_1;
      }
      __n = (iVar3 + *(int *)(iVar3 + 0xc) + iVar1 * 4) - (int)pvVar2;
      pvVar2 = memcpy(pRVar5 + *(int *)(pRVar5 + 0xc),pvVar2,__n);
      if (*(int *)(*(int *)this + 4) < param_1) {
        pvVar2 = (void *)((int)pvVar2 + __n);
        memset(pvVar2,0,(size_t)(pRVar5 + ((*(int *)(pRVar5 + 0xc) + *(int *)(pRVar5 + 4) * 4) -
                                          (int)pvVar2)));
      }
      pRVar5[0xb] = (RefCount)((byte)pRVar5[0xb] & 0x7f | *(byte *)(*(int *)this + 0xb) & 0x80);
    }
  }
  if (pRVar5 != *(RefCount **)this) {
    iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
    if (iVar1 == 0) {
      QTypedArrayData<unsigned_int>::deallocate(*(QArrayData **)this);
    }
    *(RefCount **)this = pRVar5;
  }
  return;
}
