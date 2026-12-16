// 功能：QFormLayout：重置 FieldGrowthPolicy。
// 名称：resetFieldGrowthPolicy
// 地址：0x41878c1e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFormLayout::resetFieldGrowthPolicy() */

void __thiscall QFormLayout::resetFieldGrowthPolicy(QFormLayout *this)

{
  *(undefined1 *)(*(int *)(this + 4) + 0x70) = 0xff;
  return;
}
