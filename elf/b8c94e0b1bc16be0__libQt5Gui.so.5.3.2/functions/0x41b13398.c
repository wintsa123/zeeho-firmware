// 功能：构造 QFontMetricsF 对象。
// 名称：QFontMetricsF
// 地址：0x41b13398
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontMetricsF::QFontMetricsF(QFont const&, QPaintDevice*) */

QFontMetricsF * __thiscall
QFontMetricsF::QFontMetricsF(QFontMetricsF *this,QFont *param_1,QPaintDevice *param_2)

{
  int iVar1;
  QFontPrivate *this_00;
  int iVar2;
  QFontPrivate *pQVar3;

  *(undefined4 *)this = 0;
  if (param_2 == (QPaintDevice *)0x0) {
    iVar1 = qt_defaultDpi();
  }
  else {
    iVar1 = FUN_41b137e4(param_2);
  }
  pQVar3 = *(QFontPrivate **)param_1;
  if ((*(int *)(pQVar3 + 0x30) == iVar1) && (*(int *)(pQVar3 + 0x34) == 0)) {
    FUN_41b0be7a(this,pQVar3);
  }
  else {
    this_00 = operator_new(0x48);
    QFontPrivate::QFontPrivate(this_00,pQVar3);
    FUN_41b0be7a(this,this_00);
    iVar2 = *(int *)this;
    *(int *)(iVar2 + 0x30) = iVar1;
    *(undefined4 *)(iVar2 + 0x34) = 0;
  }
  return this;
}
