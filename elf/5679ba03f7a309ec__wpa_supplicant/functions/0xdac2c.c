// 功能：内部函数：作为内部辅助例程执行数据处理；调用 nl_cb_put、FUN_000dab7c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000dac2c
// 地址：0xdac2c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000dac2c(int param_1)

{
  nl_cb_put(*(undefined4 *)(param_1 + 0x60));
  *(undefined4 *)(param_1 + 0x60) = 0;
  if (*(int *)(param_1 + 0x5c) == 0) {
    return;
  }
  FUN_000dab7c(param_1 + 0x5c,1);
  return;
}
