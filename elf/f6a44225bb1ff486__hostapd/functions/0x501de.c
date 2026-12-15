// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000337a0、FUN_00032478、close、FUN_0004a518、FUN_00057eb4，使用字符串 "nl80211: deinit ifname=%s disabled_11b_rates=…"，并访问全局量 LAB_000475b0_1，根据条件分支处理。
// 名称：FUN_000501de
// 地址：0x501de
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_000501de(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 uVar4;
  int *__ptr;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;

  puVar5 = param_1 + 6;
  __ptr = (int *)*param_1;
  FUN_000337a0(3,"nl80211: deinit ifname=%s disabled_11b_rates=%d",puVar5,
               *(byte *)(__ptr + 0x8f) & 1);
  *(byte *)((int)param_1 + 0x39) = *(byte *)((int)param_1 + 0x39) | 0x10;
  if ((int)((uint)*(byte *)(__ptr + 0x8f) << 0x1a) < 0) {
    FUN_00032478(__ptr[200]);
  }
  if (-1 < __ptr[200]) {
    close(__ptr[200]);
  }
  if (param_1[0x15] != 0) {
    FUN_0004a518(param_1,0);
  }
  if ((int)((uint)*(byte *)((int)param_1 + 0x39) << 0x1e) < 0) {
    iVar1 = FUN_00057eb4(*(undefined4 *)(*__ptr + 0x30),(int)param_1 + 0x29,puVar5);
    if (iVar1 < 0) {
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      FUN_000337a0(3,"nl80211: Failed to remove interface %s from bridge %s: %s",puVar5,
                   (int)param_1 + 0x29,pcVar3);
    }
  }
  if (__ptr[0xca] != 0) {
    nl_socket_free();
  }
  if ((int)((uint)*(byte *)((int)param_1 + 0x39) << 0x1c) < 0) {
    iVar7 = (int)param_1 + 0x29;
    iVar1 = FUN_00057bb0(*(undefined4 *)(*__ptr + 0x30),iVar7,0);
    if (iVar1 < 0) {
      FUN_000337a0(3,"nl80211: Could not set bridge %s down",iVar7);
    }
    iVar1 = FUN_00057e0c(*(undefined4 *)(*__ptr + 0x30),iVar7);
    if (iVar1 < 0) {
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      FUN_000337a0(3,"nl80211: Failed to remove bridge %s: %s",iVar7,pcVar3);
    }
  }
  FUN_000562c4(__ptr);
  iVar1 = FUN_000494d0(__ptr[0x89]);
  if (iVar1 != 0) {
    FUN_0004bb9c(param_1);
  }
  if (-1 < __ptr[0xc9]) {
    FUN_00032478();
    close(__ptr[0xc9]);
  }
  if ((int *)__ptr[0xeb] != __ptr + 0xcb) {
    free((int *)__ptr[0xeb]);
  }
  if ((int)((uint)*(byte *)(__ptr + 0x8f) << 0x1f) < 0) {
    FUN_0004986e(__ptr,__ptr[0x11],0);
  }
  FUN_00057610(*(undefined4 *)(*__ptr + 0x1c),__ptr[0x11],0,6);
  FUN_00032538(&LAB_000475b0_1,__ptr,__ptr[0x10]);
  FUN_00057960(__ptr[0x15]);
  FUN_00032538(&LAB_0005665c_1,__ptr,__ptr[0x10]);
  if ((*(byte *)((int)__ptr + 0x23d) & 0x20) == 0) {
    FUN_0004a220(param_1);
  }
  if ((int)((uint)*(byte *)((int)__ptr + 0x23e) << 0x1a) < 0) {
    iVar1 = FUN_00057bb0(*(undefined4 *)(*__ptr + 0x30),puVar5,0);
    if (iVar1 < 0) {
      FUN_000337a0(2,"nl80211: Could not set interface down to restore permanent MAC address");
    }
    iVar1 = FUN_00057d6c(*(undefined4 *)(*__ptr + 0x30),puVar5,__ptr + 0xe);
    if (iVar1 < 0) {
      FUN_000337a0(2,"nl80211: Could not restore permanent MAC address");
    }
  }
  if (__ptr[0x89] == 10) {
    FUN_00047c2e(param_1,"deinit");
    uVar4 = FUN_0004a0bc(param_1,0,8);
    iVar1 = FUN_0004971e(*param_1,uVar4,0,0,0,0);
    strerror(-iVar1);
    FUN_000337a0(2,"nl80211: Delete P2P Device %s (0x%llx): %s",puVar5);
  }
  else {
    if ((int)((uint)*(byte *)((int)__ptr + 0x23d) << 0x1b) < 0) {
      FUN_0004fa80(param_1,2);
    }
    FUN_00047c2e(param_1,"deinit");
  }
  FUN_00047c58(__ptr[199]);
  free((void *)__ptr[0xc5]);
  free((void *)__ptr[0xfa]);
  free((void *)__ptr[0xfc]);
  if ((int)((uint)*(byte *)(__ptr + 0x8f) << 0x1d) < 0) {
    FUN_00046dbe(__ptr + 1);
  }
  free((void *)__ptr[0x40]);
  free((void *)__ptr[0x41]);
  piVar2 = __ptr + 0x44;
  for (uVar6 = 0; uVar6 < (uint)__ptr[0x73]; uVar6 = uVar6 + 1) {
    free((void *)*piVar2);
    free((void *)piVar2[1]);
    piVar2 = piVar2 + 4;
  }
  free((void *)__ptr[199]);
  free(__ptr);
  return;
}
