// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QEasingCurve::~QEasingCurve、QObjectPrivate::~QObjectPrivate，操作全局量 PTR_FUN_41514700_1_41782ca8，读写参数对象字段，返回处理结果。
// 名称：FUN_41514700
// 地址：0x41514700
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QObjectPrivate * FUN_41514700(QObjectPrivate *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_41514700_1_41782ca8;
  QEasingCurve::~QEasingCurve((QEasingCurve *)(param_1 + 0x50));
  QObjectPrivate::~QObjectPrivate(param_1);
  return param_1;
}
