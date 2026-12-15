// 功能：析构 QList 对象。
// 名称：~QList
// 地址：0x119ecc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<configListItem>::~QList() */

QList<configListItem> * __thiscall QList<configListItem>::~QList(QList<configListItem> *this)

{
  int iVar1;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    FUN_00119e92(*(undefined4 *)this);
  }
  return this;
}
