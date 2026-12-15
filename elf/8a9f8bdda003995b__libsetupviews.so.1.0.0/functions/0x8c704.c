// 功能：Ui_SpeakerTestForm::retranslateUi：设置扬声器测试界面标题、Return 返回按钮，以及 Tone、typeDec、typeAdd、Center、Rear R、Rear L、Front R、Front L、Sub W.L 标签和 6 个 SpLockButton、2 个 SpIconButton 的按钮 ID/文本。
// 名称：retranslateUi
// 地址：0x8c704
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* Ui_SpeakerTestForm::retranslateUi(QWidget*) */

void Ui_SpeakerTestForm::retranslateUi(QWidget *param_1)

{
  QString *in_r1;
  QString *pQVar1;
  QString aQStack_14 [4];

  QCoreApplication::translate((char *)aQStack_14,"SpeakerTestForm","Form",0);
  QWidget::setWindowTitle(in_r1);
  QString::~QString(aQStack_14);
  pQVar1 = *(QString **)(param_1 + 0x10);
  QCoreApplication::translate((char *)aQStack_14,"SpeakerTestForm","Return",0);
  SpHorStrButton::setDisplayString(pQVar1);
  QString::~QString(aQStack_14);
  pQVar1 = *(QString **)(param_1 + 0x18);
  QCoreApplication::translate((char *)aQStack_14,"SpeakerTestForm","Speaker Test",0);
  QLabel::setText(pQVar1);
  QString::~QString(aQStack_14);
  pQVar1 = *(QString **)(param_1 + 0x30);
  QCoreApplication::translate((char *)aQStack_14,"SpeakerTestForm","typeDec",0);
  SpIconButton::setButtonID(pQVar1);
  QString::~QString(aQStack_14);
  pQVar1 = *(QString **)(param_1 + 0x34);
  QCoreApplication::translate((char *)aQStack_14,"SpeakerTestForm","Tone",0);
  QLabel::setText(pQVar1);
  QString::~QString(aQStack_14);
  pQVar1 = *(QString **)(param_1 + 0x38);
  QCoreApplication::translate((char *)aQStack_14,"SpeakerTestForm","typeAdd",0);
  SpIconButton::setButtonID(pQVar1);
  QString::~QString(aQStack_14);
  pQVar1 = *(QString **)(param_1 + 0x44);
  QCoreApplication::translate((char *)aQStack_14,"SpeakerTestForm","center",0);
  SpLockButton::setButtonID(pQVar1);
  QString::~QString(aQStack_14);
  pQVar1 = *(QString **)(param_1 + 0x44);
  QCoreApplication::translate((char *)aQStack_14,"SpeakerTestForm","Center",0);
  SpLockButton::setDisplayText(pQVar1);
  QString::~QString(aQStack_14);
  pQVar1 = *(QString **)(param_1 + 0x70);
  QCoreApplication::translate((char *)aQStack_14,"SpeakerTestForm","RearR",0);
  SpLockButton::setButtonID(pQVar1);
  QString::~QString(aQStack_14);
  pQVar1 = *(QString **)(param_1 + 0x70);
  QCoreApplication::translate((char *)aQStack_14,"SpeakerTestForm","Rear R",0);
  SpLockButton::setDisplayText(pQVar1);
  QString::~QString(aQStack_14);
  pQVar1 = *(QString **)(param_1 + 0x88);
  QCoreApplication::translate((char *)aQStack_14,"SpeakerTestForm","RearL",0);
  SpLockButton::setButtonID(pQVar1);
  QString::~QString(aQStack_14);
  pQVar1 = *(QString **)(param_1 + 0x88);
  QCoreApplication::translate((char *)aQStack_14,"SpeakerTestForm","Rear L",0);
  SpLockButton::setDisplayText(pQVar1);
  QString::~QString(aQStack_14);
  pQVar1 = *(QString **)(param_1 + 0x8c);
  QCoreApplication::translate((char *)aQStack_14,"SpeakerTestForm","frontR",0);
  SpLockButton::setButtonID(pQVar1);
  QString::~QString(aQStack_14);
  pQVar1 = *(QString **)(param_1 + 0x8c);
  QCoreApplication::translate((char *)aQStack_14,"SpeakerTestForm","Front R",0);
  SpLockButton::setDisplayText(pQVar1);
  QString::~QString(aQStack_14);
  pQVar1 = *(QString **)(param_1 + 0x90);
  QCoreApplication::translate((char *)aQStack_14,"SpeakerTestForm","FrontL",0);
  SpLockButton::setButtonID(pQVar1);
  QString::~QString(aQStack_14);
  pQVar1 = *(QString **)(param_1 + 0x90);
  QCoreApplication::translate((char *)aQStack_14,"SpeakerTestForm","Front L",0);
  SpLockButton::setDisplayText(pQVar1);
  QString::~QString(aQStack_14);
  pQVar1 = *(QString **)(param_1 + 0x94);
  QCoreApplication::translate((char *)aQStack_14,"SpeakerTestForm","SubWL",0);
  SpLockButton::setButtonID(pQVar1);
  QString::~QString(aQStack_14);
  pQVar1 = *(QString **)(param_1 + 0x94);
  QCoreApplication::translate((char *)aQStack_14,"SpeakerTestForm","Sub W.L",0);
  SpLockButton::setDisplayText(pQVar1);
  QString::~QString(aQStack_14);
  return;
}
