// 功能：构造 SetupMicrophoneTest 对象。
// 名称：SetupMicrophoneTest
// 地址：0x8f05c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupMicrophoneTest::SetupMicrophoneTest(QRect, QWidget*) */

SetupMicrophoneTest * __thiscall
SetupMicrophoneTest::SetupMicrophoneTest
          (SetupMicrophoneTest *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6)

{
  Ui_MicrophoneTestForm *this_00;
  undefined4 uVar1;
  undefined4 uStack_2c;
  undefined4 uStack_28;

  uStack_2c = param_2;
  uStack_28 = param_3;
  QString::QString((QString *)&uStack_2c,"setup microphone test");
  BaseView::BaseView((BaseView *)this,(QString *)&uStack_2c,param_6);
  QString::~QString((QString *)&uStack_2c);
  *(undefined ***)this = &PTR_metaObject_00189d0c;
  *(undefined ***)(this + 8) = &PTR__SetupMicrophoneTest_00189ddc;
  this_00 = operator_new(0x3c);
  *(undefined4 *)(this + 0x24) = 0;
  *(Ui_MicrophoneTestForm **)(this + 0x20) = this_00;
  *(undefined4 **)(this + 0x28) = &QListData::shared_null;
  Ui_MicrophoneTestForm::setupUi(this_00,(QWidget *)this);
  QWidget::setGeometry(this);
  uVar1 = AudioControl::getInstance();
  *(undefined4 *)(this + 0x2c) = uVar1;
  initWidget(this);
  return this;
}
