// 功能：CallInfo slot_btphone_finish_history 中可见停止定时器、请求重绘，间接调用目标待核。
// 名称：slot_btphone_finish_history
// 地址：0x124bd8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CallInfo::slot_btphone_finish_history(QList<BtPhoneHistoryRecord>) */

void __thiscall CallInfo::slot_btphone_finish_history(CallInfo *this,QList *param_2)

{
  QDebug *pQVar1;
  BtPhoneHistoryRecord *pBVar2;
  int iVar3;
  undefined4 uVar4;
  PhoneBookListModel *pPVar5;
  int iVar6;
  undefined4 *local_48;
  QDebug aQStack_44 [4];
  QDebug aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  if ((*(int *)(*(int *)param_2 + 0xc) == *(int *)(*(int *)param_2 + 8)) &&
     (-1 < *(int *)(*(int *)(this + 0xc4) + 8))) {
    QTimer::stop();
  }
  *(undefined4 *)(this + 0xcc) = 0;
  if (*(int *)(this + 0xc0) != *(int *)param_2) {
    QList<BtPhoneHistoryRecord>::QList((QList<BtPhoneHistoryRecord> *)&local_3c,param_2);
    uVar4 = *(undefined4 *)(this + 0xc0);
    *(undefined4 *)(this + 0xc0) = local_3c;
    local_3c = uVar4;
    QList<BtPhoneHistoryRecord>::~QList((QList<BtPhoneHistoryRecord> *)&local_3c);
  }
  local_3c = 1;
  uStack_38 = 0xe2;
  local_34 = "../Menu/Dialog/CallInfo.cpp";
  local_30 = "void CallInfo::slot_btphone_finish_history(QList<BtPhoneHistoryRecord>)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_40,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"CallInfo");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_btphone_finish_history");
  pQVar1 = (QDebug *)
           QDebug::operator<<(pQVar1,*(int *)(*(int *)(this + 0xc0) + 0xc) -
                                     *(int *)(*(int *)(this + 0xc0) + 8));
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_btphone_finish_history");
  QDebug::operator<<(pQVar1,0xe2);
  QDebug::~QDebug(aQStack_40);
  local_48 = &QListData::shared_null;
  for (iVar6 = 0; iVar6 < *(int *)(*(int *)param_2 + 0xc) - *(int *)(*(int *)param_2 + 8);
      iVar6 = iVar6 + 1) {
    pBVar2 = (BtPhoneHistoryRecord *)
             QList<BtPhoneHistoryRecord>::operator[]((QList<BtPhoneHistoryRecord> *)param_2,iVar6);
    QList<BtPhoneHistoryRecord>::append((QList<BtPhoneHistoryRecord> *)&local_48,pBVar2);
    local_3c = 1;
    uStack_38 = 0xe9;
    local_34 = "../Menu/Dialog/CallInfo.cpp";
    local_30 = "void CallInfo::slot_btphone_finish_history(QList<BtPhoneHistoryRecord>)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)
             QDebug::operator<<(aQStack_44,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"CallInfo");
    pQVar1 = (QDebug *)
             QDebug::operator<<(pQVar1,"slot_btphone_finish_history dialogCount before connect");
    iVar3 = QList<BtPhoneHistoryRecord>::operator[]((QList<BtPhoneHistoryRecord> *)param_2,iVar6);
    QString::fromLocal8Bit((QString *)aQStack_40,(char *)(iVar3 + 0xa4),-1);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)aQStack_40);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_btphone_finish_history");
    QDebug::operator<<(pQVar1,0xe9);
    QString::~QString((QString *)aQStack_40);
    QDebug::~QDebug(aQStack_44);
  }
  PhoneBookListModel::clearPhoneBookRecord();
  pPVar5 = *(PhoneBookListModel **)(this + 0x78);
  QList<BtPhoneHistoryRecord>::QList((QList<BtPhoneHistoryRecord> *)&local_3c,(QList *)&local_48);
  PhoneBookListModel::addPhoneHistoryList(pPVar5,(QList<BtPhoneHistoryRecord> *)&local_3c);
  QList<BtPhoneHistoryRecord>::~QList((QList<BtPhoneHistoryRecord> *)&local_3c);
  local_3c = 0xffffffff;
  uStack_38 = 0xffffffff;
  local_34 = (char *)0x0;
  local_30 = (char *)0x0;
  iVar6 = (**(code **)(**(int **)(this + 0x78) + 0x3c))
                    (*(int **)(this + 0x78),(QList<BtPhoneHistoryRecord> *)&local_3c);
  if (iVar6 != 0) {
    FirstBaseWidget::SetSelectRow((FirstBaseWidget *)this,0);
  }
  if (-1 < *(int *)(*(int *)(this + 0xc4) + 8)) {
    local_3c = 0xffffffff;
    uStack_38 = 0xffffffff;
    local_34 = (char *)0x0;
    local_30 = (char *)0x0;
    iVar6 = (**(code **)(**(int **)(this + 0x78) + 0x3c))
                      (*(int **)(this + 0x78),(QList<BtPhoneHistoryRecord> *)&local_3c);
    if (iVar6 != 0) {
      QTimer::stop();
    }
  }
  QWidget::update();
  QList<BtPhoneHistoryRecord>::~QList((QList<BtPhoneHistoryRecord> *)&local_48);
  return;
}
