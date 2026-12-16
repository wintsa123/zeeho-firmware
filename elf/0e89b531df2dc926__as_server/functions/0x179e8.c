// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_000179e8
// 地址：0x179e8
// 组件：as_server
// 反编译器：Ghidra 12.2

int FUN_000179e8(int param_1,int param_2)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 0xd4);
  while( true ) {
    if (piVar1 == (int *)(param_1 + 0xd4)) {
      return 0;
    }
    if (*(int *)(piVar1[2] + 8) == param_2) break;
    piVar1 = (int *)*piVar1;
  }
  return piVar1[2];
}
