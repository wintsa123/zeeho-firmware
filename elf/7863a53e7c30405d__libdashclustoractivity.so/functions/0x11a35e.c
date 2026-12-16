// 功能：FirstBaseWidget::SetCallBook：把传入的蓝牙电话簿记录列表拷贝一份后交给内部 PhoneBookListModel（this+0x78）写入。
// 名称：SetCallBook
// 地址：0x11a35e
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* FirstBaseWidget::SetCallBook(QList<BtPhonebookRecord>) */

void FirstBaseWidget::SetCallBook(int param_1,QList *param_2,undefined4 param_3)

{
  PhoneBookListModel *pPVar1;
  QList *pQStack_14;
  undefined4 uStack_10;

  pPVar1 = *(PhoneBookListModel **)(param_1 + 0x78);
  pQStack_14 = param_2;
  uStack_10 = param_3;
  QList<BtPhonebookRecord>::QList((QList<BtPhonebookRecord> *)&pQStack_14,param_2);
  PhoneBookListModel::addPhoneBookList(pPVar1,(QList<BtPhonebookRecord> *)&pQStack_14);
  QList<BtPhonebookRecord>::~QList((QList<BtPhonebookRecord> *)&pQStack_14);
  return;
}
