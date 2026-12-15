// 功能：构造 QVariant 对象。
// 名称：QVariant
// 地址：0x415b2312
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariant::QVariant(QJsonValue const&) */

QVariant * __thiscall QVariant::QVariant(QVariant *this,QJsonValue *param_1)

{
  undefined4 *puVar1;

  *(undefined4 *)(this + 8) = 0x2d;
  puVar1 = operator_new(0x18);
  puVar1[1] = 1;
  *puVar1 = (QJsonValue *)(puVar1 + 2);
  QJsonValue::QJsonValue((QJsonValue *)(puVar1 + 2),param_1);
  *(undefined4 **)this = puVar1;
  this[0xb] = (QVariant)((byte)this[0xb] | 0x40);
  return this;
}
