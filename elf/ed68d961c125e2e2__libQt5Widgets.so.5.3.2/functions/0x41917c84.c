// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x134) 的值。
// 名称：result
// 地址：0x41917c84
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDialog::result() const */

undefined4 __thiscall QDialog::result(QDialog *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x134);
}
