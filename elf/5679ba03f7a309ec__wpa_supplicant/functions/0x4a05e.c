// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历。
// 名称：FUN_0004a05e
// 地址：0x4a05e
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0004a05e(int *param_1)

{
  do {
    param_1 = (int *)*param_1;
    if (param_1 == (int *)0x0) {
      return;
    }
  } while ((param_1[0x8e] != 2) || (param_1[0x8c] != 3));
  return;
}
