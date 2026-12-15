// 功能：构造 Widget 对象。
// 名称：Widget
// 地址：0xbcffc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Widget::Widget(QWidget*) */

Widget * __thiscall Widget::Widget(Widget *this,QWidget *param_1)

{
  InstanceElecConsume *this_00;

  BaseWidget::BaseWidget((BaseWidget *)this,param_1);
  *(undefined **)(this + 8) = &DAT_02127660;
  *(undefined ***)this = &PTR_metaObject_02127540;
  *(undefined4 **)(this + 0x264) = &QArrayData::shared_null;
  if (InstanceElecConsume::instance == (InstanceElecConsume *)0x0) {
    this_00 = operator_new(0x28);
    InstanceElecConsume::InstanceElecConsume(this_00,(QObject *)this);
    InstanceElecConsume::instance = this_00;
  }
  CustomFunction::GetInstance((QObject *)this);
  QWidget::setFocusPolicy(this,0xb);
  return this;
}
