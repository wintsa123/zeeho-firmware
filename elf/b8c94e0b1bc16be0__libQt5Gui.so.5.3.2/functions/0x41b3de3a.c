// 功能：构造 QTextCursor 对象。
// 名称：QTextCursor
// 地址：0x41b3de3a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursor::QTextCursor(QTextDocumentPrivate*, int) */

QTextCursor * __thiscall
QTextCursor::QTextCursor(QTextCursor *this,QTextDocumentPrivate *param_1,int param_2)

{
  QTextCursorPrivate *this_00;
  int iVar1;
  int iVar2;

  this_00 = operator_new(0x20);
  QTextCursorPrivate::QTextCursorPrivate(this_00,param_1);
  FUN_41b3f8ea(this,this_00);
  FUN_41b3fa9a(this);
  iVar2 = *(int *)this;
  *(int *)(iVar2 + 0xc) = param_2;
  FUN_41b3fa9a(this);
  iVar1 = *(int *)this;
  *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(iVar2 + 0xc);
  FUN_41b3fa9a(this);
  *(undefined4 *)(*(int *)this + 0x14) = *(undefined4 *)(iVar1 + 0x10);
  FUN_41b3fa9a(this);
  QTextCursorPrivate::setX(*(QTextCursorPrivate **)this);
  return this;
}
