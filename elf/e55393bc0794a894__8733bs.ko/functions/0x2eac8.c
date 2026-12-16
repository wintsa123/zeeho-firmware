// 功能：更新 mgnt_tx_rate。
// 名称：update_mgnt_tx_rate
// 地址：0x2eac8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void update_mgnt_tx_rate(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  *(char *)(param_1 + 0xf1a) = (char)param_2;
  uVar1 = mgn_rate_to_rs(param_2);
  *(undefined4 *)(param_1 + 0xf1c) = uVar1;
  return;
}
