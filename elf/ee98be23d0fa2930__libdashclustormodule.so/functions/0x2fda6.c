// 功能：析构 QList 对象。
// 名称：~QList
// 地址：0x2fda6
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* QList<BtPhoneHistoryRecord>::~QList() */

QList<BtPhoneHistoryRecord> * __thiscall
QList<BtPhoneHistoryRecord>::~QList(QList<BtPhoneHistoryRecord> *this)

{
  int iVar1;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    FUN_0002f4ae(*(undefined4 *)this);
  }
  return this;
}
