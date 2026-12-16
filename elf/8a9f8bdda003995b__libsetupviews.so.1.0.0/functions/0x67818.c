// 功能：构造 SetupItemDelegate 对象。
// 名称：SetupItemDelegate
// 地址：0x67818
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupItemDelegate::SetupItemDelegate(QObject*) */

SetupItemDelegate * __thiscall
SetupItemDelegate::SetupItemDelegate(SetupItemDelegate *this,QObject *param_1)

{
  QItemDelegate::QItemDelegate((QItemDelegate *)this,param_1);
  *(undefined ***)this = &PTR_metaObject_00187f10;
  *(undefined4 *)(this + 8) = 0xffffffff;
  this[0xc] = (SetupItemDelegate)0x1;
  QObject::installEventFilter((QObject *)this);
  return this;
}
