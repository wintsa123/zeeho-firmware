// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006d198、FUN_0006d180，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006d1d4
// 地址：0x6d1d4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0006d1d4(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  FUN_0006d198(param_1,param_2,*(undefined2 *)(param_3 + 4));
  if (*(int *)(param_3 + 8) == 0) {
    return;
  }
  FUN_0006d180(param_1,*(int *)(param_3 + 8),*(undefined4 *)(param_3 + 4),param_4);
  return;
}
