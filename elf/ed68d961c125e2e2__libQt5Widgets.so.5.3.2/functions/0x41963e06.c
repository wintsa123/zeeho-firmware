// 功能：构造 QGraphicsLinearLayout 对象。
// 名称：QGraphicsLinearLayout
// 地址：0x41963e06
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsLinearLayout::QGraphicsLinearLayout(Qt::Orientation, QGraphicsLayoutItem*) */

QGraphicsLinearLayout * __thiscall
QGraphicsLinearLayout::QGraphicsLinearLayout
          (QGraphicsLinearLayout *this,undefined4 param_2,QGraphicsLayoutItem *param_3)

{
  QGraphicsLayoutPrivate *pQVar1;

  pQVar1 = operator_new(0x164);
  FUN_419642cc(pQVar1,param_2);
  QGraphicsLayout::QGraphicsLayout((QGraphicsLayout *)this,pQVar1,param_3);
  *(undefined ***)this = &PTR__QGraphicsLinearLayout_41a2f130;
  return this;
}
