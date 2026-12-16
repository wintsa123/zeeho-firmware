// 功能：QList：在末尾追加内容。
// 名称：append
// 地址：0x123ce8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<BtPhoneHistoryRecord>::append(BtPhoneHistoryRecord const&) */

void __thiscall
QList<BtPhoneHistoryRecord>::append(QList<BtPhoneHistoryRecord> *this,BtPhoneHistoryRecord *param_1)

{
  undefined4 uVar1;

  if (**(uint **)this < 2) {
    uVar1 = QListData::append();
    FUN_0012384c(uVar1,param_1);
  }
  else {
    uVar1 = detach_helper_grow(this,0x7fffffff,1);
    FUN_0012384c(uVar1,param_1);
  }
  return;
}
