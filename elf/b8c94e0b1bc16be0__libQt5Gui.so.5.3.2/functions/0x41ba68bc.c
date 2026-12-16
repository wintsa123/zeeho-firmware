// 功能：QPaintBuffer：判断是否为 Empty。
// 名称：isEmpty
// 地址：0x41ba68bc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintBuffer::isEmpty() const */

bool __thiscall QPaintBuffer::isEmpty(QPaintBuffer *this)

{
  return *(int *)(*(int *)(*(int *)(this + 0xc) + 0x10) + 4) == 0;
}
