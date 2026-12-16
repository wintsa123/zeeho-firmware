// 功能：构造 QVariant 对象。
// 名称：QVariant
// 地址：0x415b211a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariant::QVariant(bool) */

void __thiscall QVariant::QVariant(QVariant *this,bool param_1)

{
  *this = (QVariant)param_1;
  *(undefined4 *)(this + 8) = 1;
  return;
}
