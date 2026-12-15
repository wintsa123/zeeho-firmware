// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、strdup、FUN_00025212、FUN_000b3e40、FUN_000204c8，使用字符串 "random: Added entropy from %s (own_pool_ready…"，并访问全局量 DAT_001727cc，根据条件分支处理。
// 名称：FUN_000b420c
// 地址：0xb420c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000b420c(char *param_1,int param_2,undefined4 param_3)

{
  byte *__ptr;
  int *piVar1;
  char *pcVar2;
  int local_14;
  undefined4 uStack_10;

  pcVar2 = param_1;
  local_14 = param_2;
  uStack_10 = param_3;
  free(DAT_001727cc);
  if (param_1 == (char *)0x0) {
    DAT_001727cc = (char *)0x0;
  }
  else {
    DAT_001727cc = strdup(param_1);
  }
  if ((DAT_001727cc != (char *)0x0) &&
     (__ptr = (byte *)FUN_00025212(DAT_001727cc,&local_14), __ptr != (byte *)0x0)) {
    if (local_14 == 0x15) {
      DAT_001727d0 = (uint)*__ptr;
      FUN_000b3e40(__ptr + 1,0x14);
      free(__ptr);
      FUN_000204c8(2,"random: Added entropy from %s (own_pool_ready=%u)",DAT_001727cc,DAT_001727d0);
    }
    else {
      FUN_000204c8(2,"random: Invalid entropy file %s",DAT_001727cc,local_14,pcVar2);
      free(__ptr);
    }
  }
  if (DAT_0017196c < 0) {
    DAT_0017196c = open("/dev/urandom",0x800);
    if (DAT_0017196c < 0) {
      piVar1 = __errno_location();
      pcVar2 = strerror(*piVar1);
      FUN_000204c8(5,"random: Cannot open /dev/urandom: %s",pcVar2);
    }
    else {
      FUN_000204c8(2,"random: Trying to read entropy from /dev/urandom");
      FUN_00025670(DAT_0017196c,&LAB_000b406c_1,0);
      FUN_000b3fcc();
    }
  }
  return;
}
