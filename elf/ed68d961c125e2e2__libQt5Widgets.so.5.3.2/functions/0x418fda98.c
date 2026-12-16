// 功能：实现 find：查询、读取或获取所需数据；调用 QTextEdit::find，操作全局量 LAB_41868bcc，读写参数对象字段，返回处理结果。
// 名称：find
// 地址：0x418fda98
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::find(QString const&, QFlags<QTextDocument::FindFlag>) */

void QTextEdit::find(int param_1)

{
  (*(code *)&LAB_41868bcc)(*(undefined4 *)(*(int *)(param_1 + 4) + 0x18c));
  return;
}
