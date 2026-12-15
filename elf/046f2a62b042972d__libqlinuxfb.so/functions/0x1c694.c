// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0001c680、QObject::~QObject，操作全局量 PTR_LAB_00021fbe_1_00033db4、DAT_00034588，返回处理结果。
// 名称：FUN_0001c694
// 地址：0x1c694
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

QObject * FUN_0001c694(QObject *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_00021fbe_1_00033db4;
  FUN_0001c680(DAT_00034588);
  DAT_00034588 = 0;
  QObject::~QObject(param_1);
  return param_1;
}
