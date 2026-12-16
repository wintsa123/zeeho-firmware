// 功能：释放 configListItem 指针数组：从尾到头对每个非空元素调用 configListItem::~configListItem 并用 operator_delete(...,0x2c) 释放 0x2c 字节对象。
// 名称：FUN_00174ee2
// 地址：0x174ee2
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_00174ee2(undefined4 *param_1,undefined4 *param_2)

{
  configListItem *this;

  while (param_2 != param_1) {
    param_2 = param_2 + -1;
    this = (configListItem *)*param_2;
    if (this != (configListItem *)0x0) {
      configListItem::~configListItem(this);
      operator_delete(this,0x2c);
    }
  }
  return;
}
