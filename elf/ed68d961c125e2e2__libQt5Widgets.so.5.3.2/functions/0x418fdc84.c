// 功能：实现 insertFromMimeData：设置、写入或发送数据；调用 QTextEdit::insertFromMimeData，操作全局量 LAB_41861230，读写参数对象字段，返回处理结果。
// 名称：insertFromMimeData
// 地址：0x418fdc84
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::insertFromMimeData(QMimeData const*) */

void QTextEdit::insertFromMimeData(QMimeData *param_1)

{
  (*(code *)&LAB_41861230)(*(undefined4 *)(*(int *)(param_1 + 4) + 0x18c));
  return;
}
