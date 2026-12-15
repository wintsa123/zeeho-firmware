// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObjectPrivate::~QObjectPrivate，操作全局量 PTR_FUN_4198fb9c_1_41a2fc70，返回处理结果。
// 名称：FUN_4198fb9c
// 地址：0x4198fb9c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QObjectPrivate * FUN_4198fb9c(QObjectPrivate *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_4198fb9c_1_41a2fc70;
  QObjectPrivate::~QObjectPrivate(param_1);
  return param_1;
}
