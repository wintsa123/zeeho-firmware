// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005a5d0、FUN_00020f7a、FUN_000204c8，使用字符串 "P2P: * Dialog Token: %d"。
// 名称：FUN_0005a710
// 地址：0x5a710
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0005a710(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 *puVar1;

  FUN_0005a5d0(param_1,4);
  FUN_0005a5d0(param_1,9);
  puVar1 = (undefined1 *)FUN_00020f7a(param_1,4);
  *puVar1 = 0x50;
  puVar1[1] = 0x6f;
  puVar1[2] = 0x9a;
  puVar1[3] = 9;
  FUN_0005a5d0(param_1,param_2);
  FUN_0005a5d0(param_1,param_3);
  FUN_000204c8(2,"P2P: * Dialog Token: %d",param_3);
  return;
}
