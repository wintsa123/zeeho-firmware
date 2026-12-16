// 功能：析构 QList 对象。
// 名称：~QList
// 地址：0x114456
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<configItem>::~QList() */

QList<configItem> * __thiscall QList<configItem>::~QList(QList<configItem> *this)

{
  int iVar1;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    FUN_0011441c(*(undefined4 *)this);
  }
  return this;
}
