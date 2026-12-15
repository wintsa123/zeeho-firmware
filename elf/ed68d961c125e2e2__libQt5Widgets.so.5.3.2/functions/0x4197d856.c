// 功能：实现 propertyChange：处理相关业务逻辑；调用 QGraphicsWidget::propertyChange、QVariant::QVariant，返回处理结果。
// 名称：propertyChange
// 地址：0x4197d856
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsWidget::propertyChange(QString const&, QVariant const&) */

QString * QGraphicsWidget::propertyChange(QString *param_1,QVariant *param_2)

{
  QVariant *in_r3;

  ::QVariant::QVariant((QVariant *)param_1,in_r3);
  return param_1;
}
