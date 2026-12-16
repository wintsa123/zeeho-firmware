// 功能：QByteArrayMatcher：执行赋值操作。
// 名称：operator=
// 地址：0x414e5428
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArrayMatcher::TEMPNAMEPLACEHOLDERVALUE(QByteArrayMatcher const&) */

QByteArrayMatcher * __thiscall
QByteArrayMatcher::operator=(QByteArrayMatcher *this,QByteArrayMatcher *param_1)

{
  QByteArray::operator=((QByteArray *)(this + 4),(QByteArray *)(param_1 + 4));
  memcpy(this + 8,param_1 + 8,0x108);
  return this;
}
