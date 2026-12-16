// 功能：SetupFilterArea：处理鼠标释放事件。
// 名称：mouseReleaseEvent
// 地址：0x9c76e
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupFilterArea::mouseReleaseEvent(QMouseEvent*) */

void SetupFilterArea::mouseReleaseEvent(QMouseEvent *param_1)

{
  if (param_1[0x3d] != (QMouseEvent)0x0) {
    checkSlope((SetupFilterArea *)param_1);
    param_1[0x3d] = (QMouseEvent)0x0;
  }
  if (param_1[0x3c] != (QMouseEvent)0x0) {
    adjustPointChange((SetupFilterArea *)param_1,*(int *)(param_1 + 0x80),*(int *)(param_1 + 0x7c));
    param_1[0x3c] = (QMouseEvent)0x0;
  }
  return;
}
