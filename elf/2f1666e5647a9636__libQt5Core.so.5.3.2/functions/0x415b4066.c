// 功能：调用 operator_new 分配对象存储空间。
// 名称：end
// 地址：0x415b4066
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAssociativeIterable::end() const */

void QAssociativeIterable::end(void)

{
  const_iterator *in_r0;
  QAtomicInt *pQVar1;
  QAssociativeIterable *in_r1;

  pQVar1 = operator_new(4);
  *(undefined4 *)pQVar1 = 0;
  const_iterator::const_iterator(in_r0,in_r1,pQVar1);
  const_iterator::end(in_r0);
  return;
}
