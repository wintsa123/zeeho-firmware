// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObjectPrivate::~QObjectPrivate，操作全局量 DAT_41beba84，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41adda94
// 地址：0x41adda94
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QObjectPrivate * FUN_41adda94(QObjectPrivate *param_1)

{
  *(undefined **)param_1 = &DAT_41beba84;
  if (*(int **)(param_1 + 0x40) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x40) + 4))();
  }
  *(undefined4 *)(param_1 + 0x40) = 0;
  QObjectPrivate::~QObjectPrivate(param_1);
  return param_1;
}
