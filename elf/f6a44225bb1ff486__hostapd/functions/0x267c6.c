// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002679c，包含循环遍历。
// 名称：FUN_000267c6
// 地址：0x267c6
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_000267c6(int *param_1)

{
  while (param_1 != (int *)0x0) {
    param_1 = (int *)*param_1;
    FUN_0002679c();
  }
  return;
}
