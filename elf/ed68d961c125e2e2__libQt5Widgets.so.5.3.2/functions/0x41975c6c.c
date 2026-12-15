// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObject::~QObject，操作全局量 DAT_41a2f688，返回处理结果。
// 名称：FUN_41975c6c
// 地址：0x41975c6c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QObject * FUN_41975c6c(QObject *param_1)

{
  *(undefined **)param_1 = &DAT_41a2f688;
  QObject::~QObject(param_1);
  return param_1;
}
