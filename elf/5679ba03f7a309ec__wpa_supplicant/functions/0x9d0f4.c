// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000c47a8、FUN_000204c8、FUN_000c5334、FUN_0009c738、FUN_0008812c，使用字符串 "Disable HT capability [DSSS_CCK-40] on 5 GHz …"，并访问全局量 LAB_0009c796_1，根据条件分支处理。
// 名称：FUN_0009d0f4
// 地址：0x9d0f4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0009d0f4(int param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined1 auStack_e8 [140];
  void *local_5c [18];

  iVar1 = FUN_000c47a8(*(undefined4 *)(param_1 + 0x474));
  if (iVar1 != 0) {
    return 0;
  }
  if (*(int *)(*(int *)(param_1 + 0xc) + 0x120) == 0) {
    return 0;
  }
  if ((1 < **(uint **)(param_1 + 0x464)) &&
     ((int)((uint)*(ushort *)(*(int *)(param_1 + 0xc) + 0x11c) << 0x13) < 0)) {
    FUN_000204c8(2,"Disable HT capability [DSSS_CCK-40] on 5 GHz band");
    *(ushort *)(*(int *)(param_1 + 0xc) + 0x11c) =
         *(ushort *)(*(int *)(param_1 + 0xc) + 0x11c) & 0xefff;
  }
  iVar1 = *(int *)(param_1 + 0xc);
  piVar7 = *(int **)(param_1 + 0x464);
  uVar4 = (uint)*(ushort *)(iVar1 + 0x11c);
  uVar6 = (uint)*(ushort *)(piVar7 + 5);
  if (((int)(uVar4 << 0x1f) < 0) && (-1 < (int)(uVar6 << 0x1f))) {
    pcVar2 = "Driver does not support configured HT capability [LDPC]";
  }
  else if ((*(char *)(iVar1 + 0x21) == '\0') &&
          (((int)(uVar4 << 0x1e) < 0 && (-1 < (int)(uVar6 << 0x1e))))) {
    pcVar2 = "Driver does not support configured HT capability [HT40*]";
  }
  else if (((int)(uVar4 << 0x1b) < 0) && (-1 < (int)(uVar6 << 0x1b))) {
    pcVar2 = "Driver does not support configured HT capability [GF]";
  }
  else if (((int)(uVar4 << 0x1a) < 0) && (-1 < (int)(uVar6 << 0x1a))) {
    pcVar2 = "Driver does not support configured HT capability [SHORT-GI-20]";
  }
  else if (((int)(uVar4 << 0x19) < 0) && (-1 < (int)(uVar6 << 0x19))) {
    pcVar2 = "Driver does not support configured HT capability [SHORT-GI-40]";
  }
  else if (((int)(uVar4 << 0x18) < 0) && (-1 < (int)(uVar6 << 0x18))) {
    pcVar2 = "Driver does not support configured HT capability [TX-STBC]";
  }
  else if ((uVar6 & 0x300) < (uVar4 & 0x300)) {
    pcVar2 = "Driver does not support configured HT capability [RX-STBC*]";
  }
  else if (((int)(uVar4 << 0x15) < 0) && (-1 < (int)(uVar6 << 0x15))) {
    pcVar2 = "Driver does not support configured HT capability [DELAYED-BA]";
  }
  else if (((int)(uVar4 << 0x14) < 0) && (-1 < (int)(uVar6 << 0x14))) {
    pcVar2 = "Driver does not support configured HT capability [MAX-AMSDU-7935]";
  }
  else if (((int)(uVar4 << 0x13) < 0) && (-1 < (int)(uVar6 << 0x13))) {
    pcVar2 = "Driver does not support configured HT capability [DSSS_CCK-40]";
  }
  else {
    if ((-1 < (int)(uVar4 << 0x10)) || ((int)(uVar6 << 0x10) < 0)) {
      if (*(int *)(iVar1 + 0x138) != 0) {
        uVar8 = *(undefined4 *)(iVar1 + 0x134);
        iVar1 = piVar7[10];
        FUN_000204c8(2,"hw vht capab: 0x%x, conf vht capab: 0x%x",iVar1,uVar8);
        if ((((*piVar7 == 1) && (*(int *)(*(int *)**(undefined4 **)(param_1 + 0xc) + 0x594) != 0))
            && (piVar7[10] == 0)) && (iVar5 = *(int *)(param_1 + 0x45c), iVar5 != 0)) {
          for (iVar3 = 0; iVar3 < *(int *)(param_1 + 0x460); iVar3 = iVar3 + 1) {
            if (*(int *)(iVar5 + iVar3 * 0x19c) == 2) {
              iVar1 = *(int *)(iVar5 + iVar3 * 0x19c + 0x28);
              FUN_000204c8(2,"update hw vht capab based on 5 GHz band: 0x%x",iVar1);
              break;
            }
          }
        }
        iVar1 = FUN_000c5334(iVar1,uVar8);
        if (iVar1 == 0) {
          return -1;
        }
      }
      if ((*(int *)(*(int *)(param_1 + 0xc) + 0x124) == 0) ||
         (*(int *)(*(int *)(param_1 + 0xc) + 0x128) != 0)) {
        iVar1 = FUN_0009c738(param_1);
        return -(uint)(iVar1 == 0);
      }
      FUN_0008812c(param_1,4);
      FUN_000204c8(2,"Scan for neighboring BSSes prior to enabling 40 MHz channel");
      memset(auStack_e8,0,0xd0);
      if (**(int **)(param_1 + 0x464) == 1) {
        FUN_0009cc68();
      }
      else {
        FUN_0009cbdc(param_1,local_5c);
      }
      iVar1 = FUN_0009165c(**(undefined4 **)(param_1 + 0x28),auStack_e8);
      free(local_5c[0]);
      if (iVar1 == -0x10) {
        pcVar2 = strerror(0x10);
        FUN_000204c8(5,
                     "Failed to request a scan of neighboring BSSes ret=%d (%s) - try to scan again"
                     ,0xfffffff0,pcVar2);
        *(undefined4 *)(param_1 + 0x4e8) = 1;
        FUN_000257a0(0x9ccfd,param_1,0);
        FUN_000256e6(1,0,0x9ccfd,param_1,0);
        return 1;
      }
      if (iVar1 < 0) {
        pcVar2 = strerror(-iVar1);
        FUN_000204c8(5,"Failed to request a scan of neighboring BSSes ret=%d (%s)",iVar1,pcVar2);
        return -1;
      }
      *(undefined1 **)(param_1 + 0x4e4) = &LAB_0009c796_1;
      return 1;
    }
    pcVar2 = "Driver does not support configured HT capability [LSIG-TXOP-PROT]";
  }
  FUN_000204c8(5,pcVar2);
  return -1;
}
