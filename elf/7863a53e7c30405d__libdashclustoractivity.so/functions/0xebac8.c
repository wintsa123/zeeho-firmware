// 功能：BaseDialog：显示 FaultDialog。
// 名称：showFaultDialog
// 地址：0xebac8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseDialog::showFaultDialog(DIALOG_INFO) */

void __thiscall BaseDialog::showFaultDialog(BaseDialog *this,QString *param_2)

{
  QDebug *pQVar1;
  undefined4 uVar2;
  int iVar3;
  QDebug aQStack_54 [4];
  QDateTime aQStack_50 [4];
  QString aQStack_4c [4];
  QString aQStack_48 [4];
  int local_44 [2];
  char *local_3c;
  char *local_38;
  char *local_34;

  iVar3 = *(int *)(*(int *)(this + 4) + 8);
  (**(code **)(**(int **)(iVar3 + 0x44) + 0x4a4))();
  (**(code **)(**(int **)(iVar3 + 0x44) + 0x4a0))();
  QString::operator=((QString *)(this + 0xe0),param_2);
  local_44[0] = *(int *)(param_2 + 4);
  *(undefined4 *)(this + 0xe8) = *(undefined4 *)(param_2 + 8);
  uVar2 = *(undefined4 *)(param_2 + 0xc);
  *(int *)(this + 0xe4) = local_44[0];
  *(undefined4 *)(this + 0xec) = uVar2;
  this[0xf0] = *(BaseDialog *)(param_2 + 0x10);
  *(undefined4 *)(this + 0xf4) = *(undefined4 *)(param_2 + 0x14);
  *(undefined2 *)(this + 0xf8) = *(undefined2 *)(param_2 + 0x18);
  if (*(int *)(iVar3 + 0x198) < 5) {
    if (local_44[0] == 6) {
      local_44[0] = 1;
      local_44[1] = 0x12d;
      local_3c = "../../../baseview/basedialog.cpp";
      local_38 = "void BaseDialog::showFaultDialog(DIALOG_INFO)";
      local_34 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[BaseWidget]");
      QDateTime::currentDateTime();
      QString::QString(aQStack_4c,"yyyy-MM-dd hh:mm:ss");
      QDateTime::toString(aQStack_48);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_48);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x12d);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"showFaultDialog");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"===|showFaultDialog toast");
      QDebug::operator<<(pQVar1,endl);
      QString::~QString(aQStack_48);
      QString::~QString(aQStack_4c);
      QDateTime::~QDateTime(aQStack_50);
      QDebug::~QDebug(aQStack_54);
      DIALOG_INFO::DIALOG_INFO((DIALOG_INFO *)local_44,(DIALOG_INFO *)param_2);
      showToastDialog(this,(DIALOG_INFO *)local_44);
      QString::~QString((QString *)local_44);
      if (*(int *)(param_2 + 0xc) == 0x87) {
        iVar3 = MCUCOMModule::GetInstance();
        MCUCOMModule::mcucom_tx_soundeffect_play(iVar3);
      }
    }
    else {
      if ((local_44[0] == 2) || (local_44[0] == 5)) {
        local_44[0] = 1;
        local_44[1] = 0x13d;
        local_3c = "../../../baseview/basedialog.cpp";
        local_38 = "void BaseDialog::showFaultDialog(DIALOG_INFO)";
        local_34 = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[BaseWidget]");
        QDateTime::currentDateTime();
        QString::QString(aQStack_4c,"yyyy-MM-dd hh:mm:ss");
        QDateTime::toString(aQStack_48);
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_48);
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x13d);
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"showFaultDialog");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"===|showFaultDialog fault");
        QDebug::operator<<(pQVar1,endl);
        QString::~QString(aQStack_48);
        QString::~QString(aQStack_4c);
        QDateTime::~QDateTime(aQStack_50);
        QDebug::~QDebug(aQStack_54);
        DIALOG_INFO::DIALOG_INFO((DIALOG_INFO *)local_44,(DIALOG_INFO *)param_2);
        showWarningDialog(this,(DIALOG_INFO *)local_44);
      }
      else {
        if (local_44[0] == 7) {
          if (*(int *)(this + 0x80) == 0) {
            initCustomDialog(this);
          }
          QWidget::show();
          this[0xdc] = (BaseDialog)0x1;
          this[0x126] = (BaseDialog)0x1;
          iVar3 = ConfigWord::GetInstance();
          if (*(char *)(iVar3 + 10) == '\x1b') {
            iVar3 = MCUCOMModule::GetInstance();
            MCUCOMModule::mcucom_tx_soundeffect_play(iVar3);
          }
          local_44[1] = 0x149;
          local_44[0] = 1;
          local_3c = "../../../baseview/basedialog.cpp";
          local_38 = "void BaseDialog::showFaultDialog(DIALOG_INFO)";
          local_34 = "default";
          QMessageLogger::debug();
          pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[BaseWidget]");
          QDateTime::currentDateTime();
          QString::QString(aQStack_4c,"yyyy-MM-dd hh:mm:ss");
          QDateTime::toString(aQStack_48);
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_48);
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x149);
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"showFaultDialog");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"===|showFaultDialog DIALOG_CUSTOM");
          QDebug::operator<<(pQVar1,endl);
          QString::~QString(aQStack_48);
          QString::~QString(aQStack_4c);
          QDateTime::~QDateTime(aQStack_50);
          QDebug::~QDebug(aQStack_54);
          return;
        }
        if (local_44[0] == 4) {
          local_44[0] = 1;
          local_44[1] = 0x14b;
          local_3c = "../../../baseview/basedialog.cpp";
          local_38 = "void BaseDialog::showFaultDialog(DIALOG_INFO)";
          local_34 = "default";
          QMessageLogger::debug();
          pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[BaseWidget]");
          QDateTime::currentDateTime();
          QString::QString(aQStack_4c,"yyyy-MM-dd hh:mm:ss");
          QDateTime::toString(aQStack_48);
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_48);
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x14b);
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"showFaultDialog");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"===|showFaultDialog maintenance");
          QDebug::operator<<(pQVar1,endl);
          QString::~QString(aQStack_48);
          QString::~QString(aQStack_4c);
          QDateTime::~QDateTime(aQStack_50);
          QDebug::~QDebug(aQStack_54);
          if (*(int *)(param_2 + 0xc) != 0x75) {
            return;
          }
          if (*(int *)(param_2 + 0x14) == 0) {
            DIALOG_INFO::DIALOG_INFO((DIALOG_INFO *)local_44,(DIALOG_INFO *)param_2);
            showMaintenanceSoonDialog(this,(DIALOG_INFO *)local_44);
          }
          else {
            if (*(int *)(param_2 + 0x14) != 1) {
              return;
            }
            DIALOG_INFO::DIALOG_INFO((DIALOG_INFO *)local_44,(DIALOG_INFO *)param_2);
            showMaintenanceDueDialog(this,(DIALOG_INFO *)local_44);
          }
        }
        else {
          if (local_44[0] == 1) {
            local_44[1] = 0x156;
            local_3c = "../../../baseview/basedialog.cpp";
            local_38 = "void BaseDialog::showFaultDialog(DIALOG_INFO)";
            local_34 = "default";
            QMessageLogger::debug();
            pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[BaseWidget]");
            QDateTime::currentDateTime();
            QString::QString(aQStack_4c,"yyyy-MM-dd hh:mm:ss");
            QDateTime::toString(aQStack_48);
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_48);
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x156);
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"showFaultDialog");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"===|showFaultDialog nfc");
            QDebug::operator<<(pQVar1,endl);
            QString::~QString(aQStack_48);
            QString::~QString(aQStack_4c);
            QDateTime::~QDateTime(aQStack_50);
            QDebug::~QDebug(aQStack_54);
            if (*(int *)(param_2 + 0xc) != 0x28) {
              return;
            }
            if (*(int *)(param_2 + 0x14) == 0) {
              showNFCDialog(this);
              return;
            }
            return;
          }
          if (local_44[0] != 3) {
            return;
          }
          local_44[0] = 1;
          local_44[1] = 0x15c;
          local_3c = "../../../baseview/basedialog.cpp";
          local_38 = "void BaseDialog::showFaultDialog(DIALOG_INFO)";
          local_34 = "default";
          QMessageLogger::debug();
          pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[BaseWidget]");
          QDateTime::currentDateTime();
          QString::QString(aQStack_4c,"yyyy-MM-dd hh:mm:ss");
          QDateTime::toString(aQStack_48);
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_48);
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x15c);
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"showFaultDialog");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"===|showFaultDialog special");
          QDebug::operator<<(pQVar1,endl);
          QString::~QString(aQStack_48);
          QString::~QString(aQStack_4c);
          QDateTime::~QDateTime(aQStack_50);
          QDebug::~QDebug(aQStack_54);
          DIALOG_INFO::DIALOG_INFO((DIALOG_INFO *)local_44,(DIALOG_INFO *)param_2);
          showHDCDialog(this,(DIALOG_INFO *)local_44);
        }
      }
      QString::~QString((QString *)local_44);
    }
  }
  return;
}
