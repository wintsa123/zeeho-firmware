// 功能：Ui_ComDialogForm 界面文案重设：设置窗口标题和默认提示文本。
// 名称：retranslateUi
// 地址：0x41e9f5ac
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* Ui_ComDialogForm::retranslateUi(QWidget*) */

void Ui_ComDialogForm::retranslateUi(QWidget *param_1)

{
  QString *in_r1;
  QString *pQVar1;
  QString aQStack_14 [4];

  QCoreApplication::translate((char *)aQStack_14,"ComDialogForm","Form",0);
  QWidget::setWindowTitle(in_r1);
  QString::~QString(aQStack_14);
  pQVar1 = *(QString **)(param_1 + 0x2c);
  QCoreApplication::translate((char *)aQStack_14,"ComDialogForm","No Message",0);
  QLabel::setText(pQVar1);
  QString::~QString(aQStack_14);
  return;
}
