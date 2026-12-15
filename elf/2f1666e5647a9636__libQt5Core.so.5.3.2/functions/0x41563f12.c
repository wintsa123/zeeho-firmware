// 功能：QUrl：判断是否为 Relative。
// 名称：isRelative
// 地址：0x41563f12
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUrl::isRelative() const */

byte __thiscall QUrl::isRelative(QUrl *this)

{
  if (*(int *)this == 0) {
    return 1;
  }
  return *(byte *)(*(int *)this + 0x28) & 1 ^ 1;
}
