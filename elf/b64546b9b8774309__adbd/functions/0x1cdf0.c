// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_0001cdc0、read、__errno_location、close、strtok，使用字符串 "/proc/mounts"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001cdf0
// 地址：0x1cdf0
// 组件：adbd
// 反编译器：Ghidra 12.2

char * FUN_0001cdf0(void)

{
  int iVar1;
  int *piVar2;
  ssize_t sVar3;
  char *pcVar4;
  char local_1224 [4];
  undefined1 auStack_1220 [4];
  undefined1 auStack_121c [4];
  char acStack_1218 [255];
  undefined1 local_1119;
  int local_1118;
  int local_1114;
  undefined1 local_1019;
  char acStack_1018 [4095];
  undefined1 local_19;

  local_1224[0] = '\n';
  local_1224[1] = '\0';
  iVar1 = FUN_0001cdc0("/proc/mounts",0);
  if (-1 < iVar1) {
    local_19 = 0;
    do {
      sVar3 = read(iVar1,acStack_1018,0xfff);
      if (sVar3 != -1) break;
      piVar2 = __errno_location();
    } while (*piVar2 == 4);
    close(iVar1);
    pcVar4 = strtok(acStack_1018,local_1224);
    if (pcVar4 != (char *)0x0) {
      do {
        iVar1 = __isoc99_sscanf(pcVar4,"%255s %255s %*s %*s %d %d\n",acStack_1218,&local_1118,
                                auStack_1220,auStack_121c);
        local_1119 = 0;
        local_1019 = 0;
        if (((iVar1 == 4) && (local_1118 == 0x7379732f)) && (local_1114 == 0x6d6574)) {
          pcVar4 = strdup(acStack_1218);
          return pcVar4;
        }
        pcVar4 = strtok((char *)0x0,local_1224);
      } while (pcVar4 != (char *)0x0);
    }
  }
  return (char *)0x0;
}
