// 功能：实现 begin：处理相关业务逻辑；调用 QTextTableCell::begin、QTextObject::docHandle、firstPosition、FUN_41b2742e、lastPosition，返回处理结果。
// 名称：begin
// 地址：0x41b43624
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextTableCell::begin() const */

void QTextTableCell::begin(void)

{
  iterator *in_r0;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  QTextTableCell *in_r1;

  iVar1 = QTextObject::docHandle(*(QTextObject **)in_r1);
  uVar2 = firstPosition(in_r1);
  iVar3 = FUN_41b2742e(iVar1 + 0x9c,uVar2,0);
  iVar4 = lastPosition();
  iVar1 = FUN_41b2742e(iVar1 + 0x9c,iVar4 + 1,0);
  QTextFrame::iterator::iterator(in_r0,*(QTextFrame **)in_r1,iVar3,iVar3,iVar1);
  return;
}
