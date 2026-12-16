// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x74) 的值。
// 名称：columnCount
// 地址：0x4187ac06
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayout::columnCount() const */

undefined4 __thiscall QGridLayout::columnCount(QGridLayout *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x74);
}
