// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObject::~QObject，操作全局量 PTR_metaObject_00057a84，返回处理结果。
// 名称：FUN_0002ee5c
// 地址：0x2ee5c
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

QObject * FUN_0002ee5c(QObject *param_1)

{
  *(undefined ***)param_1 = &PTR_metaObject_00057a84;
  QObject::~QObject(param_1);
  return param_1;
}
