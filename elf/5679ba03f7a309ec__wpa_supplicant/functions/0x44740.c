// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_00020888、FUN_000440ce、FUN_00044602、memcmp，使用字符串 "RSN: PMKSA cache search - network_ctx=%p try_…"，并访问全局量 LAB_000447e2，根据条件分支处理。
// 名称：FUN_00044740
// 地址：0x44740
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_00044740(int param_1,int param_2,undefined1 *param_3,int param_4,int param_5,undefined1 *param_6
            ,uint param_7)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int local_30 [3];

  piVar3 = *(int **)(param_1 + 0x3bc);
  uVar2 = param_7;
  FUN_000204c8(2,"RSN: PMKSA cache search - network_ctx=%p try_opportunistic=%d akmp=0x%x",param_4,
               param_5,param_7);
  if (param_2 != 0) {
    FUN_00020888(2,"RSN: Search for PMKID",param_2,0x10);
  }
  if (param_3 != (undefined1 *)0x0) {
    uVar2 = (uint)(byte)param_3[2];
    FUN_000204c8(2,"RSN: Search for BSSID %02x:%02x:%02x:%02x:%02x:%02x",*param_3,param_3[1],uVar2,
                 param_3[3],param_3[4],param_3[5]);
  }
  if (param_6 != (undefined1 *)0x0) {
    FUN_000204c8(2,"RSN: Search for FILS Cache Identifier %02x%02x",*param_6,param_6[1],uVar2);
  }
  *(undefined4 *)(param_1 + 0x3c0) = 0;
  if (param_2 != 0) {
    iVar1 = FUN_000440ce(piVar3,0,param_2,param_4,param_7);
    *(int *)(param_1 + 0x3c0) = iVar1;
    if (iVar1 != 0) goto LAB_000447e2;
  }
  if (param_3 != (undefined1 *)0x0) {
    iVar1 = FUN_000440ce(piVar3,param_3,0,param_4,param_7);
    *(int *)(param_1 + 0x3c0) = iVar1;
    if (iVar1 != 0) goto LAB_000447e2;
    if (param_5 != 0) {
      iVar1 = FUN_00044602(piVar3,param_4,param_3,param_7);
      *(int *)(param_1 + 0x3c0) = iVar1;
      if (iVar1 != 0) goto LAB_000447e2;
    }
  }
  if (param_6 != (undefined1 *)0x0) {
    piVar3 = (int *)*piVar3;
    while ((piVar3 != (int *)0x0 &&
           (((param_4 != piVar3[0x1c] || (-1 < (int)((uint)*(byte *)(piVar3 + 0x1a) << 0x1f))) ||
            (iVar1 = memcmp(param_6,(void *)((int)piVar3 + 0x66),2), iVar1 != 0))))) {
      piVar3 = (int *)*piVar3;
    }
    *(int **)(param_1 + 0x3c0) = piVar3;
  }
LAB_000447e2:
  if (*(int *)(param_1 + 0x3c0) == 0) {
    FUN_000204c8(2,"RSN: No PMKSA cache entry found");
  }
  else {
    if ((((*(uint *)(*(int *)(param_1 + 0x3c0) + 0x5c) & 0xc00) == 0) ||
        (iVar1 = FUN_00024f92(local_30), iVar1 != 0)) ||
       (iVar1 = *(int *)(param_1 + 0x3c0), local_30[0] <= *(int *)(iVar1 + 0x6c))) {
      FUN_00020888(2,"RSN: PMKSA cache entry found - PMKID",*(int *)(param_1 + 0x3c0) + 4,0x10);
      return 0;
    }
    FUN_000204c8(2,
                 "RSN: Do not allow PMKSA cache entry for %02x:%02x:%02x:%02x:%02x:%02x to be used for SAE since its reauth threshold has passed"
                 ,*(undefined1 *)(iVar1 + 0x60),*(undefined1 *)(iVar1 + 0x61),
                 *(undefined1 *)(iVar1 + 0x62),*(undefined1 *)(iVar1 + 99),
                 *(undefined1 *)(iVar1 + 100),*(undefined1 *)(iVar1 + 0x65));
    *(undefined4 *)(param_1 + 0x3c0) = 0;
  }
  return 0xffffffff;
}
