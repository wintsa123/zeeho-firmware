// 功能：QTextTable：追加 Rows。
// 名称：appendRows
// 地址：0x41b43a2c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextTable::appendRows(int) */

void QTextTable::appendRows(int param_1)

{
  int iVar1;
  int in_r1;

  iVar1 = rows((QTextTable *)param_1);
  insertRows((QTextTable *)param_1,iVar1,in_r1);
  return;
}
