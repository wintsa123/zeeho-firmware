// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_419733de、FUN_419733c4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41972fe0
// 地址：0x41972fe0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41972fe0(int param_1)

{
  if (*(int **)(param_1 + 0x1c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x1c) + 4))();
  }
  if (*(int **)(param_1 + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x20) + 4))();
  }
  if (*(int **)(param_1 + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x24) + 4))();
  }
  FUN_419733de(param_1 + 4);
  FUN_419733c4(param_1);
  return param_1;
}
