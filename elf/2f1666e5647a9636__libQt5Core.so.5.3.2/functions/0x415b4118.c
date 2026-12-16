// 功能：构造 QVariant 对象。
// 名称：QVariant
// 地址：0x415b4118
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariant::QVariant(QHash<QString, QVariant> const&) */

QVariant * __thiscall QVariant::QVariant(QVariant *this,QHash *param_1)

{
  int *piVar1;

  *(undefined4 *)(this + 8) = 0x1c;
  piVar1 = operator_new(0xc);
  piVar1[1] = 1;
  *piVar1 = (int)(piVar1 + 2);
  FUN_415a4d78(piVar1 + 2,param_1);
  *(int **)this = piVar1;
  this[0xb] = (QVariant)((byte)this[0xb] | 0x40);
  return this;
}
