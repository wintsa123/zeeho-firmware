// 功能：构造 QVariant 对象。
// 名称：QVariant
// 地址：0x415b20a4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariant::QVariant(int, void const*) */

QVariant * __thiscall QVariant::QVariant(QVariant *this,int param_1,void *param_2)

{
  *(undefined4 *)(this + 8) = 0x80000000;
  *(undefined4 *)this = 0;
  create(this,param_1,param_2);
  this[0xb] = (QVariant)((byte)this[0xb] & 0x7f);
  return this;
}
