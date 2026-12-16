// 功能：返回表达式 *(undefined1 *)(*(int *)(this + 4) + 0x181) 的值。
// 名称：autoReset
// 地址：0x4191b70a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProgressDialog::autoReset() const */

undefined1 __thiscall QProgressDialog::autoReset(QProgressDialog *this)

{
  return *(undefined1 *)(*(int *)(this + 4) + 0x181);
}
