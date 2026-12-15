// 功能：析构 QProxyStyle 对象。
// 名称：~QProxyStyle
// 地址：0x418a856c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProxyStyle::~QProxyStyle() */

QProxyStyle * __thiscall QProxyStyle::~QProxyStyle(QProxyStyle *this)

{
  *(undefined ***)this = &PTR_metaObject_41a30990;
  QCommonStyle::~QCommonStyle((QCommonStyle *)this);
  return this;
}
