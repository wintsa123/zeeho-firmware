// 功能：析构 QMap 对象。
// 名称：~QMap
// 地址：0x41e9770a
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMap<QString, int>::~QMap() */

QMap<QString,int> * __thiscall QMap<QString,int>::~QMap(QMap<QString,int> *this)

{
  int iVar1;
  QMapNodeBase *pQVar2;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    pQVar2 = *(QMapNodeBase **)this;
    if (*(QMapNode<QString,int> **)(pQVar2 + 0xc) != (QMapNode<QString,int> *)0x0) {
      QMapNode<QString,int>::destroySubTree(*(QMapNode<QString,int> **)(pQVar2 + 0xc));
      QMapDataBase::freeTree(pQVar2,*(int *)(pQVar2 + 0xc));
    }
    QMapDataBase::freeData((QMapDataBase *)pQVar2);
  }
  return this;
}
