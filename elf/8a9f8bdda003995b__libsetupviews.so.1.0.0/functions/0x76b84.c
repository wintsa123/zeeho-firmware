// 功能：Ui_SetupEqForm::retranslateUi：设置窗口标题 "Form"、返回按钮 "Return"，并把音效页各标签设为 "Driver"/"Balance"/"Fade"。
// 名称：retranslateUi
// 地址：0x76b84
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* Ui_SetupEqForm::retranslateUi(QWidget*) */

void Ui_SetupEqForm::retranslateUi(QWidget *param_1)

{
  QString *in_r1;
  QString *pQVar1;
  QString aQStack_14 [4];

  QCoreApplication::translate((char *)aQStack_14,"SetupEqForm","Form",0);
  QWidget::setWindowTitle(in_r1);
  QString::~QString(aQStack_14);
  pQVar1 = *(QString **)(param_1 + 0x10);
  QCoreApplication::translate((char *)aQStack_14,"SetupEqForm","Return",0);
  SpHorStrButton::setDisplayString(pQVar1);
  QString::~QString(aQStack_14);
  pQVar1 = *(QString **)(param_1 + 0x100);
  QCoreApplication::translate((char *)aQStack_14,"SetupEqForm","Driver",0);
  QLabel::setText(pQVar1);
  QString::~QString(aQStack_14);
  pQVar1 = *(QString **)(param_1 + 0x130);
  QCoreApplication::translate((char *)aQStack_14,"SetupEqForm","Balance",0);
  QLabel::setText(pQVar1);
  QString::~QString(aQStack_14);
  pQVar1 = *(QString **)(param_1 + 0x134);
  QCoreApplication::translate((char *)aQStack_14,"SetupEqForm","Fade",0);
  QLabel::setText(pQVar1);
  QString::~QString(aQStack_14);
  pQVar1 = *(QString **)(param_1 + 0x1a0);
  QCoreApplication::translate((char *)aQStack_14,"SetupEqForm","Driver",0);
  QLabel::setText(pQVar1);
  QString::~QString(aQStack_14);
  return;
}
