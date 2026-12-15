// 功能：析构 QList 对象。
// 名称：~QList
// 地址：0x16a340
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<CCallbacllAdapter<DashTheme04, void> >::~QList() */

QList<CCallbacllAdapter<DashTheme04,void>> * __thiscall
QList<CCallbacllAdapter<DashTheme04,void>>::~QList(QList<CCallbacllAdapter<DashTheme04,void>> *this)

{
  int iVar1;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    FUN_00169e4e(*(undefined4 *)this);
  }
  return this;
}
