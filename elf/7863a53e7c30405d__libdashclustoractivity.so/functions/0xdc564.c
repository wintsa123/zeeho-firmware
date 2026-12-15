// 功能：构造 PasswordUL 对象。
// 名称：PasswordUL
// 地址：0xdc564
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PasswordUL::PasswordUL(QWidget*) */

PasswordUL * __thiscall PasswordUL::PasswordUL(PasswordUL *this,QWidget *param_1)

{
  QPalette aQStack_40 [8];
  QColor aQStack_38 [16];
  QColor aQStack_28 [20];

  BaseTheme::BaseTheme((BaseTheme *)this,param_1);
  *(undefined ***)this = &PTR_metaObject_02128738;
  *(undefined **)(this + 8) = &DAT_02128c5c;
  *(undefined4 *)(this + 0x1e0) = 0;
  *(undefined4 *)(this + 0x1e4) = 0;
  *(undefined4 *)(this + 500) = 0;
  *(undefined4 *)(this + 0x1f8) = 0;
  *(undefined4 *)(this + 0x1fc) = 0;
  *(undefined4 *)(this + 0x200) = 0;
  *(undefined4 **)(this + 0x1e8) = &QListData::shared_null;
  *(undefined4 *)(this + 0x204) = 0;
  *(undefined4 *)(this + 0x208) = 0;
  *(undefined4 *)(this + 0x20c) = 0;
  this[0x210] = (PasswordUL)0x0;
  *(undefined4 *)(this + 0x214) = 10;
  *(undefined2 *)(this + 0x218) = 0;
  *(undefined4 *)(this + 0x21c) = 0;
  QWidget::setFocusPolicy(this,0xb);
  QColor::QColor(aQStack_38,10);
  QColor::QColor(aQStack_28,2);
  QPalette::QPalette(aQStack_40,aQStack_38,aQStack_28);
  QWidget::setPalette((QPalette *)this);
  QPalette::~QPalette(aQStack_40);
  QWidget::setAutoFillBackground(SUB41(this,0));
  return this;
}
