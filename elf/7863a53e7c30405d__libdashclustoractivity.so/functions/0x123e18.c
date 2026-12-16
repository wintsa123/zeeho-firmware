// 功能：构造 CallInfo 对象。
// 名称：CallInfo
// 地址：0x123e18
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CallInfo::CallInfo(QWidget*) */

CallInfo * __thiscall CallInfo::CallInfo(CallInfo *this,QWidget *param_1)

{
  int iVar1;
  QTimer *pQVar2;
  QDebug *pQVar3;
  undefined1 auStack_84 [4];
  undefined1 auStack_80 [4];
  undefined1 auStack_7c [4];
  undefined1 auStack_78 [4];
  code *local_74;
  undefined4 local_70;
  code *local_6c;
  undefined4 uStack_68;
  code *local_64;
  undefined4 local_60;
  code *local_5c;
  undefined4 uStack_58;
  code *local_54;
  undefined4 local_50;
  code *local_4c;
  undefined4 uStack_48;
  code *local_44;
  undefined4 local_40;
  code *local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  FirstBaseWidget::FirstBaseWidget((FirstBaseWidget *)this,param_1);
  *(undefined ***)this = &PTR_metaObject_0212bb24;
  *(undefined **)(this + 8) = &DAT_0212bc68;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 200) = 0;
  *(undefined4 *)(this + 0xcc) = 0;
  *(undefined4 *)(this + 0xd0) = 0;
  *(undefined4 **)(this + 0xc0) = &QListData::shared_null;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined2 *)(this + 0xd4) = 0;
  QString::QString((QString *)&local_3c,"border: 2px white solid;background:transparent;");
  QWidget::setStyleSheet((QString *)this);
  QString::~QString((QString *)&local_3c);
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined2 *)(this + 0xb8) = 0;
  iVar1 = Api_BtPhone::getInstance();
  *(int *)(this + 0xac) = iVar1;
  if (iVar1 == 0) {
    local_3c = (code *)0x1;
    uStack_38 = 0x13;
    local_34 = "../Menu/Dialog/CallInfo.cpp";
    local_30 = "CallInfo::CallInfo(QWidget*)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)
             QDebug::operator<<((QDebug *)&local_44,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"CallInfo");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"CallInfo connect error.");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"CallInfo");
    QDebug::operator<<(pQVar3,0x13);
    QDebug::~QDebug((QDebug *)&local_44);
  }
  else {
    QMetaObject::normalizedType((char *)&local_3c);
    QMetaType::registerNormalizedType
              ((QString *)&local_3c,
               QtMetaTypePrivate::QMetaTypeFunctionHelper<QList<BtPhoneHistoryRecord>,true>::Delete,
               QtMetaTypePrivate::QMetaTypeFunctionHelper<QList<BtPhoneHistoryRecord>,true>::Create,
               QtMetaTypePrivate::QMetaTypeFunctionHelper<QList<BtPhoneHistoryRecord>,true>::
               Destruct,QtMetaTypePrivate::QMetaTypeFunctionHelper<QList<BtPhoneHistoryRecord>,true>
                        ::Construct,4,7,0);
    QByteArray::~QByteArray((QByteArray *)&local_3c);
    local_74 = Api_BtPhone::m_signal_btphone_append_history;
    local_70 = 0;
    local_6c = slot_btphone_append_history;
    uStack_68 = 0;
    QObject::
    connect<void(Api_BtPhone::*)(QList<BtPhoneHistoryRecord>),void(CallInfo::*)(QList<BtPhoneHistoryRecord>)>
              (auStack_84,*(undefined4 *)(this + 0xac),Api_BtPhone::m_signal_btphone_append_history,
               0,this,slot_btphone_append_history,0,0);
    QMetaObject::Connection::~Connection(auStack_84);
    local_64 = Api_BtPhone::m_signal_btphone_finish_history;
    local_60 = 0;
    local_5c = slot_btphone_finish_history;
    uStack_58 = 0;
    QObject::
    connect<void(Api_BtPhone::*)(QList<BtPhoneHistoryRecord>),void(CallInfo::*)(QList<BtPhoneHistoryRecord>)>
              (auStack_80,*(undefined4 *)(this + 0xac),Api_BtPhone::m_signal_btphone_finish_history,
               0,this,slot_btphone_finish_history,0,0);
    QMetaObject::Connection::~Connection(auStack_80);
  }
  pQVar2 = operator_new(0x18);
  QTimer::QTimer(pQVar2,(QObject *)this);
  *(QTimer **)(this + 0xc4) = pQVar2;
  local_50 = 0;
  local_54 = QTimer::timeout;
  local_4c = slot_SerachTimerOUt;
  uStack_48 = 0;
  QObject::connect<void(QTimer::*)(QTimer::QPrivateSignal),void(CallInfo::*)()>
            (auStack_7c,pQVar2,QTimer::timeout,0,this,slot_SerachTimerOUt,0,0x80);
  QMetaObject::Connection::~Connection(auStack_7c);
  pQVar2 = operator_new(0x18);
  QTimer::QTimer(pQVar2,(QObject *)0x0);
  local_44 = QTimer::timeout;
  local_40 = 0;
  *(QTimer **)(this + 0xd0) = pQVar2;
  local_3c = slot_cycleTimeOut;
  uStack_38 = 0;
  QObject::connect<void(QTimer::*)(QTimer::QPrivateSignal),void(CallInfo::*)()>
            (auStack_78,pQVar2,QTimer::timeout,0,this,slot_cycleTimeOut,0,0);
  QMetaObject::Connection::~Connection(auStack_78);
  return this;
}
