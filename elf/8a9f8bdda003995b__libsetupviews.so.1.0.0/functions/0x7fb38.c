// 功能：SetupBtView：处理重绘事件。
// 名称：paintEvent
// 地址：0x7fb38
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupBtView::paintEvent(QPaintEvent*) */

void SetupBtView::paintEvent(QPaintEvent *param_1)

{
  if (param_1[0x34] != (QPaintEvent)0x0) {
    paintFinished((SetupBtView *)param_1);
    param_1[0x34] = (QPaintEvent)0x0;
  }
  return;
}
