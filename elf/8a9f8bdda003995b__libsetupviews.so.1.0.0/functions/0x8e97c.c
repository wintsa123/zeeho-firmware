// 功能：构造 SetupSpekTest 对象。
// 名称：SetupSpekTest
// 地址：0x8e97c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupSpekTest::SetupSpekTest(QRect, QWidget*) */

SetupSpekTest * __thiscall
SetupSpekTest::SetupSpekTest
          (SetupSpekTest *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6)

{
  Ui_SpeakerTestForm *this_00;
  undefined4 uStack_2c;
  undefined4 uStack_28;

  uStack_2c = param_2;
  uStack_28 = param_3;
  QString::QString((QString *)&uStack_2c,"setup speaker test");
  BaseView::BaseView((BaseView *)this,(QString *)&uStack_2c,param_6);
  QString::~QString((QString *)&uStack_2c);
  *(undefined ***)this = &PTR_metaObject_00189c14;
  *(undefined ***)(this + 8) = &PTR__SetupSpekTest_00189ce4;
  this_00 = operator_new(0x9c);
  *(Ui_SpeakerTestForm **)(this + 0x20) = this_00;
  *(undefined4 *)(this + 0x24) = 3;
  Ui_SpeakerTestForm::setupUi(this_00,(QWidget *)this);
  QWidget::setGeometry(this);
  initWidget();
  setSourceType(this,0);
  return this;
}
