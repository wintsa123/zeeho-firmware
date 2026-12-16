// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidgetTextControl::document、QTextDocument::defaultTextOption、QTextDocument::setDefaultTextOption、QTextOption::~QTextOption，根据条件分支处理，读写参数对象字段。
// 名称：FUN_419147ec
// 地址：0x419147ec
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419147ec(int param_1)

{
  QTextOption *pQVar1;
  uint uVar2;
  uint uVar3;
  QTextOption QStack_24;
  byte local_23;

  pQVar1 = (QTextOption *)QWidgetTextControl::document(*(QWidgetTextControl **)(param_1 + 0x18c));
  QTextDocument::defaultTextOption();
  uVar2 = (uint)local_23;
  uVar3 = 0;
  if (*(int *)(param_1 + 0x1a0) != 0) {
    uVar3 = *(uint *)(param_1 + 0x1a4) & 0xf;
  }
  local_23 = local_23 & 0xf0 | (byte)uVar3;
  if ((uVar2 & 0xf) != uVar3) {
    QTextDocument::setDefaultTextOption(pQVar1);
  }
  QTextOption::~QTextOption(&QStack_24);
  return;
}
