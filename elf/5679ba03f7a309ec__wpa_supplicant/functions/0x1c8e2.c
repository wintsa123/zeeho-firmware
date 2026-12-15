// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历。
// 名称：FUN_0001c8e2
// 地址：0x1c8e2
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0001c8e2(int *param_1,code *param_2,undefined4 param_3)

{
  param_1 = (int *)*param_1;
  while (param_1 != (int *)0x0) {
    param_1 = (int *)*param_1;
    (*param_2)(param_3);
  }
  return;
}
