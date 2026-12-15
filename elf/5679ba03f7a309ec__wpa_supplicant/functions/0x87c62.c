// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 free、FUN_00020f40、FUN_000204c8、s、FUN_0008a10c，使用字符串 "N/A"，并访问全局量 LAB_0009a224_1，根据条件分支处理。
// 名称：FUN_00087c62
// 地址：0x87c62
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00087c62(int param_1)

{
  int iVar1;
  int *__ptr;
  char *pcVar2;
  int *piVar3;

  free(*(void **)(param_1 + 0x5d4));
  *(undefined4 *)(param_1 + 0x5d4) = 0;
  *(undefined4 *)(param_1 + 0x5d8) = 0;
  FUN_00020f40(*(undefined4 *)(param_1 + 0x670));
  *(undefined4 *)(param_1 + 0x670) = 0;
  FUN_00020f40(*(undefined4 *)(param_1 + 0x674));
  *(undefined4 *)(param_1 + 0x674) = 0;
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x10) << 0x1f)) {
    pcVar2 = *(char **)(param_1 + 8);
    if (pcVar2 == (char *)0x0) {
      pcVar2 = "N/A";
    }
    FUN_000204c8(5,"%s: Interface %s wasn\'t started","hostapd_free_hapd_data",pcVar2);
    return;
  }
  *(byte *)(param_1 + 0x10) = *(byte *)(param_1 + 0x10) & 0xfe;
  *(undefined4 *)(param_1 + 0x5a0) = 0;
  FUN_000204c8(2,"%s(%s)","hostapd_free_hapd_data",*(undefined4 *)(param_1 + 8));
  FUN_0008a10c(param_1);
  FUN_0008f6d6(param_1);
  FUN_0009ffa8(param_1);
  FUN_000829a6(param_1);
  FUN_000a31ac(param_1);
  FUN_000a3b4c(*(undefined4 *)(param_1 + 0x8d4));
  *(undefined4 *)(param_1 + 0x8d4) = 0;
  FUN_0008a240(param_1);
  if (*(int *)(param_1 + 0xc) != 0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
    iVar1 = FUN_00091390(param_1,2,*(undefined4 *)(param_1 + 8));
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x520) = 0;
    }
    else {
      FUN_000204c8(4,"Failed to remove BSS interface %s",*(undefined4 *)(param_1 + 8));
      *(undefined4 *)(param_1 + 0xc) = 1;
    }
  }
  FUN_00020f40(*(undefined4 *)(param_1 + 0x594));
  *(undefined4 *)(param_1 + 0x594) = 0;
  FUN_000a5f74(param_1);
  FUN_00093388(param_1);
  FUN_000941e4(param_1);
  while ((__ptr = *(int **)(param_1 + 0x8a0), __ptr != (int *)(param_1 + 0x8a0) &&
         (__ptr != (int *)0x0))) {
    iVar1 = *__ptr;
    piVar3 = (int *)__ptr[1];
    *(int **)(iVar1 + 4) = piVar3;
    *piVar3 = iVar1;
    free(__ptr);
  }
  FUN_000257a0(&LAB_0009a224_1,param_1,0);
  return;
}
