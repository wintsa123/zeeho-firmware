// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8，使用字符串 "RRM: Unexpected neighbor report timeout"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000218ce
// 地址：0x218ce
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000218ce(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    FUN_000204c8(5,"RRM: Unexpected neighbor report timeout");
    return;
  }
  FUN_000204c8(2,"RRM: Notifying neighbor report - NONE");
  (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 8),0);
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}
