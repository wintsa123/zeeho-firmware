// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidgetTextControl::document、QTextDocument::findBlockByLineNumber、QTextBlock::blockNumber、QTextBlock::firstLineNumber、FUN_41914ff8，读写参数对象字段。
// 名称：FUN_419151bc
// 地址：0x419151bc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419151bc(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iStack_20;
  int iStack_1c;

  iStack_20 = param_1;
  iStack_1c = param_2;
  QWidgetTextControl::document(*(QWidgetTextControl **)(param_1 + 0x18c));
  QTextDocument::findBlockByLineNumber((int)&iStack_20);
  uVar1 = QTextBlock::blockNumber();
  iVar2 = QTextBlock::firstLineNumber();
  FUN_41914ff8(param_1,uVar1,param_2 - iVar2,param_3);
  return;
}
