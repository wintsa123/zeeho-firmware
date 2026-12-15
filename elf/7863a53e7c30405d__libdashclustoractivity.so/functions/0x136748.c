// 功能：DialogConnect::LeftOperator_TimerSlot：先取通话状态（BtPhone 对象为空则 -1，否则 Api_BtPhone::getBtPhoneState）；当 this+0x8c==1 时，若状态为 4 或 5：打印日志、清空 this+0x2c/0x28 两个 QSharedPointer、停止菜单定时器、清空 this+0x98 的 QList<QSharedPointer<OperatorWidget>> 并 signal_setMenu(this,1)；若状态为 3：打印日志并调用 getAndSetBtPhoneFlag 与 slot_callidle；最后把 this+0x8c 清零并停止自身定时器。
// 名称：LeftOperator_TimerSlot
// 地址：0x136748
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DialogConnect::LeftOperator_TimerSlot() */

void __thiscall DialogConnect::LeftOperator_TimerSlot(DialogConnect *this)

{
  int iVar1;
  QDebug *pQVar2;
  int iVar3;
  QDebug aQStack_30 [4];
  int local_2c;
  undefined4 local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  if (*(int *)(this + 0x84) == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = Api_BtPhone::getBtPhoneState();
  }
  iVar3 = *(int *)(this + 0x8c);
  if (iVar3 == 1) {
    if (iVar1 - 4U < 2) {
      local_28 = 0x84;
      local_24 = "../Menu/Dialog/DialogConnect.cpp";
      local_20 = "void DialogConnect::LeftOperator_TimerSlot()";
      local_1c = "default";
      local_2c = iVar3;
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
      local_28 = *(undefined4 *)(this + 0x2c);
      *(undefined4 *)(this + 0x2c) = 0;
      local_2c = *(int *)(this + 0x28);
      *(undefined4 *)(this + 0x28) = 0;
      QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_2c);
      iVar1 = Menu::GetInstance((QWidget *)0x0);
      FUN_00135a68(iVar1 + 0x88);
      local_2c = *(int *)(this + 0x98);
      *(undefined4 **)(this + 0x98) = &QListData::shared_null;
      QList<QSharedPointer<OperatorWidget>>::~QList
                ((QList<QSharedPointer<OperatorWidget>> *)&local_2c);
      signal_setMenu(this,1);
    }
    else if (iVar1 == 3) {
      local_28 = 0x8c;
      local_24 = "../Menu/Dialog/DialogConnect.cpp";
      local_20 = "void DialogConnect::LeftOperator_TimerSlot()";
      local_1c = "default";
      local_2c = iVar3;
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
      Api_BtPhone::getAndSetBtPhoneFlag(*(int *)(this + 0x84));
      slot_callidle(this);
    }
  }
  *(undefined4 *)(this + 0x8c) = 0;
  QTimer::stop();
  return;
}
