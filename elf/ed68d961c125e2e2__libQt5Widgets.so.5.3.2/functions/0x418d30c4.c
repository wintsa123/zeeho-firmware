// 功能：构造 QDial 对象。
// 名称：QDial
// 地址：0x418d30c4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDial::QDial(QWidget*) */

QDial * __thiscall QDial::QDial(QDial *this,QWidget *param_1)

{
  QAbstractSliderPrivate *pQVar1;

  pQVar1 = operator_new(0x13c);
  FUN_418c0606();
  *(undefined ***)pQVar1 = &PTR_FUN_418d34a8_1_41a29e90;
  pQVar1[0x120] = (QAbstractSliderPrivate)((byte)pQVar1[0x120] | 1);
  *(undefined4 *)(pQVar1 + 0x134) = 0x406ccccd;
  pQVar1[0x138] = (QAbstractSliderPrivate)((byte)pQVar1[0x138] & 0xf9);
  QAbstractSlider::QAbstractSlider((QAbstractSlider *)this,pQVar1,param_1);
  *(undefined ***)this = &PTR_metaObject_41a31680;
  *(undefined ***)(this + 8) = &PTR__QDial_41a31754;
  FUN_418d2f7a(*(undefined4 *)(this + 4));
  return this;
}
