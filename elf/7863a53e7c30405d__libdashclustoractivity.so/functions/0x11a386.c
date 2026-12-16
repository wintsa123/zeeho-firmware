// 功能：FirstBaseWidget::SetCallHistory：把传入的蓝牙通话记录列表拷贝后交给内部 PhoneBookListModel（this+0x78）写入。
// 名称：SetCallHistory
// 地址：0x11a386
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* FirstBaseWidget::SetCallHistory(QList<BtPhoneHistoryRecord>) */

void FirstBaseWidget::SetCallHistory(int param_1,QList *param_2,undefined4 param_3)

{
  PhoneBookListModel *pPVar1;
  QList *pQStack_14;
  undefined4 uStack_10;

  pPVar1 = *(PhoneBookListModel **)(param_1 + 0x78);
  pQStack_14 = param_2;
  uStack_10 = param_3;
  QList<BtPhoneHistoryRecord>::QList((QList<BtPhoneHistoryRecord> *)&pQStack_14,param_2);
  PhoneBookListModel::addPhoneHistoryList(pPVar1,(QList<BtPhoneHistoryRecord> *)&pQStack_14);
  QList<BtPhoneHistoryRecord>::~QList((QList<BtPhoneHistoryRecord> *)&pQStack_14);
  return;
}
