// 功能：读取 QImage 的宽度。
// 名称：width
// 地址：0x41af0e32
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImage::width() const */

undefined4 __thiscall QImage::width(QImage *this)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*(int *)(this + 0xc) != 0) {
    uVar1 = *(undefined4 *)(*(int *)(this + 0xc) + 4);
  }
  return uVar1;
}
