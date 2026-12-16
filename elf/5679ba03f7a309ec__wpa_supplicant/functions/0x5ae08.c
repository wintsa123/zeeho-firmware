// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005a5d0、FUN_0005a5de、FUN_000204c8，使用字符串 "P2P: * Invitation Flags: bitmap 0x%x"。
// 名称：FUN_0005ae08
// 地址：0x5ae08
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0005ae08(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0005a5d0(param_1,0x12);
  FUN_0005a5de(param_1,1);
  FUN_0005a5d0(param_1,param_2);
  FUN_000204c8(2,"P2P: * Invitation Flags: bitmap 0x%x",param_2,param_4);
  return;
}
