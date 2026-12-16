// 功能：QIODevice：判断是否为 TextModeEnabled。
// 名称：isTextModeEnabled
// 地址：0x415587ec
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIODevice::isTextModeEnabled() const */

uint __thiscall QIODevice::isTextModeEnabled(QIODevice *this)

{
  return (*(uint *)(*(int *)(this + 4) + 0x40) & 0x1f) >> 4;
}
