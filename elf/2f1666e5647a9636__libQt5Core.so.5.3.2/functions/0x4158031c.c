// 功能：将调用转交给 QArrayData::deallocate。
// 名称：FUN_4158031c
// 地址：0x4158031c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4158031c(QArrayData *param_1)

{
  QArrayData::deallocate(param_1,4,4);
  return;
}
