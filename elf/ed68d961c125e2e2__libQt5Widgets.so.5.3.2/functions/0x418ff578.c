// 功能：QTextBrowser：判断是否为 BackwardAvailable。
// 名称：isBackwardAvailable
// 地址：0x418ff578
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBrowser::isBackwardAvailable() const */

bool __thiscall QTextBrowser::isBackwardAvailable(QTextBrowser *this)

{
  return 1 < *(int *)(*(int *)(*(int *)(this + 4) + 0x1c0) + 4);
}
