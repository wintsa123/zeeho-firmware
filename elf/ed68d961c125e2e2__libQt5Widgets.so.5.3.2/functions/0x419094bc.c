// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTextCursor::currentTable、QTextTable::cellAt、QTextTableCell::column、QTextTableCell::row、QTextTable::columns，根据条件分支处理，读写参数对象字段。
// 名称：FUN_419094bc
// 地址：0x419094bc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419094bc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  local_28 = param_1;
  local_24 = param_2;
  local_20 = param_3;
  local_1c = param_4;
  iVar1 = QTextCursor::currentTable();
  QTextTable::cellAt((QTextCursor *)&local_28);
  iVar2 = QTextTableCell::column();
  iVar3 = QTextTableCell::row();
  if ((-1 < iVar2 + -1) || (QTextTable::columns(), -1 < iVar3 + -1)) {
    QTextTable::cellAt((int)&local_20,iVar1);
    local_28 = local_20;
    local_24 = local_1c;
    QTextTableCell::firstCursorPosition();
    QTextCursor::operator=((QTextCursor *)(param_1 + 0x48),(QTextCursor *)&local_20);
    QTextCursor::~QTextCursor((QTextCursor *)&local_20);
  }
  return;
}
