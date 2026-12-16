// 功能：实现 operator-：处理相关业务逻辑；调用 QAssociativeIterable::const_iterator::TEMPNAMEPLACEHOLDERVALUE、FUN_415b6f66、FUN_415b6ffa、FUN_415b6fec、operator_new。
// 名称：operator-
// 地址：0x415b3676
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAssociativeIterable::const_iterator::TEMPNAMEPLACEHOLDERVALUE(int) const */

const_iterator * __thiscall
QAssociativeIterable::const_iterator::operator-(const_iterator *this,int param_1)

{
  QAtomicInt *pQVar1;
  int in_r2;
  QAssociativeIterableImpl aQStack_58 [68];

  FUN_415b6f66(aQStack_58);
  FUN_415b6ffa(aQStack_58,param_1);
  FUN_415b6fec(aQStack_58,-in_r2);
  pQVar1 = operator_new(4);
  *(undefined4 *)pQVar1 = 0;
  const_iterator(this,aQStack_58,pQVar1);
  return this;
}
