// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObjectPrivate::~QObjectPrivate，操作全局量 DAT_417863e4，返回处理结果。
// 名称：FUN_415c88ec
// 地址：0x415c88ec
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QObjectPrivate * FUN_415c88ec(QObjectPrivate *param_1)

{
  *(undefined **)param_1 = &DAT_417863e4;
  QObjectPrivate::~QObjectPrivate(param_1);
  return param_1;
}
