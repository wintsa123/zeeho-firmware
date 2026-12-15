// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_00049468，使用字符串 "P2P: Remove group due to driver resource not …"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004f04c
// 地址：0x4f04c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0004f04c(int param_1)

{
  if ((*(int *)(param_1 + 0xf4) == 0) || (*(int *)(*(int *)(param_1 + 0xf4) + 0x2b8) == 0)) {
    return;
  }
  FUN_000204c8(2,"P2P: Remove group due to driver resource not being available anymore");
  FUN_00049468(param_1,5);
  return;
}
