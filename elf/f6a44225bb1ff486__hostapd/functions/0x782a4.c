// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、strdup、FUN_0003422e、FUN_00077ed8、FUN_000337a0，使用字符串 "random: Added entropy from %s (own_pool_ready…"，并访问全局量 DAT_000d03cc，根据条件分支处理。
// 名称：FUN_000782a4
// 地址：0x782a4
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_000782a4(char *param_1,int param_2,undefined4 param_3)

{
  byte *__ptr;
  int *piVar1;
  char *pcVar2;
  int local_14;
  undefined4 uStack_10;

  pcVar2 = param_1;
  local_14 = param_2;
  uStack_10 = param_3;
  free(DAT_000d03cc);
  if (param_1 == (char *)0x0) {
    DAT_000d03cc = (char *)0x0;
  }
  else {
    DAT_000d03cc = strdup(param_1);
  }
  if ((DAT_000d03cc != (char *)0x0) &&
     (__ptr = (byte *)FUN_0003422e(DAT_000d03cc,&local_14), __ptr != (byte *)0x0)) {
    if (local_14 == 0x15) {
      DAT_000d03d0 = (uint)*__ptr;
      FUN_00077ed8(__ptr + 1,0x14);
      free(__ptr);
      FUN_000337a0(2,"random: Added entropy from %s (own_pool_ready=%u)",DAT_000d03cc,DAT_000d03d0);
    }
    else {
      FUN_000337a0(2,"random: Invalid entropy file %s",DAT_000d03cc,local_14,pcVar2);
      free(__ptr);
    }
  }
  if (DAT_000d01d8 < 0) {
    DAT_000d01d8 = open("/dev/urandom",0x800);
    if (DAT_000d01d8 < 0) {
      piVar1 = __errno_location();
      pcVar2 = strerror(*piVar1);
      FUN_000337a0(5,"random: Cannot open /dev/urandom: %s",pcVar2);
    }
    else {
      FUN_000337a0(2,"random: Trying to read entropy from /dev/urandom");
      FUN_00032408(DAT_000d01d8,&LAB_00078104_1,0);
      FUN_00078064();
    }
  }
  return;
}
