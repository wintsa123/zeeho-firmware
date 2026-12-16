// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTextCursor::hasSelection、QTextCursor::removeSelectedText，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41909b9c
// 地址：0x41909b9c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41909b9c(int param_1)

{
  int iVar1;

  if ((*(int *)(param_1 + 0x5c) << 0x1b < 0) && (iVar1 = QTextCursor::hasSelection(), iVar1 != 0)) {
    QTextCursor::removeSelectedText();
    return;
  }
  return;
}
