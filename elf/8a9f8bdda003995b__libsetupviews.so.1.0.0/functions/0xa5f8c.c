// 功能：将 *param_1 + param_2 * 4 写入 *param_1。
// 名称：FUN_000a5f8c
// 地址：0xa5f8c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000a5f8c(int *param_1,int param_2)

{
  *param_1 = *param_1 + param_2 * 4;
  return;
}
