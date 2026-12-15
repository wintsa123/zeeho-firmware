// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00054846、state、FUN_00054886、FUN_0005b6c0、FUN_00054a78，使用字符串 "Driver ended Listen state (freq=%u)"，并访问全局量 LAB_000573b6，根据条件分支处理。
// 名称：FUN_00057380
// 地址：0x57380
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00057380(int param_1,undefined4 param_2)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;

  FUN_00054846(param_1,"Driver ended Listen state (freq=%u)",param_2);
  *(undefined4 *)(param_1 + 0x4a4) = 0;
  if (*(int *)(param_1 + 0x4a0) != 0) {
    return 0;
  }
  iVar3 = *(int *)(param_1 + 4);
  if (iVar3 == 6) {
    if (*(int *)(param_1 + 0x1c) == 0) {
      return 0;
    }
    if (*(int *)(param_1 + 0x490) == 0) {
      return 0;
    }
    pcVar1 = "Listen operation did not seem to start - delay idle phase to avoid busy loop";
  }
  else {
    if (iVar3 == 3) {
      if (*(int *)(param_1 + 0x1c) == 0) {
        return 0;
      }
      if (*(uint *)(*(int *)(param_1 + 0x1c) + 0x614) < 0x78) {
        FUN_00054886(param_1,2);
        FUN_0005b6c0(param_1,*(undefined4 *)(param_1 + 0x1c));
        return 1;
      }
      FUN_00054846(param_1,"Timeout on sending GO Negotiation Request without getting response");
      FUN_00054a78(param_1,0xffffffff);
      return 0;
    }
    if (iVar3 != 1) {
      return 0;
    }
    if (*(int *)(param_1 + 0x530) != 0) {
      FUN_00054846(param_1,"p2p_scan already in progress - do not try to start a new one");
      return 1;
    }
    if (*(int *)(param_1 + 0x490) == 0) {
      if (*(int *)(param_1 + 0x5ec) == 0) {
        FUN_00056d62(param_1);
        return 1;
      }
      FUN_00054846(param_1,"Delay search operation by %u ms");
      uVar2 = *(uint *)(param_1 + 0x5ec) / 1000;
      iVar3 = (*(uint *)(param_1 + 0x5ec) % 1000) * 1000;
      goto LAB_000573b6;
    }
    pcVar1 = "Listen operation did not seem to start - delay search phase to avoid busy loop";
  }
  FUN_00054846(param_1,pcVar1);
  iVar3 = 100000;
  uVar2 = 0;
LAB_000573b6:
  FUN_000548e4(param_1,uVar2,iVar3);
  return 1;
}
