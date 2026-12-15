// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003a3cc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003a5d8
// 地址：0x3a5d8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0003a5d8(int param_1)

{
  if ((*(int *)(param_1 + 0xf88) == 0) || (*(int *)(*(int *)(param_1 + 0xf88) + 0xa8c) == 0)) {
    return;
  }
  FUN_0003a3cc(param_1,0);
  return;
}
