// 功能：const_iterator：执行递增操作。
// 名称：operator++
// 地址：0x415b3426
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSequentialIterable::const_iterator::TEMPNAMEPLACEHOLDERVALUE(int) */

const_iterator * __thiscall
QSequentialIterable::const_iterator::operator++(const_iterator *this,int param_1)

{
  QAtomicInt *pQVar1;
  QSequentialIterableImpl aQStack_48 [56];

  FUN_415b6eac(aQStack_48);
  FUN_415b6f3e(aQStack_48,param_1);
  FUN_415b6f30(param_1,1);
  pQVar1 = operator_new(4);
  *(undefined4 *)pQVar1 = 0;
  const_iterator(this,aQStack_48,pQVar1);
  return this;
}
