// 功能：构造 QVariant 对象。
// 名称：QVariant
// 地址：0x415b228e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariant::QVariant(QLocale const&) */

QVariant * __thiscall QVariant::QVariant(QVariant *this,QLocale *param_1)

{
  *(undefined4 *)(this + 8) = 0x12;
  QLocale::QLocale((QLocale *)this,param_1);
  return this;
}
