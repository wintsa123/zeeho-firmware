// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000b34a6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000b34be
// 地址：0xb34be
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000b34be(undefined4 param_1,int param_2)

{
  if (*(int *)(param_2 + 8) == 0) {
    return;
  }
  FUN_000b34a6(param_1,*(int *)(param_2 + 8),*(undefined4 *)(param_2 + 4));
  return;
}
