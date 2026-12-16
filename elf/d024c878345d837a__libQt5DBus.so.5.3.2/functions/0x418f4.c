// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObject::~QObject，操作全局量 PTR_LAB_000416ec_1_00057e9c，返回处理结果。
// 名称：FUN_000418f4
// 地址：0x418f4
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

QObject * FUN_000418f4(QObject *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_000416ec_1_00057e9c;
  QObject::~QObject(param_1);
  return param_1;
}
