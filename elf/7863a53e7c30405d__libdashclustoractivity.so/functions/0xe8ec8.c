// 功能：BaseDialog：隐藏 WarningDialog。
// 名称：hideWarningDialog
// 地址：0xe8ec8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseDialog::hideWarningDialog() */

void __thiscall BaseDialog::hideWarningDialog(BaseDialog *this)

{
  QDebug *pQVar1;
  QDebug aQStack_54 [4];
  QDateTime aQStack_50 [4];
  QString aQStack_4c [4];
  QString aQStack_48 [4];
  QString aQStack_44 [4];
  QString aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  uStack_38 = 0x334;
  local_34 = "../../../baseview/basedialog.cpp";
  local_30 = "void BaseDialog::hideWarningDialog()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_4c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x334);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"hideWarningDialog");
  QString::QString(aQStack_44,"===|hideWarningDialog: %1");
  QString::arg(aQStack_40,aQStack_44,this + 0xe0,0,0x20);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QDateTime::~QDateTime(aQStack_50);
  QDebug::~QDebug(aQStack_54);
  if (*(GeneralDialog **)(this + 0x100) != (GeneralDialog *)0x0) {
    GeneralDialog::clearDialog(*(GeneralDialog **)(this + 0x100));
    if (*(int **)(this + 0x100) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x100) + 0x10))();
    }
    *(undefined4 *)(this + 0x100) = 0;
  }
  *(undefined4 *)(this + 0x120) = 0;
  *(undefined2 *)(this + 0x124) = 0;
  this[0x126] = (BaseDialog)0x0;
  return;
}
