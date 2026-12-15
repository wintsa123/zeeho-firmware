// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QTimer::~QTimer、FUN_4157311c、QObject::~QObject，操作全局量 PTR_LAB_415da4f4_1_41788ad8、PTR_LAB_415da3cc_1_41788a80，读写参数对象字段，返回处理结果。
// 名称：FUN_415da568
// 地址：0x415da568
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QObject * FUN_415da568(QObject *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_415da4f4_1_41788ad8;
  QTimer::~QTimer((QTimer *)(param_1 + 0x10));
  FUN_4157311c(param_1 + 0xc);
  FUN_4157311c(param_1 + 8);
  *(undefined ***)param_1 = &PTR_LAB_415da3cc_1_41788a80;
  QObject::~QObject(param_1);
  return param_1;
}
