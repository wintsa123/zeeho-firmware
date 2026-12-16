// 功能：构造 QScrollArea 对象。
// 名称：QScrollArea
// 地址：0x41907f00
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScrollArea::QScrollArea(QWidget*) */

QScrollArea * __thiscall QScrollArea::QScrollArea(QScrollArea *this,QWidget *param_1)

{
  QAbstractScrollAreaPrivate *pQVar1;
  QWidget *pQVar2;

  pQVar1 = operator_new(0x1a4);
  QAbstractScrollAreaPrivate::QAbstractScrollAreaPrivate(pQVar1);
  *(undefined4 *)(pQVar1 + 0x194) = 0xffffffff;
  *(undefined4 *)(pQVar1 + 0x198) = 0xffffffff;
  *(undefined ***)pQVar1 = &PTR_FUN_4190889c_1_41a2c104;
  *(undefined4 *)(pQVar1 + 0x18c) = 0;
  *(undefined4 *)(pQVar1 + 400) = 0;
  pQVar1[0x19c] = (QAbstractScrollAreaPrivate)0x0;
  *(undefined4 *)(pQVar1 + 0x1a0) = 0;
  QAbstractScrollArea::QAbstractScrollArea((QAbstractScrollArea *)this,pQVar1,param_1);
  pQVar1 = *(QAbstractScrollAreaPrivate **)(this + 4);
  pQVar2 = *(QWidget **)(pQVar1 + 0x150);
  *(undefined ***)this = &PTR_metaObject_41a32f24;
  *(undefined ***)(this + 8) = &PTR__QScrollArea_41a33004;
  QWidget::setBackgroundRole(pQVar2,0x11);
  QAbstractSlider::setSingleStep(*(QAbstractSlider **)(pQVar1 + 0x134),0x14);
  QAbstractSlider::setSingleStep(*(QAbstractSlider **)(pQVar1 + 0x130),0x14);
  QAbstractScrollAreaPrivate::layoutChildren(pQVar1);
  return this;
}
