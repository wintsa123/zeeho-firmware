// 功能：将调用转交给 QArrayData::deallocate。
// 名称：FUN_414e1260
// 地址：0x414e1260
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414e1260(QArrayData *param_1)

{
  QArrayData::deallocate(param_1,4,4);
  return;
}
