// 功能：构造 QVariant 对象。
// 名称：QVariant
// 地址：0x415b5e2c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariant::QVariant(QMap<QString, QVariant> const&) */

QVariant * __thiscall QVariant::QVariant(QVariant *this,QMap *param_1)

{
  int *piVar1;

  *(undefined4 *)(this + 8) = 8;
  piVar1 = operator_new(0xc);
  piVar1[1] = 1;
  *piVar1 = (int)(piVar1 + 2);
  FUN_415a51dc(piVar1 + 2,param_1);
  *(int **)this = piVar1;
  this[0xb] = (QVariant)((byte)this[0xb] | 0x40);
  return this;
}
