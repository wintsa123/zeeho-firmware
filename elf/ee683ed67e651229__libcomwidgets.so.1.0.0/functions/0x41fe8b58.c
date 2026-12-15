// 功能：构造 styleDelegate 对象。
// 名称：styleDelegate
// 地址：0x41fe8b58
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* styleDelegate::styleDelegate(QObject*) */

styleDelegate * __thiscall styleDelegate::styleDelegate(styleDelegate *this,QObject *param_1)

{
  QStyledItemDelegate::QStyledItemDelegate((QStyledItemDelegate *)this,param_1);
  *(undefined ***)this = &PTR_metaObject_4200491c;
  *(undefined2 *)(this + 8) = 0x100;
  return this;
}
