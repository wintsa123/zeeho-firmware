// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QLocale::~QLocale、QObjectPrivate::~QObjectPrivate，操作全局量 DAT_41bebab4，读写参数对象字段，返回处理结果。
// 名称：FUN_41aeb2c0
// 地址：0x41aeb2c0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QObjectPrivate * FUN_41aeb2c0(QObjectPrivate *param_1)

{
  *(undefined **)param_1 = &DAT_41bebab4;
  QLocale::~QLocale((QLocale *)(param_1 + 0x40));
  QObjectPrivate::~QObjectPrivate(param_1);
  return param_1;
}
