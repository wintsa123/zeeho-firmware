// 功能：构造 SetupParkLine 对象。
// 名称：SetupParkLine
// 地址：0x88b30
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupParkLine::SetupParkLine(QRect, QWidget*) */

SetupParkLine * __thiscall
SetupParkLine::SetupParkLine
          (SetupParkLine *this,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
          undefined4 param_6)

{
  void *pvVar1;
  Parklines *this_00;
  Connection aCStack_3c [4];
  undefined4 local_38;
  int iStack_34;
  undefined4 local_30;
  int local_2c;

  QString::QString((QString *)&local_38,"setup ParkLine");
  BaseView::BaseView((BaseView *)this,(QString *)&local_38,param_6);
  QString::~QString((QString *)&local_38);
  *(undefined ***)this = &PTR_metaObject_00189664;
  *(undefined ***)(this + 8) = &PTR__SetupParkLine_00189734;
  pvVar1 = operator_new(0x18);
  *(void **)(this + 0x20) = pvVar1;
  *(undefined4 *)(this + 0x24) = 0;
  QWidget::setGeometry(this);
  Ui_SetupParkline::setupUi(*(Ui_SetupParkline **)(this + 0x20),(QWidget *)this);
  QObject::connect(aCStack_3c,*(undefined4 *)(*(int *)(this + 0x20) + 8),"2btnClicked(QString)",this
                   ,"1exit()",0);
  QMetaObject::Connection::~Connection(aCStack_3c);
  this_00 = operator_new(0x3c);
  Parklines::Parklines(this_00,(QWidget *)this);
  QObject::connect((QString *)&local_38,*(undefined4 *)(*(int *)(this + 0x20) + 0x10),
                   "2btnClicked(QString)",this_00,"1lineSave()",0);
  QMetaObject::Connection::~Connection((Connection *)&local_38);
  iStack_34 = param_3 + 0x58;
  *(Parklines **)(this + 0x24) = this_00;
  local_2c = iStack_34 + (param_5 - param_3) + -0x58;
  local_38 = param_2;
  local_30 = param_4;
  QWidget::setGeometry(this_00);
  return this;
}
