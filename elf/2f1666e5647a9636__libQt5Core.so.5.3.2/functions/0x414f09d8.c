// 功能：析构 QCryptographicHash 对象。
// 名称：~QCryptographicHash
// 地址：0x414f09d8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCryptographicHash::~QCryptographicHash() */

QCryptographicHash * __thiscall QCryptographicHash::~QCryptographicHash(QCryptographicHash *this)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  void *pvVar4;

  pvVar4 = *(void **)this;
  if (pvVar4 == (void *)0x0) {
    return this;
  }
  piVar3 = *(int **)((int)pvVar4 + 0x1a8);
  if (*piVar3 != 0) {
    if (*piVar3 == -1) goto LAB_414f09f4;
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    if (iVar2 + -1 != 0) goto LAB_414f09f4;
  }
  QArrayData::deallocate(*(QArrayData **)((int)pvVar4 + 0x1a8),1,4);
LAB_414f09f4:
  operator_delete(pvVar4);
  return this;
}
