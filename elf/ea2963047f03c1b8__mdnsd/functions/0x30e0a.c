// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。
// 名称：FUN_00030e0a
// 地址：0x30e0a
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00030e0a(int *param_1)

{
  for (; (param_1 != (int *)0x0 && (*(char *)(param_1 + 1) == '\0')); param_1 = (int *)*param_1) {
  }
  return;
}
