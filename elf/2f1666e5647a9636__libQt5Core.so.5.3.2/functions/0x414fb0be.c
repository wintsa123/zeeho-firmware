// 功能：将调用转交给 QArrayData::deallocate。
// 名称：FUN_414fb0be
// 地址：0x414fb0be
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414fb0be(QArrayData *param_1)

{
  QArrayData::deallocate(param_1,8,4);
  return;
}
