// 功能：析构 GeneralDialog 对象。
// 名称：~GeneralDialog
// 地址：0x112590
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* GeneralDialog::~GeneralDialog() */

GeneralDialog * __thiscall GeneralDialog::~GeneralDialog(GeneralDialog *this)

{
  ~GeneralDialog(this);
  operator_delete(this,200);
  return this;
}
