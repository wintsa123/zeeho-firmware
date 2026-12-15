// 功能：将调用转交给 QArrayData::deallocate。
// 名称：FUN_4158bcc4
// 地址：0x4158bcc4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4158bcc4(QArrayData *param_1)

{
  QArrayData::deallocate(param_1,0x14,4);
  return;
}
