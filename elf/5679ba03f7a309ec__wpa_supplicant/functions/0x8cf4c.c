// 功能：将调用转交给 FUN_00020d64。
// 名称：FUN_0008cf4c
// 地址：0x8cf4c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0008cf4c(undefined4 param_1,undefined1 *param_2)

{
  FUN_00020d64(param_1,param_2,0x40,1,
               "MLME-MichaelMICFailure.indication(%02x:%02x:%02x:%02x:%02x:%02x)",*param_2,
               param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
  return;
}
