// 功能：析构 SetupGPLVer 对象。
// 名称：~SetupGPLVer
// 地址：0x89058
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupGPLVer::~SetupGPLVer() */

SetupGPLVer * __thiscall SetupGPLVer::~SetupGPLVer(SetupGPLVer *this)

{
  *(undefined ***)this = &PTR_metaObject_001898c0;
  *(undefined ***)(this + 8) = &PTR__SetupGPLVer_00189990;
  QWidget::hide();
  BaseView::~BaseView((BaseView *)this);
  return this;
}
