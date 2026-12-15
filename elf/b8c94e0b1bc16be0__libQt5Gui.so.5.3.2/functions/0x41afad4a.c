// 功能：QPixmap：判断是否为 Detached。
// 名称：isDetached
// 地址：0x41afad4a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmap::isDetached() const */

bool __thiscall QPixmap::isDetached(QPixmap *this)

{
  bool bVar1;

  bVar1 = false;
  if (*(int *)(this + 0xc) != 0) {
    bVar1 = *(int *)(*(int *)(this + 0xc) + 0x14) == 1;
  }
  return bVar1;
}
