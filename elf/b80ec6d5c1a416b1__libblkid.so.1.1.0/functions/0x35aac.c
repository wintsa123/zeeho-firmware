// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、open64、memset、read、__errno_location，使用字符串 "/proc/%d/%s"，并访问全局量 LAB_00035b18，根据条件分支处理。
// 名称：FUN_00035aac
// 地址：0x35aac
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

char * FUN_00035aac(int param_1,char *param_2)

{
  char *pcVar1;
  int __fd;
  ssize_t sVar2;
  int *piVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  size_t __nbytes;
  timespec local_2030;
  char local_2028 [8196];

  snprintf(local_2028,0x2000,"/proc/%d/%s",param_1,param_2);
  __fd = open64(local_2028,0);
  if (__fd < 0) {
    pcVar5 = (char *)0x0;
  }
  else {
    pcVar6 = (char *)0x0;
    memset(local_2028,0,0x2000);
    iVar7 = 0;
    __nbytes = 0x2000;
    pcVar5 = local_2028;
    do {
      while( true ) {
        sVar2 = read(__fd,pcVar5,__nbytes);
        if (0 < sVar2) break;
        if (((sVar2 == 0) || (piVar3 = __errno_location(), *piVar3 != 4 && *piVar3 != 0xb)) ||
           (4 < iVar7)) {
          if (pcVar6 == (char *)0x0) {
            close(__fd);
            return (char *)0x0;
          }
          goto LAB_00035b18;
        }
        iVar7 = iVar7 + 1;
        local_2030.tv_sec = 0;
        local_2030.tv_nsec = 250000000;
        nanosleep(&local_2030,(timespec *)0x0);
      }
      __nbytes = __nbytes - sVar2;
      pcVar5 = pcVar5 + sVar2;
      pcVar6 = pcVar6 + sVar2;
      iVar7 = 0;
    } while (__nbytes != 0);
LAB_00035b18:
    pcVar5 = (char *)((int)&local_2030.tv_nsec + 3);
    do {
      pcVar1 = pcVar5 + 1;
      pcVar4 = pcVar5 + (2 - (int)local_2028);
      if (*pcVar1 == '\0') {
        *pcVar1 = ' ';
      }
      pcVar5 = pcVar1;
    } while (pcVar4 < pcVar6);
    local_2028[(int)(pcVar6 + -1)] = '\0';
    pcVar5 = strdup(local_2028);
    close(__fd);
  }
  return pcVar5;
}
