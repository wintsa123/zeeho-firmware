// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008147c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000829a6
// 地址：0x829a6
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000829a6(int param_1)

{
  if (*(int *)(param_1 + 0x5d0) != 0) {
    FUN_0008147c();
    *(undefined4 *)(param_1 + 0x5d0) = 0;
  }
  return;
}
