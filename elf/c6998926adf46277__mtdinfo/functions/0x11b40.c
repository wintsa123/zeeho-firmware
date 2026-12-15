// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 malloc、__errno_location、fprintf、strerror、d，使用字符串 "%s: error!: cannot allocate %d bytes of memor…"，并访问全局量 LAB_00011c7e，根据条件分支处理。
// 名称：FUN_00011b40
// 地址：0x11b40
// 组件：mtdinfo
// 反编译器：Ghidra 12.2

undefined4
FUN_00011b40(size_t *param_1,int *param_2,undefined4 param_3,undefined4 param_4,uint param_5,
            int param_6,int param_7,int param_8)

{
  size_t sVar1;
  void *__buf;
  void *__s;
  uint uVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  size_t param3;
  FILE *pFVar6;
  uint __nbytes;
  int iVar7;
  bool bVar8;

  sVar1 = param_1[7];
  iVar5 = *param_2;
  __nbytes = param_2[4];
  if (iVar5 < (int)sVar1) {
    sVar1 = *param_1;
    iVar5 = param_2[2];
    if (iVar5 < (int)sVar1) {
      __buf = malloc(sVar1);
      if (__buf == (void *)0x0) {
        piVar3 = __errno_location();
        iVar5 = *piVar3;
        fprintf(stderr,"%s: error!: cannot allocate %d bytes of memory\n","libubigen",sVar1);
        pFVar6 = stderr;
        pcVar4 = strerror(iVar5);
        fprintf(pFVar6,"%*serror %d (%s)\n",0xb,"",iVar5,pcVar4);
        return 0xffffffff;
      }
      sVar1 = param_1[1];
      __s = malloc(sVar1);
      if (__s == (void *)0x0) {
        piVar3 = __errno_location();
        iVar5 = *piVar3;
        fprintf(stderr,"%s: error!: cannot allocate %d bytes of memory\n","libubigen",sVar1);
        pFVar6 = stderr;
        pcVar4 = strerror(iVar5);
        fprintf(pFVar6,"%*serror %d (%s)\n",0xb,"",iVar5,pcVar4);
LAB_00011c7e:
        free(__buf);
        return 0xffffffff;
      }
      memset(__s,0xff,param_1[4]);
      FUN_00011a50(param_1,__s,param_3,param_4);
      if (param_5 != 0 || param_6 != 0) {
        iVar5 = 0;
        do {
          iVar7 = (int)__nbytes >> 0x1f;
          if ((int)((param_6 - iVar7) - (uint)(param_5 < __nbytes)) < 0 !=
              (SBORROW4(param_6,iVar7) != SBORROW4(param_6 - iVar7,(uint)(param_5 < __nbytes)))) {
            iVar7 = (int)param_5 >> 0x1f;
            __nbytes = param_5;
          }
          bVar8 = param_5 < __nbytes;
          param_5 = param_5 - __nbytes;
          param_6 = (param_6 - iVar7) - (uint)bVar8;
          uVar2 = read(param_7,__buf,__nbytes);
          if (__nbytes != uVar2) {
            piVar3 = __errno_location();
            iVar5 = *piVar3;
            fprintf(stderr,"%s: error!: cannot read %d bytes from the input file\n","libubigen",
                    __nbytes);
            pFVar6 = stderr;
            pcVar4 = strerror(iVar5);
LAB_00011c5e:
            fprintf(pFVar6,"%*serror %d (%s)\n",0xb,"",iVar5,pcVar4);
            free(__s);
            goto LAB_00011c7e;
          }
          FUN_00011abc(param_1,param_2,param_1[3] + (int)__s,iVar5,__buf,__nbytes);
          memcpy((void *)(param_1[4] + (int)__s),__buf,__nbytes);
          memset((void *)(param_1[4] + __nbytes + (int)__s),0xff,
                 (param_1[1] - param_1[4]) - __nbytes);
          sVar1 = write(param_8,__s,param_1[1]);
          param3 = param_1[1];
          if (sVar1 != param3) {
            piVar3 = __errno_location();
            iVar5 = *piVar3;
            fprintf(stderr,"%s: error!: cannot write %d bytes to the output file\n","libubigen",
                    param3);
            pFVar6 = stderr;
            pcVar4 = strerror(iVar5);
            goto LAB_00011c5e;
          }
          iVar5 = iVar5 + 1;
        } while (param_5 != 0 || param_6 != 0);
      }
      free(__s);
      free(__buf);
      return 0;
    }
    pcVar4 = "%s: error!: too large alignment %d, max is %d (LEB size)\n";
  }
  else {
    pcVar4 = "%s: error!: too high volume id %d, max. volumes is %d\n";
  }
  fprintf(stderr,pcVar4,"libubigen",iVar5,sVar1);
  piVar3 = __errno_location();
  *piVar3 = 0x16;
  return 0xffffffff;
}
