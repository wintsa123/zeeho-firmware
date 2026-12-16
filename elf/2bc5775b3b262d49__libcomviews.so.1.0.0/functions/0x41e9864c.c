// 功能：BaseControl：通知 USBIFTest。
// 名称：notifyUSBIFTest
// 地址：0x41e9864c
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BaseControl::notifyUSBIFTest(QString const&, int) */

void __thiscall BaseControl::notifyUSBIFTest(BaseControl *this,QString *param_1,int param_2)

{
  QDebug *pQVar1;
  undefined4 uVar2;
  QWidget *pQVar3;
  EventPrivateData *pEVar4;
  QEvent *pQVar5;
  QObject *pQVar6;
  QPointer<QWidget> aQStack_50 [8];
  QSharedPointer<EventPrivateData> aQStack_48 [8];
  RefCount *local_40 [2];
  undefined4 local_38;
  undefined4 uStack_34;
  char *local_30;
  char *local_2c;
  char *local_28;

  local_38 = 1;
  uStack_34 = 0x219;
  local_30 = "base/basecontrol.cpp";
  local_2c = "void BaseControl::notifyUSBIFTest(const QString&, int)";
  local_28 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)local_40,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[basecontrol]");
  QDebug::operator<<(pQVar1,"notifyUSBIFTest");
  QDebug::~QDebug((QDebug *)local_40);
  local_40[0] = *(RefCount **)param_1;
  local_38 = 0x90;
  uStack_34 = 100;
  local_30 = (char *)(*(int *)(local_40[0] + 4) * 0x16 + 0x8f);
  local_2c = (char *)0x9a;
  QtPrivate::RefCount::ref(local_40[0]);
  uVar2 = spappframework::UIManager::getUIHerarchy(0);
  pQVar3 = operator_new(0x1c);
  ComMessage::ComMessage
            ((ComMessage *)pQVar3,local_38,uStack_34,local_30,local_2c,(QDebug *)local_40,uVar2);
  QPointer<QWidget>::QPointer(aQStack_50,pQVar3);
  QString::~QString((QString *)local_40);
  QWeakPointer<QObject>::QWeakPointer((QWeakPointer<QObject> *)&local_38,(QWeakPointer *)aQStack_50)
  ;
  pEVar4 = operator_new(0x30);
  spappframework::NotifyEventInfo::NotifyEventInfo
            ((NotifyEventInfo *)pEVar4,2,4,(QWeakPointer<QObject> *)&local_38,2,param_2);
  QSharedPointer<EventPrivateData>::QSharedPointer(aQStack_48,pEVar4);
  QWeakPointer<QObject>::~QWeakPointer((QWeakPointer<QObject> *)&local_38);
  QVariant::QVariant((QVariant *)&local_38,0);
  QSharedPointer<EventPrivateData>::QSharedPointer
            ((QSharedPointer<EventPrivateData> *)local_40,(QSharedPointer_conflict *)aQStack_48);
  pQVar5 = operator_new(0x30);
  SysEvent::SysEvent((SysEvent *)pQVar5,NotifyType,0,(QWeakPointer<QObject> *)&local_38,0xffffffff,
                     (QDebug *)local_40);
  QSharedPointer<EventPrivateData>::~QSharedPointer((QSharedPointer<EventPrivateData> *)local_40);
  QVariant::~QVariant((QVariant *)&local_38);
  pQVar6 = (QObject *)spappframework::UIManager::getNotifyManagerObj();
  QCoreApplication::postEvent(pQVar6,pQVar5,0);
  QSharedPointer<EventPrivateData>::~QSharedPointer(aQStack_48);
  QWeakPointer<QObject>::~QWeakPointer((QWeakPointer<QObject> *)aQStack_50);
  return;
}
