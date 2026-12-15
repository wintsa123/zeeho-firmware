// 功能：构造 SetupNcmTest 对象。
// 名称：SetupNcmTest
// 地址：0x9ee80
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupNcmTest::SetupNcmTest(QRect, QWidget*) */

SetupNcmTest * __thiscall SetupNcmTest::SetupNcmTest(SetupNcmTest *this)

{
  Ui_NcmTestForm *this_00;
  undefined4 uVar1;
  undefined4 in_stack_00000004;
  QDebug aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  QString::QString((QString *)&local_3c,"setup ncm test");
  BaseView::BaseView((BaseView *)this,(QString *)&local_3c,in_stack_00000004);
  QString::~QString((QString *)&local_3c);
  *(undefined ***)this = &PTR_metaObject_0018a060;
  *(undefined ***)(this + 8) = &PTR__SetupNcmTest_0018a130;
  this_00 = operator_new(0x70);
  *(Ui_NcmTestForm **)(this + 0x20) = this_00;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  memset(this + 0x30,0,2000);
  Ui_NcmTestForm::setupUi(this_00,(QWidget *)this);
  QWidget::setGeometry(this);
  if (*(int *)(this + 0x24) == 0) {
    uVar1 = spplfctrl::SPPlatformControl::GetInstance();
    local_3c = 1;
    uStack_38 = 0x1d;
    *(undefined4 *)(this + 0x24) = uVar1;
    local_34 = "src/extendedview/setupncmtest.cpp";
    local_30 = "SetupNcmTest::SetupNcmTest(QRect, QWidget*)";
    local_2c = "default";
    QMessageLogger::debug();
    QDebug::operator<<(aQStack_40,"supermenuWidget instance");
    QDebug::~QDebug(aQStack_40);
  }
  initWidget();
  return this;
}
