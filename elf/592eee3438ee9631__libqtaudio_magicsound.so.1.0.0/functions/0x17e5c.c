// 功能：析构 QList 对象。
// 名称：~QList
// 地址：0x17e5c
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<int>::~QList() */

QList<int> * __thiscall QList<int>::~QList(QList<int> *this)

{
  int iVar1;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    QListData::dispose(*(Data **)this);
  }
  return this;
}
