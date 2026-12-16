// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_000147d8
// 地址：0x147d8
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_000147d8(undefined4 *param_1,int param_2,int param_3)

{
  if (*(int *)(param_2 + 0xb0) == 0) {
    if ((int *)*param_1 != (int *)(param_2 + 0xb0)) {
      *(int *)*param_1 = param_2;
      if ((param_3 != 0) && (*(int *)(param_3 + 0xb8) != 0)) {
        param_3 = *(int *)(param_3 + 0xb8);
      }
      *(int *)(param_2 + 0xb8) = param_3;
      *param_1 = (int *)(param_2 + 0xb0);
    }
  }
  return;
}
