// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000204c8、changed、FUN_00024f92、FUN_000257a0、FUN_000256e6，使用字符串 "bgscan simple: signal level changed (above=%d…"，并访问全局量 LAB_000c5c10，根据条件分支处理。
// 名称：FUN_000c5b88
// 地址：0xc5b88
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c5b88(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int local_18 [3];

  if (*(int *)(param_1 + 0x18) == *(int *)(param_1 + 0x1c)) {
    return;
  }
  if (*(int *)(param_1 + 0xc) == 0) {
    return;
  }
  FUN_000204c8(2,
               "bgscan simple: signal level changed (above=%d current_signal=%d current_noise=%d current_txrate=%d))"
               ,param_2,param_3,param_4,param_5);
  iVar2 = *(int *)(param_1 + 8);
  if ((iVar2 == *(int *)(param_1 + 0x1c)) && (param_2 == 0)) {
    FUN_000204c8(2,"bgscan simple: Start using short bgscan interval",*(int *)(param_1 + 0x1c),iVar2
                 ,param_4,param_5);
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0x18);
    FUN_00024f92(local_18);
    iVar2 = *(int *)(param_1 + 0x20);
    if ((local_18[0] <= iVar2 + 1) ||
       (iVar3 = local_18[0], *(int *)(param_1 + 0x14) < *(int *)(param_1 + 0x10))) {
      if (iVar2 + *(int *)(param_1 + 0x1c) <= local_18[0] + *(int *)(param_1 + 8)) {
        return;
      }
LAB_000c5c10:
      FUN_000257a0(0xc5c69,param_1,0);
      uVar1 = *(undefined4 *)(param_1 + 8);
      goto LAB_000c5bfc;
    }
  }
  else {
    if (iVar2 == *(int *)(param_1 + 0x18)) {
      if (param_2 != 0) {
        FUN_000204c8(2,"bgscan simple: Start using long bgscan interval",*(int *)(param_1 + 0x18),
                     iVar2,param_4,param_5);
        *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0x1c);
        goto LAB_000c5c10;
      }
    }
    else if (param_2 != 0) {
      return;
    }
    FUN_00024f92(local_18);
    iVar3 = *(int *)(param_1 + 0x20) + 10;
    iVar2 = local_18[0];
    if (local_18[0] <= iVar3) {
      return;
    }
  }
  FUN_000204c8(2,"bgscan simple: Trigger immediate scan",iVar2,iVar3,param_4,param_5);
  FUN_000257a0(0xc5c69,param_1,0);
  uVar1 = 0;
LAB_000c5bfc:
  FUN_000256e6(uVar1,0,0xc5c69,param_1,0);
  return;
}
