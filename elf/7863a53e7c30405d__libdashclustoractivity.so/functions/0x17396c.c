// 功能：析构 QMap 对象。
// 名称：~QMap
// 地址：0x17396c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QMap<QString, DataDefalut>::~QMap() */

QMap<QString,DataDefalut> * __thiscall
QMap<QString,DataDefalut>::~QMap(QMap<QString,DataDefalut> *this)

{
  int iVar1;
  QMapNodeBase *pQVar2;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    pQVar2 = *(QMapNodeBase **)this;
    if (*(QMapNode<QString,DataDefalut> **)(pQVar2 + 0xc) != (QMapNode<QString,DataDefalut> *)0x0) {
      QMapNode<QString,DataDefalut>::destroySubTree
                (*(QMapNode<QString,DataDefalut> **)(pQVar2 + 0xc));
      QMapDataBase::freeTree(pQVar2,*(int *)(pQVar2 + 0xc));
    }
    QMapDataBase::freeData((QMapDataBase *)pQVar2);
  }
  return this;
}
