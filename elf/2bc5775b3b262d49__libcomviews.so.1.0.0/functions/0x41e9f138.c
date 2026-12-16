// 功能：TopDialog：设置 Message。
// 名称：setMessage
// 地址：0x41e9f138
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* TopDialog::setMessage(QString) */

void TopDialog::setMessage(int param_1)

{
  QLabel::setText(*(QString **)(param_1 + 0x20));
  return;
}
