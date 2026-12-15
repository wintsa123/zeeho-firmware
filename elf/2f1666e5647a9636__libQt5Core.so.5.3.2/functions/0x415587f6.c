// 功能：QIODevice：判断是否为 Open。
// 名称：isOpen
// 地址：0x415587f6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIODevice::isOpen() const */

bool __thiscall QIODevice::isOpen(QIODevice *this)

{
  return *(int *)(*(int *)(this + 4) + 0x40) != 0;
}
