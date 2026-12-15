// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x44) 的值。
// 名称：radius
// 地址：0x419906a6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmapBlurFilter::radius() const */

undefined4 __thiscall QPixmapBlurFilter::radius(QPixmapBlurFilter *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x44);
}
