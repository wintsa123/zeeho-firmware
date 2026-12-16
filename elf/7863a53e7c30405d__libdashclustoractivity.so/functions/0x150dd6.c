// 功能：析构 QList 对象。
// 名称：~QList
// 地址：0x150dd6
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<_BTAddr>::~QList() */

QList<_BTAddr> * __thiscall QList<_BTAddr>::~QList(QList<_BTAddr> *this)

{
  int iVar1;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    FUN_00150482(*(undefined4 *)this);
  }
  return this;
}
