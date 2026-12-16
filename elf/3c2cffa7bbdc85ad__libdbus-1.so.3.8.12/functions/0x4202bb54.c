// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，反编译提示：通过 param_1 + 0x34 处的函数指针间接调用。
// 名称：FUN_4202bb54
// 地址：0x4202bb54
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4202bb54(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  int local_1c;

  piVar1 = (int *)(**(code **)(param_1 + 0x34))();
  if (piVar1 != (int *)0x0) {
    *param_4 = param_1;
    param_4[1] = local_1c;
    param_4[2] = (int)piVar1;
    param_4[3] = *piVar1;
    param_4[4] = (local_1c - *(int *)(param_1 + 4) >> 2) + 1;
    param_4[5] = *(int *)(param_1 + 0x1c);
  }
  return;
}
