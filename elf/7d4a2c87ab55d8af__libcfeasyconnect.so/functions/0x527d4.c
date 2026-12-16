// 功能：构造 OtaRegistrationGuidance 对象。
// 名称：OtaRegistrationGuidance
// 地址：0x527d4
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* OtaRegistrationGuidance::OtaRegistrationGuidance(QWidget*) */

OtaRegistrationGuidance * __thiscall
OtaRegistrationGuidance::OtaRegistrationGuidance(OtaRegistrationGuidance *this,QWidget *param_1)

{
  QPalette aQStack_40 [8];
  QColor aQStack_38 [16];
  QColor aQStack_28 [16];

  QWidget::QWidget((QWidget *)this,param_1,0);
  *(undefined2 *)(this + 0x18) = 0;
  *(undefined ***)this = &PTR_metaObject_000cdf00;
  *(undefined ***)(this + 8) = &PTR__OtaRegistrationGuidance_000cdfd0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  QFont::QFont((QFont *)(this + 0x24));
  *(undefined2 *)(this + 0x2c) = 0;
  *(OtaRegistrationGuidance **)(this + 0x30) = this + 0x38;
  *(undefined4 *)(this + 0x34) = 0;
  this[0x38] = (OtaRegistrationGuidance)0x0;
  QColor::QColor(aQStack_38,10);
  QColor::QColor(aQStack_28,2);
  QPalette::QPalette(aQStack_40,aQStack_38,aQStack_28);
  QWidget::setPalette((QPalette *)this);
  QPalette::~QPalette(aQStack_40);
  QWidget::setAutoFillBackground(SUB41(this,0));
  return this;
}
