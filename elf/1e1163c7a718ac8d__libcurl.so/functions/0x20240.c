// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001eba0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00020240
// 地址：0x20240
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00020240(int *param_1)

{
  int *piVar1;

  if (param_1 == (int *)0x0) {
    return;
  }
  do {
    piVar1 = (int *)*param_1;
    FUN_0001eba0(param_1);
    param_1 = piVar1;
  } while (piVar1 != (int *)0x0);
  return;
}
