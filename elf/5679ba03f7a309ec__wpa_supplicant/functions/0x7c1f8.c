// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c5700、FUN_000204c8，使用字符串 "EAP-IKEV2: Failed to allocate memory for frag…"，根据条件分支处理，返回处理结果。
// 名称：FUN_0007c1f8
// 地址：0x7c1f8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0007c1f8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;

  iVar1 = FUN_000c5700(0,0x31,0,param_2,param_1,param_2);
  if (iVar1 == 0) {
    pcVar3 = "EAP-IKEV2: Failed to allocate memory for fragment ack";
    uVar2 = 5;
  }
  else {
    pcVar3 = "EAP-IKEV2: Send fragment ack";
    uVar2 = 2;
  }
  FUN_000204c8(uVar2,pcVar3);
  return iVar1;
}
