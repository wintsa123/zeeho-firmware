// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、strdup、FUN_000204c8、FUN_000257a0、FUN_000256e6，使用字符串 "HS 2.0: Schedule WNM-Notification to %02x:%02…"，并访问全局量 LAB_0008df1c，根据条件分支处理。
// 名称：FUN_0008dede
// 地址：0x8dede
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0008dede(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  char *pcVar1;
  int iVar2;
  uint local_24;
  int local_20;
  int local_1c;

  if (param_4 != 0) {
    return;
  }
  if (param_5 == 0) {
LAB_0008df1c:
    if ((param_3 == 0) ||
       (((-1 < (int)((uint)*(byte *)(param_2 + 0x4e) << 0x1e) && (*(int *)(param_2 + 0x110) == 0))
        && (-1 < (int)((uint)*(byte *)(param_2 + 0x4f) << 0x1d))))) goto LAB_0008df5a;
  }
  else {
    if (-1 < (int)((uint)*(byte *)(param_2 + 0x4e) << 0x1e)) {
      *(byte *)(param_2 + 0x4e) = *(byte *)(param_2 + 0x4e) | 2;
      free(*(void **)(param_2 + 0x108));
      pcVar1 = strdup(*(char **)(*(int *)(param_1 + 8) + 0x540));
      *(undefined1 *)(param_2 + 0x104) = 1;
      *(char **)(param_2 + 0x108) = pcVar1;
      goto LAB_0008df1c;
    }
    if (param_3 == 0) goto LAB_0008df5a;
  }
  FUN_000204c8(2,"HS 2.0: Schedule WNM-Notification to %02x:%02x:%02x:%02x:%02x:%02x in 100 ms",
               *(undefined1 *)(param_2 + 8),*(undefined1 *)(param_2 + 9),
               *(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb),
               *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd));
  FUN_000257a0(&LAB_0008d1ca_1,param_1,param_2);
  FUN_000256e6(0,100000,&LAB_0008d1ca_1,param_1,param_2);
LAB_0008df5a:
  FUN_00082afc(param_1,param_2);
  iVar2 = FUN_0008decc(*(undefined4 *)(param_2 + 0x5c),&local_24);
  if ((int)((uint)*(byte *)(param_2 + 0x4e) << 0x1c) < 0) {
    FUN_00024f92(&local_20);
    local_20 = *(int *)(param_2 + 300) - local_20;
    if (*(int *)(param_2 + 0x130) - local_1c < 0) {
      local_20 = local_20 + -1;
    }
    if (local_20 < 1) {
      local_20 = 1;
    }
  }
  else {
    local_20 = 0xa8c0;
  }
  if (param_3 == 0) {
    FUN_0008ccc0(param_1,param_2);
  }
  else if (((iVar2 != 0) && (0x1f < local_24)) &&
          (((*(byte *)(param_2 + 0x4e) & 6) == 0 &&
           (iVar2 = FUN_000a8988(*(undefined4 *)(param_2 + 0x9c),iVar2,local_24,local_20,
                                 *(undefined4 *)(param_2 + 0x5c)), iVar2 == 0)))) {
    FUN_00020d64(param_1,param_2 + 8,8,1,"Added PMKSA cache entry (IEEE 802.1X)");
  }
  return;
}
