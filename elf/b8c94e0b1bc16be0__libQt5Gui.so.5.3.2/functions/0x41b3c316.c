// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTextCursor::QTextCursor、QTextCharFormat::QTextCharFormat，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b3c316
// 地址：0x41b3c316
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b3c316(QTextCursor *param_1,QTextCursor *param_2)

{
  for (; param_1 != param_2; param_1 = param_1 + 0xc) {
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    QTextCursor::QTextCursor(param_1);
    QTextCharFormat::QTextCharFormat((QTextCharFormat *)(param_1 + 4));
  }
  return;
}
