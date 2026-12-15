// 功能：由 CallInfo::qt_metacall（0x181d2a）转入，按元方法编号分派调用。
// 名称：FUN_00181c6e
// 地址：0x181c6e
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_00181c6e(CallInfo *param_1,int param_2,undefined4 param_3,int param_4)

{
  RefCount *local_14;
  undefined4 uStack_10;

  if (param_2 != 0) {
    return;
  }
  local_14 = (RefCount *)param_2;
  uStack_10 = param_3;
  switch(param_3) {
  // 调用槽 slot_BtConnectChange。
  case 0:
    CallInfo::slot_BtConnectChange
              ((int)param_1,(uchar *)**(undefined4 **)(param_4 + 4),
               (uchar *)**(undefined4 **)(param_4 + 8));
    break;
  // 调用槽 slot_btphone_append_history。
  case 1:
    QList<BtPhoneHistoryRecord>::QList
              ((QList<BtPhoneHistoryRecord> *)&local_14,*(QList **)(param_4 + 4));
    CallInfo::slot_btphone_append_history(param_1,(QList<BtPhoneHistoryRecord> *)&local_14);
    goto LAB_00181cc2;
  // 调用槽 slot_btphone_finish_history。
  case 2:
    QList<BtPhoneHistoryRecord>::QList
              ((QList<BtPhoneHistoryRecord> *)&local_14,*(QList **)(param_4 + 4));
    CallInfo::slot_btphone_finish_history(param_1,(QList<BtPhoneHistoryRecord> *)&local_14);
LAB_00181cc2:
    QList<BtPhoneHistoryRecord>::~QList((QList<BtPhoneHistoryRecord> *)&local_14);
    break;
  // 调用槽 slot_btphone_telphone_connect。
  case 3:
    local_14 = (RefCount *)**(undefined4 **)(param_4 + 4);
    QtPrivate::RefCount::ref(local_14);
    CallInfo::slot_btphone_telphone_connect(param_1,(QList<BtPhoneHistoryRecord> *)&local_14);
    goto LAB_00181cf4;
  // 调用槽 slot_btphone_telphone_disconnect。
  case 4:
    local_14 = (RefCount *)**(undefined4 **)(param_4 + 4);
    QtPrivate::RefCount::ref(local_14);
    CallInfo::slot_btphone_telphone_disconnect(param_1,(QList<BtPhoneHistoryRecord> *)&local_14);
LAB_00181cf4:
    QByteArray::~QByteArray((QByteArray *)&local_14);
    break;
  // 调用槽 slot_SerachTimerOUt。
  case 5:
    CallInfo::slot_SerachTimerOUt();
    break;
  // 分派至 CycleTimerStart。
  case 6:
    CallInfo::CycleTimerStart(param_1);
    break;
  // 分派至 CycleTimerStop。
  case 7:
    CallInfo::CycleTimerStop(param_1);
    break;
  // 调用槽 slot_cycleTimeOut。
  case 8:
    CallInfo::slot_cycleTimeOut(param_1);
  }
  return;
}
