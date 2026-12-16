// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003d1ec，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0003c73e
// 地址：0x3c73e
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0003c73e(int param_1,int param_2)

{
  if (*(int *)(*(int *)(param_1 + 8) + 0x20) != 0) {
    (**(code **)(*(int *)(param_1 + 8) + 0x20))(param_1);
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_0003d1ec(*(undefined4 *)(param_1 + 0xc));
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  *(int *)(param_1 + 8) = param_2;
  if (*(int *)(param_2 + 0x1c) != 0) {
    (**(code **)(param_2 + 0x1c))(param_1);
  }
  return 1;
}
