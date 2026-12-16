// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 operator_delete、QObject::~QObject，操作全局量 PTR_LAB_0001709a_1_00029ce8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00013254
// 地址：0x13254
// 组件：libqnmbearer.so
// 反编译器：Ghidra 12.2

QObject * FUN_00013254(QObject *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_0001709a_1_00029ce8;
  if ((int *)**(int **)(param_1 + 8) != (int *)0x0) {
    (**(code **)(*(int *)**(int **)(param_1 + 8) + 0x10))();
  }
  if (*(void **)(param_1 + 8) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 8));
  }
  QObject::~QObject(param_1);
  return param_1;
}
