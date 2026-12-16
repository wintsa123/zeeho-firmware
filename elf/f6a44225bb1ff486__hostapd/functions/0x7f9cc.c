// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000337a0、FUN_00038672、FUN_00033bd0、mode、FUN_0007ef30，使用字符串 "Disable OFDM/HT/VHT/HE on channel 14"，并访问全局量 LAB_0007fa80，根据条件分支处理。
// 名称：FUN_0007f9cc
// 地址：0x7f9cc
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0007f9cc(int param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_1c [8];

  if (*(int *)(param_1 + 0x460) < 1) {
    return 0xffffffff;
  }
  iVar4 = *(int *)(param_1 + 0xc);
  if (((((*(int *)(iVar4 + 0x40) == 1) || (*(int *)(iVar4 + 0x120) != 0)) ||
       (*(int *)(iVar4 + 0x138) != 0)) || (*(int *)(iVar4 + 0x180) != 0)) &&
     (*(char *)(iVar4 + 0x19) == '\x0e')) {
    FUN_000337a0(3,"Disable OFDM/HT/VHT/HE on channel 14");
    iVar4 = *(int *)(param_1 + 0xc);
    *(undefined4 *)(iVar4 + 0x40) = 0;
    *(undefined4 *)(iVar4 + 0x120) = 0;
    *(undefined4 *)(iVar4 + 0x138) = 0;
    *(undefined4 *)(iVar4 + 0x180) = 0;
  }
  *(undefined4 *)(param_1 + 0x464) = 0;
  for (iVar4 = 0; iVar4 < *(int *)(param_1 + 0x460); iVar4 = iVar4 + 1) {
    iVar5 = *(int *)(param_1 + 0x45c) + iVar4 * 0x19c;
    if ((*(int *)(*(int *)(param_1 + 0x45c) + iVar4 * 0x19c) ==
         *(int *)(*(int *)(param_1 + 0xc) + 0x40)) &&
       ((*(int *)(param_1 + 0x474) < 1 ||
        (iVar1 = FUN_00038672(iVar5,*(int *)(param_1 + 0x474),auStack_1c), iVar1 != 0)))) {
      *(int *)(param_1 + 0x464) = iVar5;
      goto LAB_0007fa80;
    }
  }
  if (*(int *)(param_1 + 0x464) == 0) {
    uVar3 = *(undefined4 *)(param_1 + 0x438);
    if ((*(uint *)(param_1 + 0x43c) & 2) == 0) {
      if (*(int *)(*(int *)(param_1 + 0xc) + 0x40) != 4) goto LAB_0007faa4;
      pcVar2 = "Using internal ACS for hw_mode=any";
    }
    else {
      uVar3 = 0;
      if ((*(uint *)(param_1 + 0x43c) & 0x40) == 0) {
LAB_0007faa4:
        FUN_000337a0(5,"Hardware does not support configured mode",uVar3);
        FUN_00033bd0(**(undefined4 **)(param_1 + 0x28),0,1,4,
                     "Hardware does not support configured mode (%d) (hw_mode in hostapd.conf)",
                     *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x40));
        return 0xfffffffe;
      }
      pcVar2 = "Using offloaded hw_mode=any ACS";
    }
    FUN_000337a0(2,pcVar2,uVar3);
  }
LAB_0007fa80:
  iVar4 = FUN_0007ef30(param_1);
  uVar3 = 0;
  if (iVar4 != 0) {
    if (iVar4 == 2) {
      uVar3 = 1;
    }
    else {
      FUN_0007f140(param_1);
      uVar3 = 0xfffffffd;
    }
  }
  return uVar3;
}
