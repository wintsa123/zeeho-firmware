// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::~QVariant、QIcon::~QIcon、FUN_4186e0ca，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418fa788
// 地址：0x418fa788
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418fa788(int param_1)

{
  if (*(int **)(param_1 + 0x70) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x70) + 0x10))();
  }
  QVariant::~QVariant((QVariant *)(param_1 + 0x50));
  QIcon::~QIcon((QIcon *)(param_1 + 0xc));
  FUN_4186e0ca(param_1 + 8);
  return param_1;
}
