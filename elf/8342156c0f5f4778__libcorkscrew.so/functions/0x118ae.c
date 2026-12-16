// 功能：调用 free 释放堆内存。
// 名称：free_backtrace_symbols
// 地址：0x118ae
// 组件：libcorkscrew.so
// 反编译器：Ghidra 12.2

void free_backtrace_symbols(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;

  puVar1 = param_1 + param_2 * 5;
  for (; param_1 != puVar1; param_1 = param_1 + 5) {
    free((void *)param_1[2]);
    free((void *)param_1[3]);
    free((void *)param_1[4]);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
  }
  return;
}
