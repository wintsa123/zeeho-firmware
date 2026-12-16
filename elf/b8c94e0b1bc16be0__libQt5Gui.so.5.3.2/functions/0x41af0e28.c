// 功能：QImage：判断是否为 Null。
// 名称：isNull
// 地址：0x41af0e28
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImage::isNull() const */

bool __thiscall QImage::isNull(QImage *this)

{
  return *(int *)(this + 0xc) == 0;
}
