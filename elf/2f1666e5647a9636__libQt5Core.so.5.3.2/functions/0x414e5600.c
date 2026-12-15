// 功能：构造 QCollator 对象。
// 名称：QCollator
// 地址：0x414e5600
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCollator::QCollator(QLocale const&) */

QCollator * __thiscall QCollator::QCollator(QCollator *this,QLocale *param_1)

{
  void *pvVar1;

  pvVar1 = operator_new(0xc);
  FUN_414e57bc();
  *(void **)this = pvVar1;
  QLocale::operator=((QLocale *)((int)pvVar1 + 4),param_1);
  QCollatorPrivate::init();
  return this;
}
