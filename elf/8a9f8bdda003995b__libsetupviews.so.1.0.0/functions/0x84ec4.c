// 功能：析构 QList 对象。
// 名称：~QList
// 地址：0x84ec4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<QByteArray>::~QList() */

QList<QByteArray> * __thiscall QList<QByteArray>::~QList(QList<QByteArray> *this)

{
  int iVar1;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    FUN_00084e5c(*(undefined4 *)this);
  }
  return this;
}
