// 功能：调用 QTextDocument::modificationChanged 处理状态变化。
// 名称：FUN_41b2d8ae
// 地址：0x41b2d8ae
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b2d8ae(int param_1)

{
  char cVar1;
  QTextDocument *this;

  if (*(int *)(param_1 + 100) != 0) {
    return;
  }
  if (*(char *)(param_1 + 0x50) == '\0') {
    cVar1 = '\x01';
  }
  else {
    cVar1 = '\0';
    if (*(int *)(param_1 + 0x5c) != *(int *)(param_1 + 0x54)) {
      cVar1 = '\x01';
    }
  }
  this = *(QTextDocument **)(param_1 + 4);
  if (*(char *)(param_1 + 0x60) != cVar1) {
    *(char *)(param_1 + 0x60) = cVar1;
    QTextDocument::modificationChanged(SUB41(this,0));
  }
  QTextDocument::contentsChanged(this);
  return;
}
