// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x50) 的值。
// 名称：parentFrame
// 地址：0x41b261e4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextFrame::parentFrame() const */

undefined4 __thiscall QTextFrame::parentFrame(QTextFrame *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x50);
}
