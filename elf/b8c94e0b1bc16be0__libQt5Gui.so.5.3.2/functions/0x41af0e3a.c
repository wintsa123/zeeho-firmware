// 功能：读取 QImage 的高度。
// 名称：height
// 地址：0x41af0e3a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImage::height() const */

undefined4 __thiscall QImage::height(QImage *this)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*(int *)(this + 0xc) != 0) {
    uVar1 = *(undefined4 *)(*(int *)(this + 0xc) + 8);
  }
  return uVar1;
}
