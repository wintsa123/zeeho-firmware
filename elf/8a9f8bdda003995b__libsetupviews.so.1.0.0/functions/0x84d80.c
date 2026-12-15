// 功能：析构 UserUpdateDialog 对象。
// 名称：~UserUpdateDialog
// 地址：0x84d80
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* UserUpdateDialog::~UserUpdateDialog() */

UserUpdateDialog * __thiscall UserUpdateDialog::~UserUpdateDialog(UserUpdateDialog *this)

{
  *(undefined ***)this = &PTR_metaObject_001891dc;
  *(undefined ***)(this + 8) = &PTR__UserUpdateDialog_001892ac;
  QWidget::hide();
  QString::~QString((QString *)(this + 0x2c));
  BaseView::~BaseView((BaseView *)this);
  return this;
}
