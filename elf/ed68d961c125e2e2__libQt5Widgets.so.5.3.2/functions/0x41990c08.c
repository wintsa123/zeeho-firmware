// 功能：析构 QPixmapDropShadowFilter 对象。
// 名称：~QPixmapDropShadowFilter
// 地址：0x41990c08
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmapDropShadowFilter::~QPixmapDropShadowFilter() */

QPixmapDropShadowFilter * __thiscall
QPixmapDropShadowFilter::~QPixmapDropShadowFilter(QPixmapDropShadowFilter *this)

{
  *(undefined ***)this = &PTR_metaObject_41a34158;
  QPixmapFilter::~QPixmapFilter((QPixmapFilter *)this);
  return this;
}
