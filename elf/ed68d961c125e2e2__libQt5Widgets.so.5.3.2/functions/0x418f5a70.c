// 功能：QSplitter：设置 HandleWidth。
// 名称：setHandleWidth
// 地址：0x418f5a70
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSplitter::setHandleWidth(int) */

void __thiscall QSplitter::setHandleWidth(QSplitter *this,int param_1)

{
  *(int *)(*(int *)(this + 4) + 0x138) = param_1;
  FUN_418f5a5c();
  return;
}
