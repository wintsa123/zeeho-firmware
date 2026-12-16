// 功能：构造 QCommonStyle 对象。
// 名称：QCommonStyle
// 地址：0x4189b990
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCommonStyle::QCommonStyle(QCommonStylePrivate&) */

QCommonStyle * __thiscall
QCommonStyle::QCommonStyle(QCommonStyle *this,QCommonStylePrivate *param_1)

{
  QStyle::QStyle((QStyle *)this,(QStylePrivate *)param_1);
  *(undefined ***)this = &PTR_metaObject_41a28d4c;
  return this;
}
