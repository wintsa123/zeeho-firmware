// 功能：BaseBar 按钮点击分发：根据按钮 ID 与能力位掩码决定发出互联入口信号或向 BaseControl 发送用户事件。
// 名称：btnClicked
// 地址：0x41e95b40
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BaseBar::btnClicked(QString) */

void __thiscall BaseBar::btnClicked(BaseBar *this,QString *param_2)

{
  QDebug *pQVar1;
  int iVar2;
  BaseControl *pBVar3;
  undefined4 uVar4;
  QString aQStack_3c [4];
  undefined4 local_38;
  int local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  char *local_28;
  char *local_24;
  char *local_20;

  local_30 = 1;
  uStack_2c = 0xeb;
  local_28 = "base/basebar.cpp";
  local_24 = "void BaseBar::btnClicked(QString)";
  local_20 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_38,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[comwidget.cpp]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BaseBar]btnClicked");
  QDebug::operator<<(pQVar1,param_2);
  QDebug::~QDebug((QDebug *)&local_38);
  SpIconButton::buttonID();
  iVar2 = operator==(param_2,(QString *)&local_30);
  QString::~QString((QString *)&local_30);
  if (iVar2 == 0) {
    SpIconButton::buttonID();
    iVar2 = operator==(param_2,(QString *)&local_30);
    QString::~QString((QString *)&local_30);
    if (iVar2 == 0) {
      SpIconButton::buttonID();
      iVar2 = operator==(param_2,(QString *)&local_30);
      QString::~QString((QString *)&local_30);
      if (iVar2 == 0) {
        return;
      }
      QString::QString((QString *)&local_30,"home");
      btnClickedSig(this,(QString *)&local_30);
      QString::~QString((QString *)&local_30);
      if (this[0x29] == (BaseBar)0x0) {
        signalSlotsConnect(this);
        return;
      }
      btnClickedSigToCp(this);
      return;
    }
    iVar2 = *(int *)(this + 0x20);
    if (iVar2 << 0x19 < 0) {
      pBVar3 = (BaseControl *)BaseControl::getInstance();
      QString::QString(aQStack_3c,"androidauto");
      QVariant::QVariant((QVariant *)&local_30,true);
      local_38 = 0;
      local_34 = 0;
      uVar4 = BaseControl::sendUserEvent
                        (pBVar3,aQStack_3c,6,(QString *)&local_30,1,(QDebug *)&local_38);
      if (local_34 != 0) {
        FUN_41e94dd2();
      }
      QVariant::~QVariant((QVariant *)&local_30);
      QString::~QString(aQStack_3c);
      QString::QString((QString *)&local_30,"AndroidAuto");
      BaseControl::showDeviceSelectDialog(pBVar3,(QString *)&local_30,uVar4);
    }
    else if (iVar2 << 0x18 < 0) {
      QString::QString((QString *)&local_30,"autolink");
      btnClickedSig(this,(QString *)&local_30);
    }
    else {
      if (-1 < iVar2 << 0x1e) {
        return;
      }
      QString::QString((QString *)&local_30,"iosmirror");
      btnClickedSig(this,(QString *)&local_30);
    }
  }
  else if (*(int *)(this + 0x20) << 0x16 < 0) {
    QString::QString((QString *)&local_30,"airplay");
    btnClickedSig(this,(QString *)&local_30);
  }
  else {
    QString::QString((QString *)&local_30,"carplay");
    btnClickedSig(this,(QString *)&local_30);
  }
  QString::~QString((QString *)&local_30);
  return;
}
