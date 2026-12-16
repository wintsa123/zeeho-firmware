// 功能：构造 setupLabel 对象。
// 名称：setupLabel
// 地址：0x67e08
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* setupLabel::setupLabel(QWidget*) */

setupLabel * __thiscall setupLabel::setupLabel(setupLabel *this,QWidget *param_1)

{
  undefined4 in_r3;
  QWidget *apQStack_14 [2];

  apQStack_14[0] = param_1;
  QLabel::QLabel((QLabel *)this,param_1,0,in_r3,this);
  *(undefined ***)this = &PTR_metaObject_0018807c;
  *(undefined ***)(this + 8) = &PTR__setupLabel_0018814c;
  QLabel::setAlignment(this,0x82);
  QString::QString((QString *)apQStack_14,
                   "QLabel:disabled{font-size:24px;color:darkGray;}                   QLabel:enabled{font-size:24px;color:red;}"
                  );
  QWidget::setStyleSheet((QString *)this);
  QString::~QString((QString *)apQStack_14);
  return this;
}
