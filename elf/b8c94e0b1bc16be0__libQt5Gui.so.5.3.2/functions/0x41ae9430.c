// 功能：读取并返回 this 偏移 0x20 处的字段。
// 名称：contentPosRange
// 地址：0x41ae9430
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScrollPrepareEvent::contentPosRange() const */

undefined4 __thiscall QScrollPrepareEvent::contentPosRange(QScrollPrepareEvent *this)

{
  return *(undefined4 *)(this + 0x20);
}
