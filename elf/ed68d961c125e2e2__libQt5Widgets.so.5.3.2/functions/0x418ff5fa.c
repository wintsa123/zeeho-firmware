// 功能：返回表达式 *(int *)(*(int *)(*(int *)(this + 4) + 0x1c0) + 4) + -1 的值。
// 名称：backwardHistoryCount
// 地址：0x418ff5fa
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBrowser::backwardHistoryCount() const */

int __thiscall QTextBrowser::backwardHistoryCount(QTextBrowser *this)

{
  return *(int *)(*(int *)(*(int *)(this + 4) + 0x1c0) + 4) + -1;
}
