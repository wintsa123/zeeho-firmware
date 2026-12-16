// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005a5d0、FUN_0005a5de、FUN_000204c8，使用字符串 "P2P: * Connection Capability: 0x%x"。
// 名称：FUN_0005b01c
// 地址：0x5b01c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0005b01c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0005a5d0(param_1,0x17);
  FUN_0005a5de(param_1,1);
  FUN_0005a5d0(param_1,param_2);
  FUN_000204c8(2,"P2P: * Connection Capability: 0x%x",param_2,param_4);
  return;
}
