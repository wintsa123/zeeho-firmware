// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_00024f92，使用字符串 "DPP: Remain-on-channel started for listen on …"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003b230
// 地址：0x3b230
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0003b230(int param_1,int param_2,int param_3,undefined4 param_4)

{
  if (*(int *)(param_1 + 0xf94) == param_2) {
    FUN_000204c8(2,"DPP: Remain-on-channel started for listen on %u MHz for %u ms",
                 *(int *)(param_1 + 0xf94),param_3,param_4);
    FUN_00024f92(param_1 + 0xf98);
    *(int *)(param_1 + 0xf9c) = param_3 * 1000 + *(int *)(param_1 + 0xf9c);
    while (999999 < *(int *)(param_1 + 0xf9c)) {
      *(int *)(param_1 + 0xf9c) = *(int *)(param_1 + 0xf9c) + -1000000;
      *(int *)(param_1 + 0xf98) = *(int *)(param_1 + 0xf98) + 1;
    }
  }
  return;
}
