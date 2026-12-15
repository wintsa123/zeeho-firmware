// 功能：将调用转交给 QPixmapDropShadowFilter::blurRadius。
// 名称：blurRadius
// 地址：0x4198f2dc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsDropShadowEffect::blurRadius() const */

void __thiscall QGraphicsDropShadowEffect::blurRadius(QGraphicsDropShadowEffect *this)

{
  QPixmapDropShadowFilter::blurRadius(*(QPixmapDropShadowFilter **)(*(int *)(this + 4) + 0x58));
  return;
}
