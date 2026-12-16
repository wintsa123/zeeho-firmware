// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002b000、FUN_0002a054，根据条件分支处理，读写参数对象字段，反编译提示：通过 *param_1 + 0x28 处的函数指针间接调用。
// 名称：FUN_0008e9a4
// 地址：0x8e9a4
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0008e9a4(int *param_1)

{
  if (param_1 != (int *)0x0) {
    if (*(int *)(*param_1 + 0x2c) == 0) {
      if (*(int *)(*param_1 + 0x28) != 0) {
        (**(code **)(*param_1 + 0x28))(param_1);
      }
    }
    else {
      (**(code **)(*param_1 + 0x2c))(param_1);
    }
    FUN_0002b000(param_1,0x44);
    FUN_0002a054(param_1);
  }
  return;
}
