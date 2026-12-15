// 功能：实现 mergeCells：复制、移动或整理数据；调用 QTextTable::mergeCells、QTextCursor::hasComplexSelection、QTextCursor::selectedTableCells，根据条件分支处理，返回处理结果。
// 名称：mergeCells
// 地址：0x41b44668
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextTable::mergeCells(QTextCursor const&) */

void __thiscall QTextTable::mergeCells(QTextTable *this,QTextCursor *param_1)

{
  int iVar1;
  int local_20;
  int local_1c;
  int iStack_18;
  int local_14 [2];

  iVar1 = QTextCursor::hasComplexSelection(param_1);
  if (iVar1 != 0) {
    QTextCursor::selectedTableCells(param_1,&local_20,&local_1c,&iStack_18,local_14);
    mergeCells(this,local_20,iStack_18,local_1c,local_14[0]);
  }
  return;
}
