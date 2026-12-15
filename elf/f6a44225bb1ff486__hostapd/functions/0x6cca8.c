// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000337a0、FUN_00069e9e、FUN_0006b1d4、memset、FUN_00023858，使用字符串 "DPP: No chirp response received"，并访问全局量 LAB_0006cc62，根据条件分支处理。
// 名称：FUN_0006cca8
// 地址：0x6cca8
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0006cca8(int *param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined1 auStack_e0 [216];

  FUN_000337a0(2,"DPP: No chirp response received");
  FUN_00069e9e(param_1);
  if (param_1[0x260] != 0) {
    FUN_0006b1d4(param_1,0);
  }
  if (param_1[0x25b] == 0) {
    if (((param_1[0x25e] & 3U) == 0) && (param_1[0x25f] == 0)) {
      FUN_000337a0(2,"DPP: Update channel list for chirping");
      memset(auStack_e0,0,0xd0);
      iVar3 = FUN_00023858(param_1,auStack_e0);
      if (iVar3 < 0) {
        pcVar2 = strerror(-iVar3);
        FUN_000337a0(2,"DPP: Failed to request a scan ret=%d (%s)",iVar3,pcVar2);
        FUN_0006c97c(*param_1);
        return;
      }
      *(undefined4 *)(*param_1 + 0x4e4) = 0x6c97d;
      return;
    }
    iVar3 = *(int *)param_1[0x25c];
    param_1[0x25e] = param_1[0x25e] + 1;
    param_1[0x25b] = iVar3;
    FUN_000337a0(2,"DPP: Start chirping round %d");
  }
  else {
    iVar3 = 0;
    do {
      iVar1 = *(int *)(param_1[0x25c] + iVar3 * 4);
      if (iVar1 == 0) {
        pcVar2 = "DPP: Previous chirp freq %d not found";
        goto LAB_0006cc62;
      }
      iVar3 = iVar3 + 1;
    } while (param_1[0x25b] != iVar1);
    iVar3 = *(int *)(param_1[0x25c] + iVar3 * 4);
    if (iVar3 == 0) {
      iVar3 = param_1[0x25d];
      param_1[0x25d] = iVar3 + -1;
      if (iVar3 + -1 < 1) {
        FUN_000337a0(2,"DPP: Chirping iterations completed");
      }
      else {
        param_1[0x25b] = 0;
        param_1[0x25f] = 0;
        iVar3 = FUN_0003247e(0x1e,0,0x6cb1d,param_1,0);
        if (-1 < iVar3) {
          if (param_1[0x260] == 0) {
            FUN_000337a0(2,"DPP: Wait 30 seconds before starting the next chirping round");
            return;
          }
          pcVar2 = "DPP: Listen on %d MHz during chirp 30 second wait";
LAB_0006cc62:
          FUN_000337a0(2,pcVar2);
          return;
        }
      }
      goto LAB_0006cc34;
    }
    param_1[0x25b] = iVar3;
  }
  iVar3 = param_1[0x259];
  FUN_000337a0(2,"DPP: Chirp on %d MHz",param_1[0x25b]);
  FUN_000338a0(param_1[0x14a],3,"DPP-TX dst=%02x:%02x:%02x:%02x:%02x:%02x freq=%u type=%d",0xff,0xff
               ,0xff,0xff,0xff,0xff,param_1[0x25b],0xd);
  iVar3 = FUN_00023998(param_1,param_1[0x25b],2000,&DAT_000b0e4b,*(undefined4 *)(iVar3 + 8),
                       *(undefined4 *)(iVar3 + 4));
  if ((-1 < iVar3) && (iVar3 = FUN_0003247e(2,0,0x6cca9,param_1,0), -1 < iVar3)) {
    return;
  }
LAB_0006cc34:
  FUN_0006b8a4(param_1);
  return;
}
