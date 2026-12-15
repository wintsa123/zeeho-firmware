// 功能：析构 QCommonStyle 对象。
// 名称：~QCommonStyle
// 地址：0x4189b0c2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCommonStyle::~QCommonStyle() */

QCommonStyle * __thiscall QCommonStyle::~QCommonStyle(QCommonStyle *this)

{
  *(undefined ***)this = &PTR_metaObject_41a28d4c;
  QStyle::~QStyle((QStyle *)this);
  return this;
}
