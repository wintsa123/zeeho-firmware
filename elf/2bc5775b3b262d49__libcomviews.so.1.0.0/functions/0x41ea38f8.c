// 功能：构造 ComList 对象。
// 名称：ComList
// 地址：0x41ea38f8
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComList::ComList(QString, QMap<QString, QImage> const&, QRect const&, QWidget*) */

ComList * __thiscall
ComList::ComList(ComList *this,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  RefCount *this_00;

  QWidget::QWidget((QWidget *)this,param_5,0);
  this_00 = (RefCount *)*param_2;
  *(RefCount **)(this + 0x1c) = this_00;
  *(undefined ***)this = &PTR_metaObject_41f051a8;
  *(undefined ***)(this + 8) = &PTR__ComList_41f05278;
  QtPrivate::RefCount::ref(this_00);
  QWidget::setGeometry(this);
  initModel(this);
  initView((QString *)this);
  return this;
}
