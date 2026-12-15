// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果，反编译提示：通过 param_1 + 0x38 处的函数指针间接调用。
// 名称：FUN_0003d0a6
// 地址：0x3d0a6
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0003d0a6(int param_1)

{
  int local_c;

  local_c = 1;
  if ((*(int *)(param_1 + 0x5c) == 0) && (*(int *)(param_1 + 0x38) != 0)) {
    local_c = (**(code **)(param_1 + 0x38))(param_1);
  }
  if (local_c != 0) {
    *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
    *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + 1;
  }
  return local_c;
}
