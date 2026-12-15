// 功能：调用 strlen 计算字符串长度。
// 名称：omp_set_affinity_format
// 地址：0x2e5fc
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void omp_set_affinity_format(char *param_1)

{
  size_t sVar1;

  sVar1 = strlen(param_1);
  FUN_0002e584(param_1,sVar1);
  return;
}
