// 功能：将调用转交给 QArrayData::deallocate。
// 名称：FUN_414e5180
// 地址：0x414e5180
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414e5180(QArrayData *param_1)

{
  QArrayData::deallocate(param_1,1,4);
  return;
}
