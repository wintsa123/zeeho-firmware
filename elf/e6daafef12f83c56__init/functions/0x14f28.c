// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 open64、malloc、close、read、__isoc99_sscanf，使用字符串 "/proc/mtd"，并访问全局量 DAT_0002c490，根据条件分支处理。
// 名称：FUN_00014f28
// 地址：0x14f28
// 组件：init
// 反编译器：Ghidra 12.2

undefined4 FUN_00014f28(char *param_1)

{
  int iVar1;
  char *__buf;
  ssize_t sVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined4 local_44;
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [4];
  char local_38;
  char acStack_37 [19];

  if (DAT_0002c490 < 0) {
    DAT_0002c490 = 0;
    iVar1 = open64("/proc/mtd",0);
    if (-1 < iVar1) {
      __buf = malloc(0x1000);
      if (__buf == (char *)0x0) {
        close(iVar1);
      }
      else {
        __buf[0xfff] = '\0';
        sVar2 = read(iVar1,__buf,0xfff);
        pcVar3 = __buf;
        while (0 < sVar2) {
          local_44 = 0xffffffff;
          local_38 = '\0';
          iVar5 = __isoc99_sscanf(pcVar3,"mtd%d: %x %x %15s",&local_44,auStack_40,auStack_3c,
                                  &local_38);
          pcVar6 = pcVar3;
          if ((iVar5 == 4) && (local_38 == '\"')) {
            pcVar3 = strchr(acStack_37,0x22);
            if (pcVar3 != (char *)0x0) {
              *pcVar3 = '\0';
            }
            FUN_00017cdc(6,"<6>init: mtd partition %d, %s\n",local_44,acStack_37);
            iVar5 = DAT_0002c490;
            if (DAT_0002c490 < 0x40) {
              pcVar3 = strcpy(&DAT_0002d67c + DAT_0002c490 * 0x14,acStack_37);
              *(undefined4 *)(pcVar3 + 0x10) = local_44;
              DAT_0002c490 = iVar5 + 1;
            }
            else {
              FUN_00017cdc(3,"<3>init: too many mtd partitions\n");
            }
          }
          while( true ) {
            pcVar3 = pcVar6 + 1;
            sVar2 = sVar2 + -1;
            if (*pcVar6 == '\n') break;
            pcVar6 = pcVar3;
            if (sVar2 == 0) goto LAB_00015022;
          }
        }
LAB_00015022:
        close(iVar1);
        free(__buf);
      }
    }
  }
  iVar1 = DAT_0002c490;
  iVar5 = 0;
  while( true ) {
    if (iVar1 <= iVar5) {
      return 0xffffffff;
    }
    iVar4 = strcmp(param_1,&DAT_0002d67c + iVar5 * 0x14);
    if (iVar4 == 0) break;
    iVar5 = iVar5 + 1;
  }
  return (&DAT_0002d68c)[iVar5 * 5];
}
