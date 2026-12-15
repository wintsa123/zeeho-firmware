// 功能：构造 ComMessage 对象。
// 名称：ComMessage
// 地址：0x41e9caa4
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComMessage::ComMessage(QRect, QString, QWidget*) */

ComMessage * __thiscall
ComMessage::ComMessage
          (ComMessage *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,int *param_6,undefined4 param_7)

{
  Ui_ComMessageForm *this_00;

  QWidget::QWidget((QWidget *)this,param_7,0,param_4,param_4);
  *(undefined ***)this = &PTR_metaObject_41f04b60;
  *(undefined ***)(this + 8) = &PTR__ComMessage_41f04c30;
  this_00 = operator_new(0x18);
  *(Ui_ComMessageForm **)(this + 0x18) = this_00;
  Ui_ComMessageForm::setupUi(this_00,(QWidget *)this);
  if (*(int *)(*param_6 + 4) != 0) {
    QWidget::hide();
    QLabel::setText(*(QString **)(*(int *)(this + 0x18) + 0x10));
  }
  QWidget::setGeometry(this);
  return this;
}
