// 功能：析构 QList 对象。
// 名称：~QList
// 地址：0x41ea712a
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<QStandardItem*>::~QList() */

QList<QStandardItem*> * __thiscall QList<QStandardItem*>::~QList(QList<QStandardItem*> *this)

{
  int iVar1;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    QListData::dispose(*(Data **)this);
  }
  return this;
}
