// 功能：OnoffBtn：处理鼠标释放事件。
// 名称：mouseReleaseEvent
// 地址：0x67e88
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* OnoffBtn::mouseReleaseEvent(QMouseEvent*) */

void OnoffBtn::mouseReleaseEvent(QMouseEvent *param_1)

{
  if (param_1[0x19] == (QMouseEvent)0x0) {
    param_1[0x18] = (QMouseEvent)((byte)param_1[0x18] ^ 1);
    QWidget::update();
  }
  onoffStateChanged(SUB41(param_1,0));
  return;
}
