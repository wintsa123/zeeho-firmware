// 功能：将调用转交给 QArrayData::deallocate。
// 名称：FUN_415939e4
// 地址：0x415939e4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415939e4(QArrayData *param_1)

{
  QArrayData::deallocate(param_1,8,4);
  return;
}
