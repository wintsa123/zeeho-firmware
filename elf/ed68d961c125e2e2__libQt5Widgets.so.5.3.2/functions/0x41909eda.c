// 功能：实现 mergeCurrentCharFormat：转换、编码或序列化数据；调用 QWidgetTextControl::mergeCurrentCharFormat、QTextCursor::mergeCharFormat、FUN_419092e6，读写参数对象字段，返回处理结果。
// 名称：mergeCurrentCharFormat
// 地址：0x41909eda
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetTextControl::mergeCurrentCharFormat(QTextCharFormat const&) */

void QWidgetTextControl::mergeCurrentCharFormat(QTextCharFormat *param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 4);
  QTextCursor::mergeCharFormat((QTextCharFormat *)(iVar1 + 0x48));
  FUN_419092e6(iVar1);
  return;
}
