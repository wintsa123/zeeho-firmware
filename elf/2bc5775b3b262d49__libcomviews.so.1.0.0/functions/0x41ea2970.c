// 功能：ComDialog：设置 Message。
// 名称：setMessage
// 地址：0x41ea2970
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComDialog::setMessage(QString) */

void __thiscall ComDialog::setMessage(ComDialog *this,QString *param_2)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0xf7;
  local_1c = "dialog/comdialog.cpp";
  local_18 = "void ComDialog::setMessage(QString)";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[ComDialog]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"setMessage ==");
  QDebug::operator<<(pQVar1,param_2);
  QDebug::~QDebug(aQStack_28);
  QLabel::setText(*(QString **)(*(int *)(this + 0x18) + 0x2c));
  return;
}
