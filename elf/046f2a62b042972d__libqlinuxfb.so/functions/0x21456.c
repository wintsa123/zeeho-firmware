// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObject::~QObject，操作全局量 PTR_LAB_00022004_1_00033e10，返回处理结果。
// 名称：FUN_00021456
// 地址：0x21456
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

QObject * FUN_00021456(QObject *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_00022004_1_00033e10;
  QObject::~QObject(param_1);
  return param_1;
}
