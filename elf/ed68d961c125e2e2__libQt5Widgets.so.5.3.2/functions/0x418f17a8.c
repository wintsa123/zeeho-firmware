// 功能：实现 event：处理相关业务逻辑；调用 QRubberBand::event、QWidget::event，返回处理结果。
// 名称：event
// 地址：0x418f17a8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRubberBand::event(QEvent*) */

void QRubberBand::event(QEvent *param_1)

{
  QEvent *in_r1;

  QWidget::event((QWidget *)param_1,in_r1);
  return;
}
