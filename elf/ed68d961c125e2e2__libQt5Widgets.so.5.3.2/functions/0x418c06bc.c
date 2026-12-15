// 功能：构造 QAbstractSlider 对象。
// 名称：QAbstractSlider
// 地址：0x418c06bc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSlider::QAbstractSlider(QAbstractSliderPrivate&, QWidget*) */

QAbstractSlider * __thiscall
QAbstractSlider::QAbstractSlider
          (QAbstractSlider *this,QAbstractSliderPrivate *param_1,QWidget *param_2)

{
  QWidget::QWidget();
  *(undefined ***)this = &PTR_metaObject_41a30c84;
  *(undefined ***)(this + 8) = &PTR__QAbstractSlider_41a30d58;
  return this;
}
