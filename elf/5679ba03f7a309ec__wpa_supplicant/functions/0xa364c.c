// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000204c8、FUN_000a0a1e、FUN_000a1bcc、memset、FUN_0009165c，使用字符串 "DPP: No chirp response received"，并访问全局量 LAB_000a3606，根据条件分支处理。
// 名称：FUN_000a364c
// 地址：0xa364c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000a364c(int *param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined1 auStack_e0 [216];

  FUN_000204c8(2,"DPP: No chirp response received");
  FUN_000a0a1e(param_1);
  if (param_1[0x24c] != 0) {
    FUN_000a1bcc(param_1,0);
  }
  if (param_1[0x247] == 0) {
    if (((param_1[0x24a] & 3U) == 0) && (param_1[0x24b] == 0)) {
      FUN_000204c8(2,"DPP: Update channel list for chirping");
      memset(auStack_e0,0,0xd0);
      iVar3 = FUN_0009165c(param_1,auStack_e0);
      if (iVar3 < 0) {
        pcVar2 = strerror(-iVar3);
        FUN_000204c8(2,"DPP: Failed to request a scan ret=%d (%s)",iVar3,pcVar2);
        FUN_000a3320(*param_1);
        return;
      }
      *(undefined4 *)(*param_1 + 0x4e4) = 0xa3321;
      return;
    }
    iVar3 = *(int *)param_1[0x248];
    param_1[0x24a] = param_1[0x24a] + 1;
    param_1[0x247] = iVar3;
    FUN_000204c8(2,"DPP: Start chirping round %d");
  }
  else {
    iVar3 = 0;
    do {
      iVar1 = *(int *)(param_1[0x248] + iVar3 * 4);
      if (iVar1 == 0) {
        pcVar2 = "DPP: Previous chirp freq %d not found";
        goto LAB_000a3606;
      }
      iVar3 = iVar3 + 1;
    } while (param_1[0x247] != iVar1);
    iVar3 = *(int *)(param_1[0x248] + iVar3 * 4);
    if (iVar3 == 0) {
      iVar3 = param_1[0x249];
      param_1[0x249] = iVar3 + -1;
      if (iVar3 + -1 < 1) {
        FUN_000204c8(2,"DPP: Chirping iterations completed");
      }
      else {
        param_1[0x247] = 0;
        param_1[0x24b] = 0;
        iVar3 = FUN_000256e6(0x1e,0,0xa34c1,param_1,0);
        if (-1 < iVar3) {
          if (param_1[0x24c] == 0) {
            FUN_000204c8(2,"DPP: Wait 30 seconds before starting the next chirping round");
            return;
          }
          pcVar2 = "DPP: Listen on %d MHz during chirp 30 second wait";
LAB_000a3606:
          FUN_000204c8(2,pcVar2);
          return;
        }
      }
      goto LAB_000a35d8;
    }
    param_1[0x247] = iVar3;
  }
  iVar3 = param_1[0x245];
  FUN_000204c8(2,"DPP: Chirp on %d MHz",param_1[0x247]);
  FUN_00020a34(param_1[0x14a],3,"DPP-TX dst=%02x:%02x:%02x:%02x:%02x:%02x freq=%u type=%d",0xff,0xff
               ,0xff,0xff,0xff,0xff,param_1[0x247],0xd);
  iVar3 = FUN_0009179c(param_1,param_1[0x247],2000,&DAT_00137fa4,*(undefined4 *)(iVar3 + 8),
                       *(undefined4 *)(iVar3 + 4));
  if ((-1 < iVar3) && (iVar3 = FUN_000256e6(2,0,0xa364d,param_1,0), -1 < iVar3)) {
    return;
  }
LAB_000a35d8:
  FUN_000a2294(param_1);
  return;
}
