// 功能：实现 blockLayout：处理相关业务逻辑；调用 QTextCursorPrivate::blockLayout、QTextBlock::layout、QTextLayout::lineCount，根据条件分支处理，返回处理结果。
// 名称：blockLayout
// 地址：0x41b3cf9c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursorPrivate::blockLayout(QTextBlock&) const */

QTextLayout * __thiscall
QTextCursorPrivate::blockLayout(QTextCursorPrivate *this,QTextBlock *param_1)

{
  QTextLayout *this_00;
  int iVar1;
  int *piVar2;

  this_00 = (QTextLayout *)QTextBlock::layout(param_1);
  iVar1 = QTextLayout::lineCount(this_00);
  if ((iVar1 == 0) && (piVar2 = *(int **)(*(int *)(this + 4) + 0x94), piVar2 != (int *)0x0)) {
    (**(code **)(*piVar2 + 0x44))(piVar2,param_1);
  }
  return this_00;
}
