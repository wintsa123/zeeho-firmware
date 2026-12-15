// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x5c) 的值。
// 名称：blurRadius
// 地址：0x41990c3a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmapDropShadowFilter::blurRadius() const */

undefined4 __thiscall QPixmapDropShadowFilter::blurRadius(QPixmapDropShadowFilter *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x5c);
}
