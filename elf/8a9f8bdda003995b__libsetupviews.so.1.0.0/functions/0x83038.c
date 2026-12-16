// 功能：Ui_SetupDisplayForm::retranslateUi：设置窗口标题 "Form"、返回按钮文本 "Return"、亮度标签文本 "Brightness"。
// 名称：retranslateUi
// 地址：0x83038
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* Ui_SetupDisplayForm::retranslateUi(QWidget*) */

void Ui_SetupDisplayForm::retranslateUi(QWidget *param_1)

{
  QString *in_r1;
  QString *pQVar1;
  QString aQStack_14 [4];

  QCoreApplication::translate((char *)aQStack_14,"SetupDisplayForm","Form",0);
  QWidget::setWindowTitle(in_r1);
  QString::~QString(aQStack_14);
  pQVar1 = *(QString **)(param_1 + 0xc);
  QCoreApplication::translate((char *)aQStack_14,"SetupDisplayForm","Return",0);
  SpHorStrButton::setDisplayString(pQVar1);
  QString::~QString(aQStack_14);
  pQVar1 = *(QString **)(param_1 + 0x20);
  QCoreApplication::translate((char *)aQStack_14,"SetupDisplayForm","Brightness",0);
  QLabel::setText(pQVar1);
  QString::~QString(aQStack_14);
  return;
}
