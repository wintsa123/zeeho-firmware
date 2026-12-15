// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00035674_1，根据条件分支处理，读写参数对象字段，反编译提示：通过 *param_1 + 0x60 处的函数指针间接调用。
// 名称：FUN_00035678
// 地址：0x35678
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_00035678(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_14;

  if (*(code **)(*param_1 + 0x60) == (code *)&LAB_00035674_1) {
    return;
  }
  local_14 = param_3;
  (**(code **)(*param_1 + 0x60))(param_1,param_2,&local_14);
  return;
}
