// 功能：读取 QGraphicsDropShadowEffect 的颜色。
// 名称：color
// 地址：0x4198f32a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsDropShadowEffect::color() const */

QGraphicsDropShadowEffect * __thiscall
QGraphicsDropShadowEffect::color(QGraphicsDropShadowEffect *this)

{
  QPixmapDropShadowFilter::color();
  return this;
}
