// 功能：旋钮改变音量处理：把项 QString 与 int 值封装为 EventPrivateData，发送 setupmodule 用户事件(0x17)。
// 名称：volumeChangedByRotary
// 地址：0x41e99dd8
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BaseControl::volumeChangedByRotary(QString, int) */

void __thiscall BaseControl::volumeChangedByRotary(BaseControl *this,QString *param_2,int param_3)

{
  QDebug *pQVar1;
  EventPrivateData *pEVar2;
  QString aQStack_4c [4];
  QSharedPointer<EventPrivateData> aQStack_48 [8];
  undefined4 *local_40 [2];
  undefined4 local_38;
  undefined4 uStack_34;
  char *local_30;
  char *local_2c;
  char *local_28;

  local_38 = 1;
  uStack_34 = 0x13b;
  local_30 = "base/basecontrol.cpp";
  local_2c = "void BaseControl::volumeChangedByRotary(QString, int)";
  local_28 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)local_40,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[basecontrol]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BaseControl ");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"volumeChangedByRotary");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x13b);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_2);
  QDebug::operator<<(pQVar1,param_3);
  QDebug::~QDebug((QDebug *)local_40);
  local_40[0] = &QArrayData::shared_null;
  QVariant::QVariant((QVariant *)&local_38,param_3);
  pEVar2 = operator_new(0x18);
  EventPrivateData::EventPrivateData(pEVar2,(QDebug *)local_40,(QVariant *)&local_38);
  QSharedPointer<EventPrivateData>::QSharedPointer(aQStack_48,pEVar2);
  QVariant::~QVariant((QVariant *)&local_38);
  QString::~QString((QString *)local_40);
  QString::QString(aQStack_4c,"setupmodule");
  QVariant::QVariant((QVariant *)&local_38,param_2);
  QSharedPointer<EventPrivateData>::QSharedPointer
            ((QSharedPointer<EventPrivateData> *)local_40,(QSharedPointer_conflict *)aQStack_48);
  sendUserEvent(this,aQStack_4c,0x17,(QVariant *)&local_38,0,(QDebug *)local_40);
  QSharedPointer<EventPrivateData>::~QSharedPointer((QSharedPointer<EventPrivateData> *)local_40);
  QVariant::~QVariant((QVariant *)&local_38);
  QString::~QString(aQStack_4c);
  QSharedPointer<EventPrivateData>::~QSharedPointer(aQStack_48);
  return;
}
