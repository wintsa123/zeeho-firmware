// 功能：实现 operator-=：处理相关业务逻辑；调用 QAssociativeIterable::const_iterator::TEMPNAMEPLACEHOLDERVALUE、FUN_415b6fec。
// 名称：operator-=
// 地址：0x415b32c2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAssociativeIterable::const_iterator::TEMPNAMEPLACEHOLDERVALUE(int) */

const_iterator * __thiscall
QAssociativeIterable::const_iterator::operator-=(const_iterator *this,int param_1)

{
  FUN_415b6fec(this,-param_1);
  return this;
}
