// 功能：QAbstractSpinBox：检查是否具有 Frame。
// 名称：hasFrame
// 地址：0x418c10ae
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSpinBox::hasFrame() const */

uint __thiscall QAbstractSpinBox::hasFrame(QAbstractSpinBox *this)

{
  return (*(byte *)(*(int *)(this + 4) + 0x194) & 0x1f) >> 4;
}
