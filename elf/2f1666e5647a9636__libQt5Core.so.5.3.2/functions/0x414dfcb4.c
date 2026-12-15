// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414dfc98、QWaitCondition::~QWaitCondition、QMutex::~QMutex、QObjectPrivate::~QObjectPrivate，操作全局量 DAT_41782bd8，读写参数对象字段，返回处理结果。
// 名称：FUN_414dfcb4
// 地址：0x414dfcb4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QObjectPrivate * FUN_414dfcb4(QObjectPrivate *param_1)

{
  *(undefined **)param_1 = &DAT_41782bd8;
  FUN_414dfc98(*(undefined4 *)(param_1 + 100));
  QWaitCondition::~QWaitCondition((QWaitCondition *)(param_1 + 0x60));
  QMutex::~QMutex((QMutex *)(param_1 + 0x40));
  QObjectPrivate::~QObjectPrivate(param_1);
  return param_1;
}
