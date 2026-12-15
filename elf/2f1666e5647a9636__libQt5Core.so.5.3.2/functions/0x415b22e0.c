// 功能：构造 QVariant 对象。
// 名称：QVariant
// 地址：0x415b22e0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariant::QVariant(QModelIndex const&) */

QVariant * __thiscall QVariant::QVariant(QVariant *this,QModelIndex *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  *(undefined4 *)(this + 8) = 0x2a;
  puVar1 = operator_new(0x18);
  puVar1[1] = 1;
  *puVar1 = puVar1 + 2;
  uVar2 = *(undefined4 *)param_1;
  uVar3 = *(undefined4 *)(param_1 + 4);
  uVar4 = *(undefined4 *)(param_1 + 8);
  uVar5 = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 **)this = puVar1;
  puVar1[2] = uVar2;
  puVar1[3] = uVar3;
  puVar1[4] = uVar4;
  puVar1[5] = uVar5;
  this[0xb] = (QVariant)((byte)this[0xb] | 0x40);
  return this;
}
