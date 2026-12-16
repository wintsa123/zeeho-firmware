// 功能：删除 configListItem 指针区间：从尾部逆序取出指针，非空时调用 configListItem 析构并按 0x2c 字节 operator_delete。
// 名称：FUN_001250da
// 地址：0x1250da
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_001250da(undefined4 *param_1,undefined4 *param_2)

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
