// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005a5d0、FUN_0005a5de、FUN_000204c8、d，使用字符串 "P2P: * Configuration Timeout: GO %d (*10ms) …"。
// 名称：FUN_0005acdc
// 地址：0x5acdc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0005acdc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0005a5d0(param_1,5);
  FUN_0005a5de(param_1,2);
  FUN_0005a5d0(param_1,param_2);
  FUN_0005a5d0(param_1,param_3);
  FUN_000204c8(2,"P2P: * Configuration Timeout: GO %d (*10ms)  client %d (*10ms)",param_2,param_3);
  return;
}
