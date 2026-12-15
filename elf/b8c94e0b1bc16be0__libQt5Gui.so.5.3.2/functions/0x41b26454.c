// 功能：QTextBlock：设置 UserState。
// 名称：setUserState
// 地址：0x41b26454
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBlock::setUserState(int) */

void __thiscall QTextBlock::setUserState(QTextBlock *this,int param_1)

{
  if ((*(int *)this != 0) && (*(int *)(this + 4) != 0)) {
    *(int *)(*(int *)(this + 4) * 0x3c + *(int *)(*(int *)this + 0x9c) + 0x34) = param_1;
  }
  return;
}
