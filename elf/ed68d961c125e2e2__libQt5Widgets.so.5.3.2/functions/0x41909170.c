// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_41909170
// 地址：0x41909170
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41909170(undefined4 *param_1,QTextCursor *param_2)

{
  QTextCursor *this;

  this = operator_new(0xc);
  QTextCursor::QTextCursor(this,param_2);
  QTextFormat::QTextFormat((QTextFormat *)(this + 4),(QTextFormat *)(param_2 + 4));
  *param_1 = this;
  return;
}
