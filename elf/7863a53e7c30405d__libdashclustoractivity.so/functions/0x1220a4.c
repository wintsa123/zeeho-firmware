// 功能：析构 QList 对象。
// 名称：~QList
// 地址：0x1220a4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<BtPhoneHistoryState>::~QList() */

QList<BtPhoneHistoryState> * __thiscall
QList<BtPhoneHistoryState>::~QList(QList<BtPhoneHistoryState> *this)

{
  int iVar1;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    FUN_00121c76(*(undefined4 *)this);
  }
  return this;
}
