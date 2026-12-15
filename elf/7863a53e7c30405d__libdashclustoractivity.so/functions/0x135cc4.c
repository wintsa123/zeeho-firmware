// 功能：构造 DialogConnect 对象。
// 名称：DialogConnect
// 地址：0x135cc4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DialogConnect::DialogConnect(QWidget*) */

DialogConnect * __thiscall DialogConnect::DialogConnect(DialogConnect *this,QWidget *param_1)

{
  Ui_DialogConnect *this_00;
  QTimer *pQVar1;
  int iVar2;
  undefined4 *puVar3;
  QDebug *pQVar4;
  VerProcessBar *this_01;
  undefined1 auStack_7c [4];
  undefined1 auStack_78 [4];
  undefined1 auStack_74 [4];
  undefined1 auStack_70 [4];
  code *local_6c;
  undefined4 local_68;
  code *local_64;
  undefined4 uStack_60;
  code *local_5c;
  undefined4 local_58;
  code *local_54;
  undefined4 uStack_50;
  code *local_4c;
  undefined4 local_48;
  code *local_44;
  undefined4 uStack_40;
  code *local_3c;
  undefined4 local_38;
  code *local_34;
  undefined4 local_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  OperatorWidget::OperatorWidget((OperatorWidget *)this,param_1);
  *(undefined **)(this + 8) = &DAT_0212c95c;
  *(undefined ***)this = &PTR_metaObject_0212c818;
  *(undefined4 **)(this + 0x68) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x6c) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x70) = &QArrayData::shared_null;
  this_00 = operator_new(1);
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  *(Ui_DialogConnect **)(this + 0x74) = this_00;
  *(undefined4 **)(this + 0x98) = &QListData::shared_null;
  Ui_DialogConnect::setupUi(this_00,(QWidget *)this);
  pQVar1 = operator_new(0x18);
  QTimer::QTimer(pQVar1,(QObject *)this);
  *(QTimer **)(this + 0x80) = pQVar1;
  local_68 = 0;
  local_6c = QTimer::timeout;
  local_64 = slot_volumeTimeout;
  uStack_60 = 0;
  QObject::connect<void(QTimer::*)(QTimer::QPrivateSignal),void(DialogConnect::*)()>
            (auStack_7c,pQVar1,QTimer::timeout,0,this,slot_volumeTimeout,0,0);
  QMetaObject::Connection::~Connection(auStack_7c);
  pQVar1 = operator_new(0x18);
  QTimer::QTimer(pQVar1,(QObject *)this);
  local_5c = QTimer::timeout;
  local_58 = 0;
  *(QTimer **)(this + 0x7c) = pQVar1;
  local_54 = slot_callProcessingTimeOut;
  uStack_50 = 0;
  QObject::connect<void(QTimer::*)(QTimer::QPrivateSignal),void(DialogConnect::*)()>
            (auStack_78,pQVar1,QTimer::timeout,0,this,slot_callProcessingTimeOut,0,0);
  QMetaObject::Connection::~Connection(auStack_78);
  pQVar1 = operator_new(0x18);
  QTimer::QTimer(pQVar1,(QObject *)this);
  local_4c = QTimer::timeout;
  local_48 = 0;
  *(QTimer **)(this + 0x88) = pQVar1;
  local_44 = LeftOperator_TimerSlot;
  uStack_40 = 0;
  QObject::connect<void(QTimer::*)(QTimer::QPrivateSignal),void(DialogConnect::*)()>
            (auStack_74,pQVar1,QTimer::timeout,0,this,LeftOperator_TimerSlot,0,0);
  QMetaObject::Connection::~Connection(auStack_74);
  iVar2 = Api_BtPhone::getInstance();
  *(int *)(this + 0x84) = iVar2;
  if (iVar2 == 0) {
    local_34 = (code *)0x1;
    local_30 = 0x29;
    local_2c = "../Menu/Dialog/DialogConnect.cpp";
    local_28 = "DialogConnect::DialogConnect(QWidget*)";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar4 = (QDebug *)
             QDebug::operator<<((QDebug *)&local_3c,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"DialogConnect");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"DialogConnect connect error.");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"DialogConnect");
    QDebug::operator<<(pQVar4,0x29);
    QDebug::~QDebug((QDebug *)&local_3c);
  }
  else {
    local_3c = Api_BtPhone::m_signal_callidle;
    local_38 = 0;
    local_34 = slot_callidle;
    local_30 = 0;
    puVar3 = operator_new(0x10);
    *puVar3 = 1;
    puVar3[1] = QtPrivate::QSlotObject<void(DialogConnect::*)(),QtPrivate::List<>,void>::impl;
    puVar3[2] = local_34;
    puVar3[3] = local_30;
    QObject::connectImpl
              (auStack_70,iVar2,(QDebug *)&local_3c,this,&local_34,puVar3,0,0,
               &Api_BtPhone::staticMetaObject);
    QMetaObject::Connection::~Connection(auStack_70);
  }
  QString::operator=((QString *)(this + 0x70),"00:00");
  this_01 = operator_new(0x1c);
  VerProcessBar::VerProcessBar(this_01,(QWidget *)this);
  local_34 = (code *)0x3ec;
  local_30 = 0xa5;
  *(VerProcessBar **)(this + 0x78) = this_01;
  local_2c = (char *)0x3f3;
  local_28 = (char *)0x13a;
  QWidget::setGeometry((QRect *)this_01);
  QProgressBar::setTextVisible(SUB41(*(undefined4 *)(this + 0x78),0));
  QProgressBar::setRange(*(int *)(this + 0x78),1);
  QProgressBar::setValue(*(int *)(this + 0x78));
  QWidget::hide();
  return this;
}
