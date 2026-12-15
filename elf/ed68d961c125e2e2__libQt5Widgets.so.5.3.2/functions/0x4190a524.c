// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41909820、QTextDocument::setUndoRedoEnabled、QWidgetTextControl::setCursorWidth，读写参数对象字段。
// 名称：FUN_4190a524
// 地址：0x4190a524
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4190a524(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 4);
  FUN_41909820();
  QTextDocument::setUndoRedoEnabled(SUB41(*(undefined4 *)(param_1 + 0x40),0));
  QWidgetTextControl::setCursorWidth(iVar1);
  return;
}
