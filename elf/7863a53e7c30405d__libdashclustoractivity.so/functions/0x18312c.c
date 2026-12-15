// 功能：DialogConnect 元调用分派（qt_static_metacall）：按方法索引分派：0 signal_setMenu、1 slot_callprogress(显示并置状态3、计时器启动)、2 slot_callidle、3 来电计时刷新(slot_callProcessingTimeOut)、4 隐藏停表、5 接听呼叫 AcceptCall/状态3、6 拒接 RejectCall、7 LeftOperator_TimerSlot 定时器超时清理；含日志、Api_BtPhone 状态查询。
// 名称：FUN_0018312c
// 地址：0x18312c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_0018312c(DialogConnect *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  QDebug *pQVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  QDebug aQStack_30 [4];
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  char *pcStack_24;
  char *pcStack_20;
  char *pcStack_1c;
  char *pcStack_18;

  switch(param_2) {
  case 0:
    DialogConnect::signal_setMenu(param_1,**(uint **)(param_3 + 4));
    return;
  case 1:
    pcStack_24 = (char *)0x1;
    pcStack_20 = (char *)0x140;
    pcStack_1c = "../Menu/Dialog/DialogConnect.cpp";
    pcStack_18 = "void DialogConnect::slot_callprogress()";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)
             QDebug::operator<<((QDebug *)&uStack_28,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"DialogConnect");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slot_callprogress");
    QDebug::operator<<(pQVar2,0x140);
    QDebug::~QDebug((QDebug *)&uStack_28);
    iVar1 = Menu::GetInstance((QWidget *)0x0);
    if (*(char *)(iVar1 + 0x82) != '\0') {
      QWidget::show();
      *(undefined4 *)(param_1 + 0x44) = 3;
      QString::operator=((QString *)(param_1 + 0x70),"00:00");
      (**(code **)(*(int *)param_1 + 0x114))(param_1);
      iVar1 = *(int *)(param_1 + 0x7c);
      if ((iVar1 != 0) && (*(int *)(iVar1 + 8) < 0)) {
        QTimer::start(iVar1);
      }
    }
    return;
  case 2:
    DialogConnect::slot_callidle(param_1);
    return;
  case 3:
    if (*(int *)(param_1 + 0x84) == 0) {
      puStack_2c = &QArrayData::shared_null;
    }
    else {
      Api_BtPhone::api_getCalltime();
    }
    uVar4 = *(undefined4 *)(param_1 + 0x70);
    *(undefined4 **)(param_1 + 0x70) = puStack_2c;
    puStack_2c = (undefined4 *)uVar4;
    QString::~QString((QString *)&puStack_2c);
    QString::right((int)&puStack_2c);
    uVar4 = *(undefined4 *)(param_1 + 0x70);
    *(undefined4 **)(param_1 + 0x70) = puStack_2c;
    puStack_2c = (undefined4 *)uVar4;
    QString::~QString((QString *)&puStack_2c);
    iVar1 = Api_BtPhone::getInstance();
    puStack_2c = (undefined4 *)0x1;
    uStack_28 = 0x17f;
    pcStack_24 = "../Menu/Dialog/DialogConnect.cpp";
    pcStack_20 = "void DialogConnect::slot_callProcessingTimeOut()";
    pcStack_1c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)
             QDebug::operator<<(aQStack_30,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"DialogConnect");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)(iVar1 + 0x84));
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)(iVar1 + 0x88));
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)(iVar1 + 0x8c));
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slot_callProcessingTimeOut");
    QDebug::operator<<(pQVar2,0x17f);
    QDebug::~QDebug(aQStack_30);
    QWidget::update();
    return;
  case 4:
    QWidget::hide();
    QTimer::stop();
    return;
  case 5:
    break;
  case 6:
    if (*(int *)(param_1 + 0x44) - 1U < 3) {
      DialogConnect::RejectCall(param_1,param_1 + 0x90);
      return;
    }
    return;
  case 7:
    if (*(int *)(param_1 + 0x84) == 0) {
      iVar1 = -1;
    }
    else {
      iVar1 = Api_BtPhone::getBtPhoneState();
    }
    puVar3 = *(undefined4 **)(param_1 + 0x8c);
    if (puVar3 == (undefined4 *)0x1) {
      if (iVar1 - 4U < 2) {
        uStack_28 = 0x84;
        pcStack_24 = "../Menu/Dialog/DialogConnect.cpp";
        pcStack_20 = "void DialogConnect::LeftOperator_TimerSlot()";
        pcStack_1c = "default";
        puStack_2c = puVar3;
        QMessageLogger::debug();
        pQVar2 = (QDebug *)
                 QDebug::operator<<(aQStack_30,
                                    "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                   );
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"DialogConnect");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"LeftOperator_TimerSlot");
        QDebug::operator<<(pQVar2,0x84);
        QDebug::~QDebug(aQStack_30);
        uStack_28 = *(undefined4 *)(param_1 + 0x2c);
        *(undefined4 *)(param_1 + 0x2c) = 0;
        puStack_2c = *(undefined4 **)(param_1 + 0x28);
        *(undefined4 *)(param_1 + 0x28) = 0;
        QSharedPointer<OperatorWidget>::~QSharedPointer
                  ((QSharedPointer<OperatorWidget> *)&puStack_2c);
        iVar1 = Menu::GetInstance((QWidget *)0x0);
        FUN_00135a68(iVar1 + 0x88);
        puStack_2c = *(undefined4 **)(param_1 + 0x98);
        *(undefined4 **)(param_1 + 0x98) = &QListData::shared_null;
        QList<QSharedPointer<OperatorWidget>>::~QList
                  ((QList<QSharedPointer<OperatorWidget>> *)&puStack_2c);
        DialogConnect::signal_setMenu(param_1,1);
      }
      else if (iVar1 == 3) {
        uStack_28 = 0x8c;
        pcStack_24 = "../Menu/Dialog/DialogConnect.cpp";
        pcStack_20 = "void DialogConnect::LeftOperator_TimerSlot()";
        pcStack_1c = "default";
        puStack_2c = puVar3;
        QMessageLogger::debug();
        pQVar2 = (QDebug *)
                 QDebug::operator<<(aQStack_30,
                                    "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                   );
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"DialogConnect");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"LeftOperator_TimerSlot");
        QDebug::operator<<(pQVar2,0x8c);
        QDebug::~QDebug(aQStack_30);
        Api_BtPhone::getAndSetBtPhoneFlag(*(int *)(param_1 + 0x84));
        DialogConnect::slot_callidle(param_1);
      }
    }
    *(undefined4 *)(param_1 + 0x8c) = 0;
    QTimer::stop();
    return;
  default:
    return;
  }
  if (*(int *)(param_1 + 0x44) == 1) {
    DialogConnect::AcceptCall(param_1,param_1 + 0x90);
    *(undefined4 *)(param_1 + 0x44) = 3;
    QString::operator=((QString *)(param_1 + 0x70),"00:00");
    (**(code **)(*(int *)param_1 + 0x114))(param_1);
    QWidget::update();
    iVar1 = Menu::GetInstance((QWidget *)0x0);
    FUN_00135a68(iVar1 + 0x88);
    return;
  }
  return;
}
