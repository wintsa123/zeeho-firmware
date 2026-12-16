// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003d1ec、FUN_00053548、FUN_0002b000、FUN_0002a054，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00096018
// 地址：0x96018
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00096018(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    FUN_0003d1ec(*(undefined4 *)(param_1 + 4));
  }
  FUN_00053548(0xd,param_1,param_1 + 0x10);
  FUN_0002b000(param_1,0x18);
  FUN_0002a054(param_1);
  return;
}
