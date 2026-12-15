// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QPixmap::~QPixmap、QTimer::~QTimer、FUN_4186e0e4、QWidget::~QWidget，操作全局量 PTR_LAB_418dca50_1_41a2a3e8、PTR_LAB_418dd620_1_41a2a4b8，读写参数对象字段，返回处理结果。
// 名称：FUN_418dd5e8
// 地址：0x418dd5e8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QWidget * FUN_418dd5e8(QWidget *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_418dca50_1_41a2a3e8;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_418dd620_1_41a2a4b8;
  QPixmap::~QPixmap((QPixmap *)(param_1 + 0x68));
  QTimer::~QTimer((QTimer *)(param_1 + 0x40));
  FUN_4186e0e4(param_1 + 0x18);
  QWidget::~QWidget(param_1);
  return param_1;
}
