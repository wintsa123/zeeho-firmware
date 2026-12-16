// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414d7bdc、QVariant::~QVariant，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41570536
// 地址：0x41570536
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41570536(int param_1)

{
  do {
    FUN_414d7bdc(param_1 + 0xc);
    QVariant::~QVariant((QVariant *)(param_1 + 0x18));
    if (*(int *)(param_1 + 4) != 0) {
      FUN_41570536();
    }
    param_1 = *(int *)(param_1 + 8);
  } while (param_1 != 0);
  return;
}
