// 功能：由 BtPhone::qt_metacall（0x18504c）转入，按元方法编号分派调用。
// 名称：FUN_00184f68
// 地址：0x184f68
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_00184f68(BtPhone *param_1,int param_2,undefined4 param_3,int param_4)

{
  RefCount *local_14;
  undefined4 uStack_10;

  if (param_2 != 0) {
    return;
  }
  local_14 = (RefCount *)param_2;
  uStack_10 = param_3;
  switch(param_3) {
  // 调用槽 slot_deletePairedDevice。
  case 0:
    BtPhone::slot_deletePairedDevice(param_1);
    break;
  // 调用槽 slot_ClearDevice。
  case 1:
    BtPhone::slot_ClearDevice(param_1);
    break;
  // 调用槽 slot_btphone_both_connect。
  case 2:
    local_14 = (RefCount *)**(undefined4 **)(param_4 + 4);
    QtPrivate::RefCount::ref(local_14);
    BtPhone::slot_btphone_both_connect(param_1,(QByteArray *)&local_14);
    goto LAB_00184fb4;
  // 调用槽 slot_btphone_both_disconnect。
  case 3:
    local_14 = (RefCount *)**(undefined4 **)(param_4 + 4);
    QtPrivate::RefCount::ref(local_14);
    BtPhone::slot_btphone_both_disconnect(param_1,(QByteArray *)&local_14);
LAB_00184fb4:
    QByteArray::~QByteArray((QByteArray *)&local_14);
    break;
  // 调用槽 slot_local_bt_name。
  case 4:
    local_14 = (RefCount *)**(undefined4 **)(param_4 + 4);
    QtPrivate::RefCount::ref(local_14);
    BtPhone::slot_local_bt_name(param_1,(QByteArray *)&local_14);
    QString::~QString((QString *)&local_14);
    break;
  // 调用槽 slot_connectFailedTimer。
  case 5:
    BtPhone::slot_connectFailedTimer(param_1);
  }
  return;
}
