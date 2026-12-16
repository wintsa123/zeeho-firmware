// 功能：CarPlay 确认框按钮处理：OK 发送 0x10 事件、取消发送 0x11 事件，未知按钮报错并清理对话框。
// 名称：showcarplayconfirm_btnClickedSlot
// 地址：0x41e9a2b0
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BaseControl::showcarplayconfirm_btnClickedSlot(ComDialog::BtnId) */

void __thiscall BaseControl::showcarplayconfirm_btnClickedSlot(BaseControl *this,int param_2)

{
  QDebug *pQVar1;
  QString aQStack_3c [4];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  char *local_28;
  char *local_24;
  char *local_20;

  local_30 = 1;
  uStack_2c = 0x2b3;
  local_28 = "base/basecontrol.cpp";
  local_24 = "void BaseControl::showcarplayconfirm_btnClickedSlot(ComDialog::BtnId)";
  local_20 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_38,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[basecontrol]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"showcarplayconfirm_btnClickedSlot");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x2b3);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug((QDebug *)&local_38);
  if (param_2 == 0) {
    QString::QString(aQStack_3c,"carplay");
    QVariant::QVariant((QVariant *)&local_30,true);
    local_38 = 0;
    uStack_34 = 0;
    sendUserEvent(this,aQStack_3c,0x10,(QVariant *)&local_30,1,(QDebug *)&local_38);
    QSharedPointer<EventPrivateData>::~QSharedPointer((QSharedPointer<EventPrivateData> *)&local_38)
    ;
    QVariant::~QVariant((QVariant *)&local_30);
  }
  else {
    if (param_2 != 1) {
      local_30 = 1;
      uStack_2c = 0x2b9;
      local_28 = "base/basecontrol.cpp";
      local_24 = "void BaseControl::showcarplayconfirm_btnClickedSlot(ComDialog::BtnId)";
      local_20 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_38,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[basecontrol]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x2b9);
      QDebug::operator<<(pQVar1,"id is unknowed.So ignored");
      QDebug::~QDebug((QDebug *)&local_38);
      return;
    }
    QString::QString(aQStack_3c,"carplay");
    QVariant::QVariant((QVariant *)&local_30,true);
    local_38 = 0;
    uStack_34 = 0;
    sendUserEvent(this,aQStack_3c,0x11,(QVariant *)&local_30,1,(QDebug *)&local_38);
    QSharedPointer<EventPrivateData>::~QSharedPointer((QSharedPointer<EventPrivateData> *)&local_38)
    ;
    QVariant::~QVariant((QVariant *)&local_30);
  }
  QString::~QString(aQStack_3c);
  dialogTimeSlot(this);
  return;
}
