// 功能：析构 QList 对象。
// 名称：~QList
// 地址：0x41fe97d8
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<QPixmap>::~QList() */

QList<QPixmap> * __thiscall QList<QPixmap>::~QList(QList<QPixmap> *this)

{
  int iVar1;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    FUN_41fe95fc(*(undefined4 *)this);
  }
  return this;
}
