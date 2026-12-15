// 功能：析构 QList 对象。
// 名称：~QList
// 地址：0x8327a
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<SetupDisplayData*>::~QList() */

QList<SetupDisplayData*> * __thiscall
QList<SetupDisplayData*>::~QList(QList<SetupDisplayData*> *this)

{
  int iVar1;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    QListData::dispose(*(Data **)this);
  }
  return this;
}
