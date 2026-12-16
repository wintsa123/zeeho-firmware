// 功能：实现 undo：处理相关业务逻辑；调用 QLineEdit::undo、FUN_418e0a02、QWidgetLineControl::internalUndo、QWidgetLineControl::finishChange，返回处理结果。
// 名称：undo
// 地址：0x418e2232
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLineEdit::undo() */

void __thiscall QLineEdit::undo(QLineEdit *this)

{
  int iVar1;
  QWidgetLineControl *this_00;

  iVar1 = *(int *)(this + 4);
  FUN_418e0a02(iVar1);
  this_00 = *(QWidgetLineControl **)(iVar1 + 0x100);
  QWidgetLineControl::internalUndo(this_00,-1);
  QWidgetLineControl::finishChange(this_00,-1,true,true);
  return;
}
