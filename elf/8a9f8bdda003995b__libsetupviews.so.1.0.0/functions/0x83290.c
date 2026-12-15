// 功能：析构 SetupDisplayView 对象。
// 名称：~SetupDisplayView
// 地址：0x83290
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupDisplayView::~SetupDisplayView() */

SetupDisplayView * __thiscall SetupDisplayView::~SetupDisplayView(SetupDisplayView *this)

{
  *(undefined ***)this = &PTR_metaObject_001890c0;
  *(undefined ***)(this + 8) = &PTR__SetupDisplayView_00189190;
  QWidget::hide();
  if (*(void **)(this + 0x20) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x20),0x44);
    *(undefined4 *)(this + 0x20) = 0;
  }
  QList<SetupDisplayData*>::~QList((QList<SetupDisplayData*> *)(this + 0x24));
  BaseView::~BaseView((BaseView *)this);
  return this;
}
