// 功能：QPixmap：判断是否为 QBitmap。
// 名称：isQBitmap
// 地址：0x41afac60
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmap::isQBitmap() const */

bool __thiscall QPixmap::isQBitmap(QPixmap *this)

{
  return *(int *)(*(int *)(this + 0xc) + 0x1c) == 1;
}
