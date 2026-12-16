// 功能：QScrollBar：隐藏 Event。
// 名称：hideEvent
// 地址：0x418f22b4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScrollBar::hideEvent(QHideEvent*) */

void QScrollBar::hideEvent(QHideEvent *param_1)

{
  if (*(int *)(*(int *)(param_1 + 4) + 0x134) == 0) {
    return;
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x134) = 0;
  QAbstractSlider::setRepeatAction((QAbstractSlider *)param_1,0,500,0x32);
  return;
}
