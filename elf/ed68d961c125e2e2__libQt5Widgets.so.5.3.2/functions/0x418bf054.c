// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x114) 的值。
// 名称：group
// 地址：0x418bf054
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractButton::group() const */

undefined4 __thiscall QAbstractButton::group(QAbstractButton *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x114);
}
