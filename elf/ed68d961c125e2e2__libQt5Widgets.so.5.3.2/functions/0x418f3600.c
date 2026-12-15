// 功能：构造 QSpinBox 对象。
// 名称：QSpinBox
// 地址：0x418f3600
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSpinBox::QSpinBox(QWidget*) */

QSpinBox * __thiscall QSpinBox::QSpinBox(QSpinBox *this,QWidget *param_1)

{
  QAbstractSpinBoxPrivate *pQVar1;
  undefined4 uVar2;
  QWidgetPrivate *pQVar3;

  pQVar1 = operator_new(0x1c8);
  FUN_418f3584();
  QAbstractSpinBox::QAbstractSpinBox((QAbstractSpinBox *)this,pQVar1,param_1);
  pQVar3 = *(QWidgetPrivate **)(this + 4);
  uVar2 = *(undefined4 *)(pQVar3 + 4);
  *(undefined ***)this = &PTR_metaObject_41a32284;
  *(undefined ***)(this + 8) = &PTR__QSpinBox_41a32370;
  QWidget::setInputMethodHints(uVar2,0x10000);
  QWidgetPrivate::setLayoutItemMargins(pQVar3,0x29,0);
  return this;
}
