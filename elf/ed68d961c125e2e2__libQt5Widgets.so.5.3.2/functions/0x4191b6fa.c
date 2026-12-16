// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x17c) 的值。
// 名称：minimumDuration
// 地址：0x4191b6fa
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProgressDialog::minimumDuration() const */

undefined4 __thiscall QProgressDialog::minimumDuration(QProgressDialog *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x17c);
}
