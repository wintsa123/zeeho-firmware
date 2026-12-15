// 功能：QGraphicsWidget：关闭 Event。
// 名称：closeEvent
// 地址：0x4197da20
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsWidget::closeEvent(QCloseEvent*) */

QGraphicsWidget * __thiscall QGraphicsWidget::closeEvent(QGraphicsWidget *this,QCloseEvent *param_1)

{
  param_1[10] = (QCloseEvent)((byte)param_1[10] | 4);
  return this;
}
