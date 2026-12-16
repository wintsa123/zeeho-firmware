// 功能：构造 ComListViewDelegate 对象。
// 名称：ComListViewDelegate
// 地址：0x41ea6f58
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComListViewDelegate::ComListViewDelegate(QObject*) */

ComListViewDelegate * __thiscall
ComListViewDelegate::ComListViewDelegate(ComListViewDelegate *this,QObject *param_1)

{
  QStyledItemDelegate::QStyledItemDelegate((QStyledItemDelegate *)this,param_1);
  *(undefined ***)this = &PTR_metaObject_41f05a44;
  *(undefined4 *)(this + 8) = 0xffffffff;
  *(undefined4 *)(this + 0xc) = 0xffffffff;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  return this;
}
