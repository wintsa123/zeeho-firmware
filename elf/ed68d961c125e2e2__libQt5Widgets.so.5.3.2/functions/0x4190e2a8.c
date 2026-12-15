// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTextCursor::QTextCursor、QTextFormat::QTextFormat，读写参数对象字段，返回处理结果。
// 名称：FUN_4190e2a8
// 地址：0x4190e2a8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QTextCursor * FUN_4190e2a8(QTextCursor *param_1,QTextCursor *param_2)

{
  QTextCursor::QTextCursor(param_1,param_2);
  QTextFormat::QTextFormat((QTextFormat *)(param_1 + 4),(QTextFormat *)(param_2 + 4));
  return param_1;
}
