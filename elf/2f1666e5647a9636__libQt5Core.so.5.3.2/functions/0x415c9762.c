// 功能：QHistoryState：设置 HistoryType。
// 名称：setHistoryType
// 地址：0x415c9762
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHistoryState::setHistoryType(QHistoryState::HistoryType) */

void __thiscall QHistoryState::setHistoryType(QHistoryState *this,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(this + 4) + 0x4c) = param_2;
  return;
}
