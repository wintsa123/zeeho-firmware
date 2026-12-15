// 功能：QLayout：设置 启用状态。
// 名称：setEnabled
// 地址：0x4187de42
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLayout::setEnabled(bool) */

void __thiscall QLayout::setEnabled(QLayout *this,bool param_1)

{
  *(byte *)(*(int *)(this + 4) + 0x54) = *(byte *)(*(int *)(this + 4) + 0x54) & 0xfd | param_1 << 1;
  return;
}
