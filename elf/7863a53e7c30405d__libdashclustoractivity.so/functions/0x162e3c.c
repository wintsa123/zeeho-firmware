// 功能：构造 BaseDeviceWidget 对象。
// 名称：BaseDeviceWidget
// 地址：0x162e3c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseDeviceWidget::BaseDeviceWidget(QWidget*) */

BaseDeviceWidget * __thiscall
BaseDeviceWidget::BaseDeviceWidget(BaseDeviceWidget *this,QWidget *param_1)

{
  QPalette aQStack_40 [8];
  QColor aQStack_38 [16];
  QColor aQStack_28 [16];

  OperatorWidget::OperatorWidget((OperatorWidget *)this,param_1);
  *(undefined **)(this + 8) = &DAT_0212f7f0;
  *(undefined ***)this = &PTR_metaObject_0212f6ac;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 **)(this + 0x68) = &QArrayData::shared_null;
  *(undefined4 *)(this + 0x74) = 0xffffffff;
  *(undefined4 *)(this + 0x78) = 0xffffffff;
  QFont::QFont((QFont *)(this + 0x7c));
  QColor::invalidate();
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0x9c) = 0;
  QColor::QColor(aQStack_38,10);
  QColor::QColor(aQStack_28,0x13);
  QPalette::QPalette(aQStack_40,aQStack_38,aQStack_28);
  QWidget::setPalette((QPalette *)this);
  QPalette::~QPalette(aQStack_40);
  QWidget::setAutoFillBackground(SUB41(this,0));
  QWidget::setFocusPolicy(this,0xb);
  return this;
}
