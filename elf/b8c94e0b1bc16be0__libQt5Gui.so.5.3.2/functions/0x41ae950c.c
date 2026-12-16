// 功能：读取并返回 this 偏移 0x1c 处的字段。
// 名称：scrollState
// 地址：0x41ae950c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScrollEvent::scrollState() const */

undefined4 __thiscall QScrollEvent::scrollState(QScrollEvent *this)

{
  return *(undefined4 *)(this + 0x1c);
}
