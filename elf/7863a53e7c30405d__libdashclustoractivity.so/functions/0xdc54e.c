// 功能：析构 QList 对象。
// 名称：~QList
// 地址：0xdc54e
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<PassNumberSeclect*>::~QList() */

QList<PassNumberSeclect*> * __thiscall
QList<PassNumberSeclect*>::~QList(QList<PassNumberSeclect*> *this)

{
  int iVar1;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    QListData::dispose(*(Data **)this);
  }
  return this;
}
