// 功能：QList：比较两个值是否相等。
// 名称：operator==
// 地址：0x41f98bca
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<QString>::TEMPNAMEPLACEHOLDERVALUE(QList<QString> const&) const */

undefined4 __thiscall QList<QString>::operator==(QList<QString> *this,QList *param_1)

{
  int iVar1;
  int iVar2;
  QString *pQVar3;
  int iVar4;
  QString *pQVar5;

  iVar1 = *(int *)this;
  iVar2 = *(int *)param_1;
  iVar4 = *(int *)(iVar1 + 8);
  if (*(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8) == *(int *)(iVar1 + 0xc) - iVar4) {
    if (iVar1 == iVar2) {
      return 1;
    }
    pQVar5 = (QString *)(iVar1 + 0x10 + *(int *)(iVar1 + 0xc) * 4);
    pQVar3 = (QString *)(iVar2 + 0x10 + *(int *)(iVar2 + 0xc) * 4);
    do {
      if (pQVar5 == (QString *)(iVar1 + 0x10 + iVar4 * 4)) {
        return 1;
      }
      pQVar5 = pQVar5 + -4;
      pQVar3 = pQVar3 + -4;
      iVar2 = ::operator==(pQVar5,pQVar3);
    } while (iVar2 != 0);
  }
  return 0;
}
