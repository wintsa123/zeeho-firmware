// 功能：BaseWidget：更新 TC_flault。
// 名称：update_TC_flault
// 地址：0x1011b0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::update_TC_flault(int) */

void __thiscall BaseWidget::update_TC_flault(BaseWidget *this,int param_1)

{
  char cVar1;
  QDebug *pQVar2;
  int iVar3;
  code *pcVar4;
  QDebug aQStack_58 [4];
  QDateTime aQStack_54 [4];
  QString aQStack_50 [4];
  QString aQStack_4c [4];
  QString aQStack_48 [4];
  QString aQStack_44 [4];
  QString aQStack_40 [4];
  undefined4 local_3c;
  undefined4 local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  IpcModule::get_ipc_setItem2();
  cVar1 = local_3c._1_1_;
  local_3c = 1;
  local_38 = 0xb9d;
  local_34 = "../../../baseview/basewidget.cpp";
  local_30 = "void BaseWidget::update_TC_flault(int)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_58,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_50,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_4c);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_4c);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0xb9d);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"update_TC_flault");
  QString::QString(aQStack_48,"===|update_TC_flault: %1, %2");
  QString::arg(aQStack_44,aQStack_48,param_1,0,10,0x20);
  QString::arg(aQStack_40,aQStack_44,cVar1,0,10,0x20);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_40);
  QDebug::operator<<(pQVar2,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QString::~QString(aQStack_50);
  QDateTime::~QDateTime(aQStack_54);
  QDebug::~QDebug(aQStack_58);
  *(undefined4 *)(this + 0xc4) = 1;
  iVar3 = ConfigWord::GetInstance();
  if ((*(byte *)(iVar3 + 0xe) & 0x18) == 0) {
    *(uint *)(this + 0xc4) = (*(byte *)(iVar3 + 0xe) & 0x1f) >> 3;
LAB_00101656:
    iVar3 = **(int **)(this + 0x44);
LAB_00101386:
    pcVar4 = *(code **)(iVar3 + 0x26c);
    goto LAB_0010137c;
  }
  iVar3 = ConfigWord::GetInstance();
  if (((*(char *)(iVar3 + 10) == '\x19') ||
      (iVar3 = ConfigWord::GetInstance(), *(char *)(iVar3 + 10) == -0x80)) ||
     (iVar3 = ConfigWord::GetInstance(), *(char *)(iVar3 + 10) == -0x7f)) {
    if (param_1 == 3) goto LAB_001012fc;
    if (1 < (uint)param_1) {
      return;
    }
    iVar3 = **(int **)(this + 0x44);
    if (cVar1 == '\0') {
      *(undefined4 *)(this + 0xc4) = 0;
      goto LAB_00101392;
    }
    if (param_1 == 0) {
      *(undefined4 *)(this + 0xc4) = 0;
      goto LAB_00101386;
    }
    *(undefined4 *)(this + 0xc4) = 2;
  }
  else {
    iVar3 = ConfigWord::GetInstance();
    if (*(char *)(iVar3 + 10) != '\x1b') {
      return;
    }
    if (param_1 == 6) {
      local_3c = 1;
      local_38 = 0xbb5;
      local_34 = "../../../baseview/basewidget.cpp";
      local_30 = "void BaseWidget::update_TC_flault(int)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_4c,"[BaseWidget]");
      QDateTime::currentDateTime();
      QString::QString(aQStack_44,"yyyy-MM-dd hh:mm:ss");
      QDateTime::toString(aQStack_40);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_40);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0xbb5);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"update_TC_flault");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"===|update_TC_flault 6");
      QDebug::operator<<(pQVar2,endl);
      QString::~QString(aQStack_40);
      QString::~QString(aQStack_44);
      QDateTime::~QDateTime((QDateTime *)aQStack_48);
      QDebug::~QDebug((QDebug *)aQStack_4c);
      *(undefined4 *)(this + 0xc4) = 2;
      return;
    }
    if ((param_1 != 2) && (param_1 != 5)) {
      if (param_1 == 3) {
        local_3c = 1;
        local_38 = 0xbbe;
        local_34 = "../../../baseview/basewidget.cpp";
        local_30 = "void BaseWidget::update_TC_flault(int)";
        local_2c = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_4c,"[BaseWidget]");
        QDateTime::currentDateTime();
        QString::QString(aQStack_44,"yyyy-MM-dd hh:mm:ss");
        QDateTime::toString(aQStack_40);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_40);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0xbbe);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"update_TC_flault");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"===|update_TC_flault 3");
        QDebug::operator<<(pQVar2,endl);
        QString::~QString(aQStack_40);
        QString::~QString(aQStack_44);
        QDateTime::~QDateTime((QDateTime *)aQStack_48);
        QDebug::~QDebug((QDebug *)aQStack_4c);
        *(undefined4 *)(this + 0xc4) = 0;
        iVar3 = **(int **)(this + 0x44);
LAB_00101392:
        pcVar4 = *(code **)(iVar3 + 0x260);
        goto LAB_0010137c;
      }
      local_3c = 1;
      if (param_1 == 1) {
        local_38 = 0xbc3;
        local_34 = "../../../baseview/basewidget.cpp";
        local_30 = "void BaseWidget::update_TC_flault(int)";
        local_2c = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_4c,"[BaseWidget]");
        QDateTime::currentDateTime();
        QString::QString(aQStack_44,"yyyy-MM-dd hh:mm:ss");
        QDateTime::toString(aQStack_40);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_40);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0xbc3);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"update_TC_flault");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"===|update_TC_flault 1");
        QDebug::operator<<(pQVar2,endl);
        QString::~QString(aQStack_40);
        QString::~QString(aQStack_44);
        QDateTime::~QDateTime((QDateTime *)aQStack_48);
        QDebug::~QDebug((QDebug *)aQStack_4c);
        *(undefined4 *)(this + 0xc4) = 0;
        pcVar4 = *(code **)(**(int **)(this + 0x44) + 0x264);
        goto LAB_0010137c;
      }
      local_38 = 0xbc7;
      local_34 = "../../../baseview/basewidget.cpp";
      local_30 = "void BaseWidget::update_TC_flault(int)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_4c,"[BaseWidget]");
      QDateTime::currentDateTime();
      QString::QString(aQStack_44,"yyyy-MM-dd hh:mm:ss");
      QDateTime::toString(aQStack_40);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_40);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0xbc7);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"update_TC_flault");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"===|update_TC_flault 0/4/7");
      QDebug::operator<<(pQVar2,endl);
      QString::~QString(aQStack_40);
      QString::~QString(aQStack_44);
      QDateTime::~QDateTime((QDateTime *)aQStack_48);
      QDebug::~QDebug((QDebug *)aQStack_4c);
      *(undefined4 *)(this + 0xc4) = 0;
      goto LAB_00101656;
    }
    local_3c = 1;
    local_38 = 0xbb9;
    local_34 = "../../../baseview/basewidget.cpp";
    local_30 = "void BaseWidget::update_TC_flault(int)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_4c,"[BaseWidget]");
    QDateTime::currentDateTime();
    QString::QString(aQStack_44,"yyyy-MM-dd hh:mm:ss");
    QDateTime::toString(aQStack_40);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_40);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0xbb9);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"update_TC_flault");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"===|update_TC_flault 2/5");
    QDebug::operator<<(pQVar2,endl);
    QString::~QString(aQStack_40);
    QString::~QString(aQStack_44);
    QDateTime::~QDateTime((QDateTime *)aQStack_48);
    QDebug::~QDebug((QDebug *)aQStack_4c);
LAB_001012fc:
    *(undefined4 *)(this + 0xc4) = 0;
    iVar3 = **(int **)(this + 0x44);
  }
  pcVar4 = *(code **)(iVar3 + 0x268);
LAB_0010137c:
  (*pcVar4)();
  return;
}
