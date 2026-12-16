// 功能：QPixmap：判断是否为 Null。
// 名称：isNull
// 地址：0x41afac6c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmap::isNull() const */

undefined1 __thiscall QPixmap::isNull(QPixmap *this)

{
  if (*(int *)(this + 0xc) == 0) {
    return 1;
  }
  return *(undefined1 *)(*(int *)(this + 0xc) + 0x10);
}
