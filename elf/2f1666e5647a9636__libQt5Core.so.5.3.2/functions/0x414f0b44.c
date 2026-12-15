// 功能：构造 QCryptographicHash 对象。
// 名称：QCryptographicHash
// 地址：0x414f0b44
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCryptographicHash::QCryptographicHash(QCryptographicHash::Algorithm) */

QCryptographicHash * __thiscall
QCryptographicHash::QCryptographicHash(QCryptographicHash *this,undefined4 param_2)

{
  undefined4 *puVar1;

  puVar1 = operator_new(0x1b0);
  *(undefined4 **)this = puVar1;
  puVar1[0x6a] = QArrayData::shared_null;
  *puVar1 = param_2;
  reset(this);
  return this;
}
