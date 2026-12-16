// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_0006f71c
// 地址：0x6f71c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

bool FUN_0006f71c(int param_1,int param_2)

{
  if (param_1 == 0) {
    return param_2 - 1U < 2;
  }
  return false;
}
