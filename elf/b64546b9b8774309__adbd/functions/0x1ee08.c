// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 fopen、__isoc99_fscanf、strstr、fclose，使用字符串 "/proc/mounts"，并访问全局量 LAB_0001ee82，根据条件分支处理。
// 名称：FUN_0001ee08
// 地址：0x1ee08
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0001ee08(void)

{
  FILE *__stream;
  int iVar1;
  char *pcVar2;
  undefined4 local_434;
  undefined1 auStack_430 [4];
  undefined1 auStack_42c [4];
  int local_428;
  int local_424;
  short local_420;
  undefined1 local_329;
  undefined1 auStack_328 [255];
  undefined1 local_229;
  undefined1 auStack_228 [255];
  undefined1 local_129;
  char acStack_128 [255];
  undefined1 local_29;

  __stream = fopen("/proc/mounts","r");
  local_434 = 1;
  if (__stream != (FILE *)0x0) {
    do {
      do {
        while( true ) {
          iVar1 = __isoc99_fscanf(__stream,"%255s %255s %255s %255s %d %d\n",&local_428,auStack_328,
                                  auStack_228,acStack_128,auStack_430,auStack_42c);
          local_329 = 0;
          local_229 = 0;
          local_129 = 0;
          local_29 = 0;
          if (iVar1 == 6) break;
          if (iVar1 == -1) {
            local_434 = 1;
            goto LAB_0001ee82;
          }
        }
      } while (((local_428 != 0x7665642f) || (local_424 != 0x6f6c622f)) || (local_420 != 0x6b63));
      local_434 = 0;
      pcVar2 = strstr(acStack_128,"rw");
    } while (pcVar2 == (char *)0x0);
LAB_0001ee82:
    fclose(__stream);
  }
  return local_434;
}
