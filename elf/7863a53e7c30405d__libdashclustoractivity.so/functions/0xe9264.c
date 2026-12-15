// 功能：BaseDialog：隐藏 HDCDialog。
// 名称：hideHDCDialog
// 地址：0xe9264
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseDialog::hideHDCDialog() */

void __thiscall BaseDialog::hideHDCDialog(BaseDialog *this)

{
  QDebug *pQVar1;
  QDebug aQStack_44 [4];
  QDateTime aQStack_40 [4];
  QString aQStack_3c [4];
  QString aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  local_34 = 1;
  uStack_30 = 0x379;
  local_2c = "../../../baseview/basedialog.cpp";
  local_28 = "void BaseDialog::hideHDCDialog()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_3c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_38);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_38);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x379);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"hideHDCDialog");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"===|hideHDCDialog");
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_38);
  QString::~QString(aQStack_3c);
  QDateTime::~QDateTime(aQStack_40);
  QDebug::~QDebug(aQStack_44);
  if (*(GeneralDialog **)(this + 0x108) != (GeneralDialog *)0x0) {
    GeneralDialog::clearDialog(*(GeneralDialog **)(this + 0x108));
    if (*(int **)(this + 0x108) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x108) + 0x10))();
    }
    *(undefined4 *)(this + 0x108) = 0;
  }
  *(undefined4 *)(this + 0x120) = 0;
  *(undefined2 *)(this + 0x124) = 0;
  this[0x126] = (BaseDialog)0x0;
  return;
}
