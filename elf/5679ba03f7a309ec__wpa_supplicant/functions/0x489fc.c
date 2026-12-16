// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000257a0、FUN_000204c8、FUN_000256e6，使用字符串 "P2P: Cancelled P2P group idle timeout"，并访问全局量 LAB_0004b1a0_1，根据条件分支处理。
// 名称：FUN_000489fc
// 地址：0x489fc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000489fc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;

  iVar1 = FUN_000257a0(&LAB_0004b1a0_1,param_1,0,param_4,param_1,param_2);
  if (0 < iVar1) {
    FUN_000204c8(2,"P2P: Cancelled P2P group idle timeout");
  }
  iVar1 = *(int *)(param_1 + 0xf4);
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0x2b8) == 0)) {
    return;
  }
  uVar3 = *(uint *)(*(int *)(param_1 + 0xcc) + 0x13c);
  if (*(int *)(iVar1 + 0x230) == 0) {
    if (uVar3 == 0) {
      uVar3 = 10;
    }
    else {
      uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
      if (9 < (int)uVar3) {
        uVar3 = 10;
      }
    }
  }
  else if ((int)uVar3 < 1) {
    return;
  }
  if (*(int *)(param_1 + 0xb70) == 0) {
    if (*(int *)(param_1 + 0xb80) == 0) {
      FUN_000204c8(2,"P2P: Set P2P group idle timeout to %u seconds",uVar3);
      FUN_000256e6(uVar3,0,&LAB_0004b1a0_1,param_1,0);
      return;
    }
    pcVar2 =
    "P2P: Do not use P2P group idle timeout while waiting for initial 4-way handshake to complete";
  }
  else {
    pcVar2 = "P2P: Do not use P2P group idle timeout during provisioning";
  }
  FUN_000204c8(2,pcVar2);
  return;
}
