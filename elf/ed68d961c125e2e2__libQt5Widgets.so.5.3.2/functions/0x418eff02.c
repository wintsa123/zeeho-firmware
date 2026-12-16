// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x10c) 的值。
// 名称：alignment
// 地址：0x418eff02
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProgressBar::alignment() const */

undefined4 __thiscall QProgressBar::alignment(QProgressBar *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x10c);
}
