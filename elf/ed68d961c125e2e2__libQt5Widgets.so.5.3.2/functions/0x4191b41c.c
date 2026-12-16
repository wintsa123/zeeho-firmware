// 功能：将调用转交给 QProgressBar::maximum。
// 名称：maximum
// 地址：0x4191b41c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProgressDialog::maximum() const */

void __thiscall QProgressDialog::maximum(QProgressDialog *this)

{
  QProgressBar::maximum(*(QProgressBar **)(*(int *)(this + 4) + 0x15c));
  return;
}
