// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00033e14，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00033e48
// 地址：0x33e48
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00033e48(undefined4 param_1,int param_2)

{
  if (*(int *)(param_2 + 8) == 0) {
    return;
  }
  FUN_00033e14(param_1,*(int *)(param_2 + 8),*(undefined4 *)(param_2 + 4));
  return;
}
