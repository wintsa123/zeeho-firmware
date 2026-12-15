// 功能：析构 SetupEqView 对象。
// 名称：~SetupEqView
// 地址：0x78344
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupEqView::~SetupEqView() */

SetupEqView * __thiscall SetupEqView::~SetupEqView(SetupEqView *this)

{
  *(undefined ***)this = &PTR_metaObject_00188b58;
  *(undefined ***)(this + 8) = &PTR__SetupEqView_00188c28;
  QWidget::hide();
  if (*(void **)(this + 0x20) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x20),0x1b0);
    *(undefined4 *)(this + 0x20) = 0;
  }
  QList<QString>::~QList((QList<QString> *)(this + 0x48));
  QList<QString>::~QList((QList<QString> *)(this + 0x44));
  QList<SpSetupSlider*>::~QList((QList<SpSetupSlider*> *)(this + 0x40));
  QMap<SetupEqView::SetupSubMode,QList<int>>::~QMap
            ((QMap<SetupEqView::SetupSubMode,QList<int>> *)(this + 0x3c));
  QMap<SetupEqView::SetupBalanceMode,QList<int>>::~QMap
            ((QMap<SetupEqView::SetupBalanceMode,QList<int>> *)(this + 0x30));
  QMap<SetupEqView::SetupEqMode,QList<int>>::~QMap
            ((QMap<SetupEqView::SetupEqMode,QList<int>> *)(this + 0x2c));
  QList<SpSetupSlider*>::~QList((QList<SpSetupSlider*> *)(this + 0x28));
  BaseView::~BaseView((BaseView *)this);
  return this;
}
