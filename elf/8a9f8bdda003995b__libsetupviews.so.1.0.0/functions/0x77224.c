// 功能：SetupEqView::isDislableShow(bool,int)：按模式参数隐藏或显示指定控件，模式 0 时隐藏两个控件。
// 名称：isDislableShow
// 地址：0x77224
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupEqView::isDislableShow(bool, int) */

void SetupEqView::isDislableShow(bool param_1,int param_2)

{
  if (param_2 == 0) {
    QWidget::hide();
    QWidget::hide();
    return;
  }
  QWidget::show();
  return;
}
