// 功能：实现 operator-=：处理相关业务逻辑；调用 QSequentialIterable::const_iterator::TEMPNAMEPLACEHOLDERVALUE、FUN_415b6f30。
// 名称：operator-=
// 地址：0x415b3236
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSequentialIterable::const_iterator::TEMPNAMEPLACEHOLDERVALUE(int) */

const_iterator * __thiscall
QSequentialIterable::const_iterator::operator-=(const_iterator *this,int param_1)

{
  FUN_415b6f30(this,-param_1);
  return this;
}
