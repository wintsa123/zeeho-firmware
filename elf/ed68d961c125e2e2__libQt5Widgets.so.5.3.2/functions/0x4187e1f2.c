// 功能：实现 qSmartMinSize：检查条件或比较数据并返回判断结果；调用 QWidget::minimumSize、QWidget::maximumSize、QWidget::sizePolicy，返回处理结果。
// 名称：qSmartMinSize
// 地址：0x4187e1f2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* qSmartMinSize(QWidget const*) */

QWidget * qSmartMinSize(QWidget *param_1)

{
  QWidget *in_r1;
  QSize aQStack_40 [8];
  QSize aQStack_38 [8];
  QSize aQStack_30 [8];
  QSizePolicy aQStack_28 [12];

  (**(code **)(*(int *)in_r1 + 0x38))(aQStack_40);
  (**(code **)(*(int *)in_r1 + 0x3c))(aQStack_38);
  QWidget::minimumSize();
  QWidget::maximumSize();
  QWidget::sizePolicy(in_r1);
  qSmartMinSize((QSize *)param_1,aQStack_40,aQStack_38,aQStack_30,aQStack_28);
  return param_1;
}
