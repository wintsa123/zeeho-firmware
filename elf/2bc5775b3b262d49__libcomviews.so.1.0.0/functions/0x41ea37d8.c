// 功能：析构 QMap 对象。
// 名称：~QMap
// 地址：0x41ea37d8
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMap<QString, QImage>::~QMap() */

QMap<QString,QImage> * __thiscall QMap<QString,QImage>::~QMap(QMap<QString,QImage> *this)

{
  int iVar1;
  QMapNodeBase *pQVar2;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    pQVar2 = *(QMapNodeBase **)this;
    if (*(QMapNode<QString,QImage> **)(pQVar2 + 0xc) != (QMapNode<QString,QImage> *)0x0) {
      QMapNode<QString,QImage>::destroySubTree(*(QMapNode<QString,QImage> **)(pQVar2 + 0xc));
      QMapDataBase::freeTree(pQVar2,*(int *)(pQVar2 + 0xc));
    }
    QMapDataBase::freeData((QMapDataBase *)pQVar2);
  }
  return this;
}
