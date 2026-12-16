// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005a5d0、FUN_0005a5de、FUN_0005a642、FUN_000204c8，使用字符串 "P2P: * Device ID: %02x:%02x:%02x:%02x:%02x:%0…"。
// 名称：FUN_0005ac98
// 地址：0x5ac98
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0005ac98(undefined4 param_1,undefined1 *param_2)

{
  FUN_0005a5d0(param_1,3);
  FUN_0005a5de(param_1,6);
  FUN_0005a642(param_1,param_2,6);
  FUN_000204c8(2,"P2P: * Device ID: %02x:%02x:%02x:%02x:%02x:%02x",*param_2,param_2[1],param_2[2],
               param_2[3],param_2[4],param_2[5]);
  return;
}
