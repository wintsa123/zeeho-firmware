// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000de5dc、FUN_000dc892、FUN_000204c8、strerror、d，使用字符串 "nl80211: Operating frequency for the associat…"，并访问全局量 LAB_000da2e8_1，根据条件分支处理。
// 名称：FUN_000e19d0
// 地址：0xe19d0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000e19d0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int local_4c;
  int local_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  int iStack_34;
  undefined4 local_30;
  int iStack_2c;
  undefined4 local_28;
  int iStack_24;
  undefined4 local_20;
  int iStack_1c;

  iVar4 = 10;
  do {
    uVar1 = FUN_000de5dc(param_1,0x300,0x20);
    iStack_44 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_48 = 0;
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    local_20 = 0;
    local_4c = param_1;
    iStack_34 = iStack_44;
    iStack_2c = iStack_44;
    iStack_24 = iStack_44;
    iStack_1c = iStack_44;
    iVar2 = FUN_000dc892(param_1,uVar1,&LAB_000da2e8_1,&local_4c,0,0);
    if (iVar2 != -0xb) {
      if (iVar2 == 0) {
        iVar4 = iStack_44;
        if (*(int *)(param_1 + 0x224) != 1) {
          iVar4 = local_48;
        }
        FUN_000204c8(2,
                     "nl80211: Operating frequency for the associated BSS from scan results: %u MHz"
                     ,iVar4);
        if (iVar4 != 0) {
          *(int *)(param_1 + 0x22c) = iVar4;
        }
      }
      else {
LAB_000e1a2e:
        pcVar3 = strerror(-iVar2);
        FUN_000204c8(2,"nl80211: Scan result fetch failed: ret=%d (%s)",iVar2,pcVar3);
      }
      return *(undefined4 *)(param_1 + 0x22c);
    }
    iVar4 = iVar4 + -1;
    if (iVar4 == 0) {
      FUN_000204c8(3,"nl80211: Failed to receive consistent scan result dump for get_assoc_freq");
      goto LAB_000e1a2e;
    }
    FUN_000204c8(2,
                 "nl80211: Failed to receive consistent scan result dump for get_assoc_freq - try again"
                );
  } while( true );
}
