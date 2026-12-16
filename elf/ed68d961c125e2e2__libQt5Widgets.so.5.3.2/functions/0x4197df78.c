// 功能：实现 boundingRect：处理相关业务逻辑；调用 QGraphicsWidget::boundingRect、windowFrameRect，返回处理结果。
// 名称：boundingRect
// 地址：0x4197df78
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsWidget::boundingRect() const */

void QGraphicsWidget::boundingRect(void)

{
  QGraphicsWidget *in_r0;

  windowFrameRect(in_r0);
  return;
}
