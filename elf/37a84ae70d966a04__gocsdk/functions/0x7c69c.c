// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0007c69c
// 地址：0x7c69c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0007c69c(undefined4 *param_1,undefined4 param_2,int param_3)

{
  if (param_3 == 0) {
    return;
  }
  do {
    param_3 = param_3 + -1;
    *param_1 = param_2;
    param_1 = param_1 + 1;
  } while (param_3 != 0);
  return;
}
