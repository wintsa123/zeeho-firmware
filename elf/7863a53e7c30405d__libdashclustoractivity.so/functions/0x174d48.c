// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_00174d48
// 地址：0x174d48
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_00174d48(undefined4 *param_1,configListItem *param_2)

{
  configListItem *this;

  this = operator_new(0x2c);
  configListItem::configListItem(this,param_2);
  *param_1 = this;
  return;
}
