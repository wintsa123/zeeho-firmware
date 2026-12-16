// 功能：QIODevice：判断是否为 Readable。
// 名称：isReadable
// 地址：0x4155885c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIODevice::isReadable() const */

uint __thiscall QIODevice::isReadable(QIODevice *this)

{
  uint uVar1;

  uVar1 = openMode(this);
  return uVar1 & 1;
}
