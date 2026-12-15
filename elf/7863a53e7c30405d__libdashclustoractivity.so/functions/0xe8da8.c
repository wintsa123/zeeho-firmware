// 功能：BaseDialog：隐藏 ToastDialog。
// 名称：hideToastDialog
// 地址：0xe8da8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseDialog::hideToastDialog() */

void __thiscall BaseDialog::hideToastDialog(BaseDialog *this)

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
  uStack_30 = 0x325;
  local_2c = "../../../baseview/basedialog.cpp";
  local_28 = "void BaseDialog::hideToastDialog()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_3c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_38);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_38);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x325);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"hideToastDialog");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"===|hideToastDialog");
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_38);
  QString::~QString(aQStack_3c);
  QDateTime::~QDateTime(aQStack_40);
  QDebug::~QDebug(aQStack_44);
  if (*(GeneralDialog **)(this + 0xfc) != (GeneralDialog *)0x0) {
    GeneralDialog::clearDialog(*(GeneralDialog **)(this + 0xfc));
    if (*(int **)(this + 0xfc) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0xfc) + 0x10))();
    }
    *(undefined4 *)(this + 0xfc) = 0;
  }
  *(undefined4 *)(this + 0x120) = 0;
  *(undefined2 *)(this + 0x124) = 0;
  this[0x126] = (BaseDialog)0x0;
  return;
}
