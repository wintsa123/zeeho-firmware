// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QCursor::~QCursor、FUN_4189290c、QWidgetPrivate::~QWidgetPrivate，操作全局量 PTR_FUN_418e48c0_1_41a2a93c，读写参数对象字段，返回处理结果。
// 名称：FUN_418e48c0
// 地址：0x418e48c0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QWidgetPrivate * FUN_418e48c0(QWidgetPrivate *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_418e48c0_1_41a2a93c;
  QCursor::~QCursor((QCursor *)(param_1 + 0x124));
  QCursor::~QCursor((QCursor *)(param_1 + 0x120));
  FUN_4189290c(param_1 + 0x114);
  QWidgetPrivate::~QWidgetPrivate(param_1);
  return param_1;
}
