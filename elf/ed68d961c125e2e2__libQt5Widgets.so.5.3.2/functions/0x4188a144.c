// 功能：构造 QWidget 对象。
// 名称：QWidget
// 地址：0x4188a144
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::QWidget(QWidgetPrivate&, QWidget*, QFlags<Qt::WindowType>) */

QWidget * __thiscall
QWidget::QWidget(QWidget *this,QObjectPrivate *param_1,undefined4 param_2,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = param_4;
  QObject::QObject((QObject *)this,param_1,(QObject *)0x0);
  QPaintDevice::QPaintDevice((QPaintDevice *)(this + 8));
  *(undefined ***)this = &PTR_metaObject_41a286d8;
  *(undefined ***)(this + 8) = &PTR__QWidget_41a287a8;
  QWidgetPrivate::init
            (*(QWidgetPrivate **)(this + 4),param_2,param_4,&PTR_metaObject_41a286d8,uVar1);
  return this;
}
