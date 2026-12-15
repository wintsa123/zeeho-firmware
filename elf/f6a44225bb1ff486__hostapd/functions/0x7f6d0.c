// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00035bc4、FUN_000337a0、FUN_0007ed14、FUN_0001f8e0、memset，使用字符串 "Disable HT capability [DSSS_CCK-40] on 5 GHz …"，并访问全局量 LAB_0007ed72_1，根据条件分支处理。
// 名称：FUN_0007f6d0
// 地址：0x7f6d0
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_0007f6d0(int param_1)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auStack_e0 [140];
  void *local_54 [18];

  iVar1 = FUN_00035bc4(*(undefined4 *)(param_1 + 0x474));
  if (iVar1 != 0) {
    return 0;
  }
  if (*(int *)(*(int *)(param_1 + 0xc) + 0x120) == 0) {
    return 0;
  }
  if ((1 < **(uint **)(param_1 + 0x464)) &&
     ((int)((uint)*(ushort *)(*(int *)(param_1 + 0xc) + 0x11c) << 0x13) < 0)) {
    FUN_000337a0(2,"Disable HT capability [DSSS_CCK-40] on 5 GHz band");
    *(ushort *)(*(int *)(param_1 + 0xc) + 0x11c) =
         *(ushort *)(*(int *)(param_1 + 0xc) + 0x11c) & 0xefff;
  }
  iVar1 = *(int *)(param_1 + 0xc);
  uVar3 = (uint)*(ushort *)(iVar1 + 0x11c);
  uVar4 = (uint)*(ushort *)(*(int *)(param_1 + 0x464) + 0x14);
  if (((int)(uVar3 << 0x1f) < 0) && (-1 < (int)(uVar4 << 0x1f))) {
    pcVar2 = "Driver does not support configured HT capability [LDPC]";
  }
  else if ((*(char *)(iVar1 + 0x21) == '\0') &&
          (((int)(uVar3 << 0x1e) < 0 && (-1 < (int)(uVar4 << 0x1e))))) {
    pcVar2 = "Driver does not support configured HT capability [HT40*]";
  }
  else if (((int)(uVar3 << 0x1b) < 0) && (-1 < (int)(uVar4 << 0x1b))) {
    pcVar2 = "Driver does not support configured HT capability [GF]";
  }
  else if (((int)(uVar3 << 0x1a) < 0) && (-1 < (int)(uVar4 << 0x1a))) {
    pcVar2 = "Driver does not support configured HT capability [SHORT-GI-20]";
  }
  else if (((int)(uVar3 << 0x19) < 0) && (-1 < (int)(uVar4 << 0x19))) {
    pcVar2 = "Driver does not support configured HT capability [SHORT-GI-40]";
  }
  else if (((int)(uVar3 << 0x18) < 0) && (-1 < (int)(uVar4 << 0x18))) {
    pcVar2 = "Driver does not support configured HT capability [TX-STBC]";
  }
  else if ((uVar4 & 0x300) < (uVar3 & 0x300)) {
    pcVar2 = "Driver does not support configured HT capability [RX-STBC*]";
  }
  else if (((int)(uVar3 << 0x15) < 0) && (-1 < (int)(uVar4 << 0x15))) {
    pcVar2 = "Driver does not support configured HT capability [DELAYED-BA]";
  }
  else if (((int)(uVar3 << 0x14) < 0) && (-1 < (int)(uVar4 << 0x14))) {
    pcVar2 = "Driver does not support configured HT capability [MAX-AMSDU-7935]";
  }
  else if (((int)(uVar3 << 0x13) < 0) && (-1 < (int)(uVar4 << 0x13))) {
    pcVar2 = "Driver does not support configured HT capability [DSSS_CCK-40]";
  }
  else {
    if ((-1 < (int)(uVar3 << 0x10)) || ((int)(uVar4 << 0x10) < 0)) {
      if ((*(int *)(iVar1 + 0x124) == 0) || (*(int *)(iVar1 + 0x128) != 0)) {
        iVar1 = FUN_0007ed14(param_1);
        return -(uint)(iVar1 == 0);
      }
      FUN_0001f8e0(param_1,4);
      FUN_000337a0(2,"Scan for neighboring BSSes prior to enabling 40 MHz channel");
      memset(auStack_e0,0,0xd0);
      if (**(int **)(param_1 + 0x464) == 1) {
        FUN_0007f244();
      }
      else {
        FUN_0007f1b8(param_1,local_54);
      }
      iVar1 = FUN_00023858(**(undefined4 **)(param_1 + 0x28),auStack_e0);
      free(local_54[0]);
      if (iVar1 == -0x10) {
        pcVar2 = strerror(0x10);
        FUN_000337a0(5,
                     "Failed to request a scan of neighboring BSSes ret=%d (%s) - try to scan again"
                     ,0xfffffff0,pcVar2);
        *(undefined4 *)(param_1 + 0x4e8) = 1;
        FUN_00032538(0x7f2d9,param_1,0);
        FUN_0003247e(1,0,0x7f2d9,param_1,0);
        return 1;
      }
      if (iVar1 < 0) {
        pcVar2 = strerror(-iVar1);
        FUN_000337a0(5,"Failed to request a scan of neighboring BSSes ret=%d (%s)",iVar1,pcVar2);
        return -1;
      }
      *(undefined1 **)(param_1 + 0x4e4) = &LAB_0007ed72_1;
      return 1;
    }
    pcVar2 = "Driver does not support configured HT capability [LSIG-TXOP-PROT]";
  }
  FUN_000337a0(5,pcVar2);
  return -1;
}
