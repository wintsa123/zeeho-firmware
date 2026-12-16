// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x48) 的值。
// 名称：columns
// 地址：0x419902aa
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmapConvolutionFilter::columns() const */

undefined4 __thiscall QPixmapConvolutionFilter::columns(QPixmapConvolutionFilter *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x48);
}
