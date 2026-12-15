// 功能：QImage：检查是否具有 AlphaChannel。
// 名称：hasAlphaChannel
// 地址：0x41af1bba
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImage::hasAlphaChannel() const */

bool __thiscall QImage::hasAlphaChannel(QImage *this)

{
  byte bVar1;
  int iVar2;
  uint uVar3;

  iVar2 = *(int *)(this + 0xc);
  bVar1 = 0;
  if (iVar2 != 0) {
    uVar3 = *(uint *)(iVar2 + 0x20);
    if ((uVar3 < 0x13) && ((int)((0x69560U >> (uVar3 & 0xff)) << 0x1f) < 0)) {
      bVar1 = 1;
    }
    else {
      bVar1 = *(byte *)(iVar2 + 0x40) & 4;
      if ((*(byte *)(iVar2 + 0x40) & 4) != 0) {
        return uVar3 - 1 < 3;
      }
    }
  }
  return (bool)bVar1;
}
