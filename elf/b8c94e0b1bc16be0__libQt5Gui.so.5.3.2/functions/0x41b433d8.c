// 功能：实现 firstPosition：处理相关业务逻辑；调用 QTextTableCell::firstPosition、QTextObject::docHandle、FUN_41b274d2，返回处理结果。
// 名称：firstPosition
// 地址：0x41b433d8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextTableCell::firstPosition() const */

int __thiscall QTextTableCell::firstPosition(QTextTableCell *this)

{
  int iVar1;

  iVar1 = QTextObject::docHandle(*(QTextObject **)this);
  iVar1 = FUN_41b274d2(iVar1 + 0x98,*(undefined4 *)(this + 4),0);
  return iVar1 + 1;
}
