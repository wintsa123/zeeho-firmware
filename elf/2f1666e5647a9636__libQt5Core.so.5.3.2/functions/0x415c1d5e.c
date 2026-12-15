// 功能：QStateMachinePrivate：清除 History。
// 名称：clearHistory
// 地址：0x415c1d5e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachinePrivate::clearHistory() */

void __thiscall QStateMachinePrivate::clearHistory(QStateMachinePrivate *this)

{
  int iVar1;
  int iVar2;
  undefined1 *local_20;
  undefined1 *local_1c [2];

  local_1c[0] = QArrayData::shared_null;
  local_20 = QListData::shared_null;
  qt_qFindChildren_helper
            (*(undefined4 *)(this + 4),local_1c,&QHistoryState::staticMetaObject,&local_20,1);
  iVar2 = 0;
  FUN_414d7bdc(local_1c);
  while( true ) {
    if (*(int *)(local_20 + 0xc) - *(int *)(local_20 + 8) <= iVar2) break;
    iVar1 = FUN_415c962c(*(undefined4 *)(local_20 + (*(int *)(local_20 + 8) + iVar2) * 4 + 0x10));
    local_1c[0] = *(undefined1 **)(iVar1 + 0x50);
    iVar2 = iVar2 + 1;
    *(undefined1 **)(iVar1 + 0x50) = QListData::shared_null;
    FUN_415c64fa(local_1c);
  }
  FUN_415c653c(&local_20);
  return;
}
