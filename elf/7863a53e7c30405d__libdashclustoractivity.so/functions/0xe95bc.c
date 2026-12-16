// 功能：BaseDialog：隐藏 FaultDialog。
// 名称：hideFaultDialog
// 地址：0xe95bc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseDialog::hideFaultDialog() */

void __thiscall BaseDialog::hideFaultDialog(BaseDialog *this)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_4c [4];
  QDateTime aQStack_48 [4];
  QString aQStack_44 [4];
  QString aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  uStack_38 = 0x167;
  local_34 = "../../../baseview/basedialog.cpp";
  local_30 = "void BaseDialog::hideFaultDialog()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_4c,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_44,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_40);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x167);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"hideFaultDialog");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"===|hideFaultDialog");
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QDateTime::~QDateTime(aQStack_48);
  QDebug::~QDebug(aQStack_4c);
  iVar2 = *(int *)(this + 0xe4);
  if ((iVar2 == 2) || (iVar2 == 5)) {
    if (*(int *)(this + 0xec) == 0x84) {
      hideAlarmDialog(this);
      return;
    }
    hideWarningDialog(this);
    return;
  }
  if (iVar2 == 6) {
    if (*(int *)(this + 0x108) == 0) {
      hideToastDialog(this);
      return;
    }
  }
  else {
    if (iVar2 == 7) {
      if (*(int *)(this + 0x80) != 0) {
        QWidget::close();
        if (*(int **)(this + 0x80) != (int *)0x0) {
          (**(code **)(**(int **)(this + 0x80) + 0x10))();
        }
        *(undefined4 *)(this + 0x80) = 0;
      }
      this[0xdc] = (BaseDialog)0x0;
      this[0x126] = (BaseDialog)0x0;
      local_3c = 1;
      uStack_38 = 0x17f;
      local_34 = "../../../baseview/basedialog.cpp";
      local_30 = "void BaseDialog::hideFaultDialog()";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_4c,"[BaseWidget]");
      QDateTime::currentDateTime();
      QString::QString(aQStack_44,"yyyy-MM-dd hh:mm:ss");
      QDateTime::toString(aQStack_40);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x17f);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"hideFaultDialog");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"===|hideFaultDialog DIALOG_CUSTOM");
      QDebug::operator<<(pQVar1,endl);
      QString::~QString(aQStack_40);
      QString::~QString(aQStack_44);
      QDateTime::~QDateTime(aQStack_48);
      QDebug::~QDebug(aQStack_4c);
      return;
    }
    if (iVar2 == 4) {
      if (*(int *)(this + 0xec) == 0x75) {
        hideMaintenanceDialog(this);
        return;
      }
      return;
    }
    if (iVar2 == 1) {
      if (*(int *)(this + 0xec) != 0x28) {
        return;
      }
      if (*(int *)(this + 0xf4) == 0) {
        hideNFCDialog(this);
        return;
      }
      return;
    }
    if (iVar2 != 3) {
      return;
    }
  }
  hideHDCDialog(this);
  return;
}
