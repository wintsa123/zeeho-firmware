// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 memset、FUN_0009cc68、FUN_0009cbdc、FUN_0009165c、free，使用字符串 "Failed to request a scan of neighboring BSSes…"，并访问全局量 LAB_0009c796_1，根据条件分支处理。
// 名称：FUN_0009ccfc
// 地址：0x9ccfc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0009ccfc(int param_1)

{
  int iVar1;
  char *pcVar2;
  undefined1 auStack_e0 [140];
  void *local_54 [18];

  memset(auStack_e0,0,0xd0);
  if (**(int **)(param_1 + 0x464) == 1) {
    FUN_0009cc68();
  }
  else {
    FUN_0009cbdc(param_1,local_54);
  }
  iVar1 = FUN_0009165c(**(undefined4 **)(param_1 + 0x28),auStack_e0);
  *(int *)(param_1 + 0x4e8) = *(int *)(param_1 + 0x4e8) + 1;
  free(local_54[0]);
  if (iVar1 == -0x10) {
    if (*(int *)(param_1 + 0x4e8) < 0xf) {
      pcVar2 = strerror(0x10);
      FUN_000204c8(5,
                   "Failed to request a scan of neighboring BSSes ret=%d (%s) - try to scan again (attempt %d)"
                   ,0xfffffff0,pcVar2,*(undefined4 *)(param_1 + 0x4e8));
      FUN_000256e6(1,0,0x9ccfd,param_1,0);
      return;
    }
  }
  else if (iVar1 == 0) {
    *(undefined1 **)(param_1 + 0x4e4) = &LAB_0009c796_1;
    return;
  }
  FUN_000204c8(2,"Failed to request a scan in device, bringing up in HT20 mode");
  iVar1 = *(int *)(param_1 + 0xc);
  *(undefined4 *)(iVar1 + 0x124) = 0;
  *(ushort *)(iVar1 + 0x11c) = *(ushort *)(iVar1 + 0x11c) & 0xfffd;
  FUN_000884d8(param_1);
  return;
}
