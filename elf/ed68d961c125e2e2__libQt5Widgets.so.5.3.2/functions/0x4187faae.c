// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x78) 的值。
// 名称：stackingMode
// 地址：0x4187faae
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStackedLayout::stackingMode() const */

undefined4 __thiscall QStackedLayout::stackingMode(QStackedLayout *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x78);
}
