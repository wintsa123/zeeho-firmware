// 功能：功能未能确认；可见对 QWidget::show、QWidget::hide 的调用。
// 名称：start
// 地址：0x41fa5da2
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::NonAnimationAction::start(int) */

void spappframework::NonAnimationAction::start(int param_1)

{
  if (*(int *)(param_1 + 0x18) != 0) {
    QWidget::show();
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    QWidget::hide();
  }
  AnimationAction::finished((AnimationAction *)param_1);
  return;
}
