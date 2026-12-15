// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001a3a7c，根据条件分支处理，包含循环遍历。
// 名称：FUN_001a4e9c
// 地址：0x1a4e9c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001a4e9c(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return;
  }
  do {
    param_1 = (int *)*param_1;
    FUN_001a3a7c();
  } while (param_1 != (int *)0x0);
  return;
}
