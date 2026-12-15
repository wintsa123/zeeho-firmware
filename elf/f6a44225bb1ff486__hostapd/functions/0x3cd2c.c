// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003cd2c
// 地址：0x3cd2c
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0003cd2c(int param_1,undefined4 param_2)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 4) = param_2;
  }
  return;
}
