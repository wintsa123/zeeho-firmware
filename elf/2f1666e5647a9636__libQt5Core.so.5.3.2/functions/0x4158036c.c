// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4157fd4c、FUN_41580350、FUN_4157fd92、QObjectPrivate::~QObjectPrivate，操作全局量 PTR_FUN_4158036c_1_41787678，读写参数对象字段，返回处理结果。
// 名称：FUN_4158036c
// 地址：0x4158036c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QObjectPrivate * FUN_4158036c(QObjectPrivate *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_4158036c_1_41787678;
  FUN_4157fd4c(param_1 + 0x54);
  FUN_41580350(param_1 + 0x44);
  FUN_4157fd92(param_1 + 0x40);
  QObjectPrivate::~QObjectPrivate(param_1);
  return param_1;
}
