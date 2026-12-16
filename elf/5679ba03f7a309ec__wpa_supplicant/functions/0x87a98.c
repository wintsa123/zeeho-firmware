// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00091724、FUN_0008a220、FUN_0008c228、FUN_00061b3c、FUN_0008bbec，使用字符串 "%s: %s: reschedule ap_handle_timer timeout fo…"，并访问全局量 LAB_0008c788_1，根据条件分支处理。
// 名称：FUN_00087a98
// 地址：0x87a98
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00087a98(int *param_1,int param_2,int param_3)

{
  void *__dest;
  void *__dest_00;
  int iVar1;
  size_t sVar2;
  uint uVar3;

  if (param_1[0x15a] != 0) {
    iVar1 = FUN_00091724(param_1,param_2 + 8,0xe);
    return iVar1;
  }
  FUN_0008a220(param_1,param_2 + 8);
  FUN_0008c228(param_1,param_2);
  *(byte *)(param_2 + 0x4f) = *(byte *)(param_2 + 0x4f) & 0xdf;
  if ((*(int *)(param_2 + 0xf8) == 0) && (-1 < *(char *)(param_2 + 0x4d))) {
    *(byte *)(param_2 + 0x4d) = *(byte *)(param_2 + 0x4d) | 0x80;
    iVar1 = param_1[0x19e];
    param_1[0x19e] = iVar1 + 1;
    if (iVar1 + 1 == 1) {
      FUN_00061b3c(param_1);
    }
  }
  iVar1 = param_1[2];
  if (((*(int *)(iVar1 + 100) == 0) && (*(int *)(iVar1 + 0x178) == 0)) &&
     (*(int *)(iVar1 + 0x4c0) == 0)) {
    FUN_0008bbec(param_1,param_2,1);
    FUN_00024f92(param_2 + 0x11c);
  }
  FUN_0008da34(param_1,param_2);
  if (param_3 == 0) {
    FUN_000a95cc(param_1[0x153],*(undefined4 *)(param_2 + 0x9c));
  }
  else if (((*(ushort *)(param_2 + 0x50) != 2) && (2 < *(ushort *)(param_2 + 0x50) - 4)) &&
          ((*(uint *)(param_2 + 0x20) & 0x3000) == 0)) {
    FUN_000a9e44(*(undefined4 *)(param_2 + 0x9c),4);
  }
  uVar3 = *(uint *)(*param_1 + 0x438);
  if ((uVar3 & 0x10) == 0) {
    if ((uVar3 & 0x800000) == 0) {
      FUN_000204c8(2,
                   "%s: %s: reschedule ap_handle_timer timeout for %02x:%02x:%02x:%02x:%02x:%02x (%d seconds - ap_max_inactivity)"
                   ,param_1[2],"hostapd_new_assoc_sta",*(undefined1 *)(param_2 + 8),
                   *(undefined1 *)(param_2 + 9),*(undefined1 *)(param_2 + 10),
                   *(undefined1 *)(param_2 + 0xb),*(undefined1 *)(param_2 + 0xc),
                   *(undefined1 *)(param_2 + 0xd),*(undefined4 *)(param_1[2] + 0x288));
      FUN_000257a0(&LAB_0008c788_1,param_1,param_2);
      FUN_000256e6(*(undefined4 *)(param_1[2] + 0x288),0,&LAB_0008c788_1,param_1,param_2);
    }
  }
  else {
    iVar1 = FUN_000257a0(&LAB_0008c788_1,param_1,param_2,*(undefined4 *)(*param_1 + 0x43c));
    if (0 < iVar1) {
      FUN_000204c8(2,
                   "%s: %s: canceled wired ap_handle_timer timeout for %02x:%02x:%02x:%02x:%02x:%02x"
                   ,param_1[2],"hostapd_new_assoc_sta",*(undefined1 *)(param_2 + 8),
                   *(undefined1 *)(param_2 + 9),*(undefined1 *)(param_2 + 10),
                   *(undefined1 *)(param_2 + 0xb),*(undefined1 *)(param_2 + 0xc),
                   *(undefined1 *)(param_2 + 0xd));
    }
  }
  if ((*(int *)(param_1[2] + 0x180) != 4) || (*(char *)(param_1[2] + 0x64c) == '\0')) {
    iVar1 = FUN_000829bc();
    return iVar1;
  }
  if (((*(byte *)(param_1[2] + 0x64c) & 3) != 3) ||
     (__dest = (void *)FUN_000252ba(0x24), __dest == (void *)0x0)) {
    return 0;
  }
  __dest_00 = (void *)FUN_000252ba(0x24);
  iVar1 = 0;
  if (__dest_00 == (void *)0x0) goto LAB_00082d78;
  iVar1 = FUN_000829bc(param_1,param_2);
  if (iVar1 < 0) {
LAB_00082d2e:
    iVar1 = 0;
  }
  else {
    iVar1 = 0;
    if (param_1[0x174] != 0) {
      if (*(int *)(param_1[0x174] + 0x98) != 1) {
        iVar1 = param_1[2];
        sVar2 = *(size_t *)(iVar1 + 0x628);
        *(size_t *)((int)__dest_00 + 0x20) = sVar2;
        memcpy(__dest_00,(void *)(iVar1 + 0x62c),sVar2);
        iVar1 = param_1[2];
        sVar2 = *(size_t *)(iVar1 + 0x604);
        *(size_t *)((int)__dest + 0x20) = sVar2;
        memcpy(__dest,(void *)(iVar1 + 0x608),sVar2);
        iVar1 = FUN_00081018(param_1[0x174],__dest,__dest_00,0,0,1);
        if (iVar1 != 0) goto LAB_00082d70;
      }
      FUN_000829a6(param_1);
      goto LAB_00082d2e;
    }
  }
LAB_00082d70:
  free(__dest_00);
LAB_00082d78:
  free(__dest);
  return iVar1;
}
