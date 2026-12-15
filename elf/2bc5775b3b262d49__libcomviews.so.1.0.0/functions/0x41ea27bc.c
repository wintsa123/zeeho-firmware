// 功能：析构 ComDialog 对象。
// 名称：~ComDialog
// 地址：0x41ea27bc
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComDialog::~ComDialog() */

ComDialog * __thiscall ComDialog::~ComDialog(ComDialog *this)

{
  ~ComDialog(this);
  operator_delete(this,0x1c);
  return this;
}
