// 功能：将调用转交给 QArrayData::deallocate。
// 名称：FUN_4150a362
// 地址：0x4150a362
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4150a362(QArrayData *param_1)

{
  QArrayData::deallocate(param_1,8,4);
  return;
}
