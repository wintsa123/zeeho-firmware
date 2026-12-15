// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 calloc、__errno_location、fprintf、strerror、d，使用字符串 "%s: error!: out of memory "，并访问全局量 DAT_00016718，根据条件分支处理。
// 名称：FUN_00012c78
// 地址：0x12c78
// 组件：mtdinfo
// 反编译器：Ghidra 12.2

int * FUN_00012c78(void)

{
  FILE *param0;
  int *piVar1;
  char *param5;
  int iVar2;

  piVar1 = calloc(1,0x38);
  if (piVar1 == (int *)0x0) {
    piVar1 = __errno_location();
    iVar2 = *piVar1;
    fprintf(stderr,"%s: error!: out of memory\n","libmtd");
    param0 = stderr;
    param5 = strerror(iVar2);
    fprintf(param0,"%*serror %d (%s)\n",8,"",iVar2,param5);
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  *(byte *)(piVar1 + 0xd) = *(byte *)(piVar1 + 0xd) & 0xf9;
  iVar2 = FUN_0001205c(&DAT_00016718,"class/mtd");
  *piVar1 = iVar2;
  if (iVar2 != 0) {
    iVar2 = FUN_0001205c(iVar2,"mtd%d");
    piVar1[1] = iVar2;
    if (iVar2 != 0) {
      iVar2 = FUN_0001205c(iVar2,&DAT_00016720);
      piVar1[3] = iVar2;
      if (iVar2 != 0) {
        iVar2 = FUN_00012744(piVar1,piVar1 + 3);
        if (iVar2 == 0) {
          free((void *)piVar1[1]);
          free((void *)*piVar1);
          free((void *)piVar1[3]);
          *piVar1 = 0;
          piVar1[1] = 0;
          piVar1[3] = 0;
          iVar2 = FUN_00014728();
          if (iVar2 == 0) {
            free(piVar1);
            return (int *)0x0;
          }
          return piVar1;
        }
        iVar2 = FUN_0001205c(piVar1[1],&DAT_00016728);
        piVar1[2] = iVar2;
        if (iVar2 != 0) {
          iVar2 = FUN_0001205c(piVar1[1],&DAT_0001672c);
          piVar1[4] = iVar2;
          if (iVar2 != 0) {
            iVar2 = FUN_0001205c(piVar1[1],"erasesize");
            piVar1[5] = iVar2;
            if (iVar2 != 0) {
              iVar2 = FUN_0001205c(piVar1[1],&DAT_00016740);
              piVar1[6] = iVar2;
              if (iVar2 != 0) {
                iVar2 = FUN_0001205c(piVar1[1],"writesize");
                piVar1[7] = iVar2;
                if (iVar2 != 0) {
                  iVar2 = FUN_0001205c(piVar1[1],"subpagesize");
                  piVar1[8] = iVar2;
                  if (iVar2 != 0) {
                    iVar2 = FUN_0001205c(piVar1[1],"oobsize");
                    piVar1[9] = iVar2;
                    if (iVar2 != 0) {
                      iVar2 = FUN_0001205c(piVar1[1],"oobavail");
                      piVar1[10] = iVar2;
                      if (iVar2 != 0) {
                        iVar2 = FUN_0001205c(piVar1[1],"numeraseregions");
                        piVar1[0xb] = iVar2;
                        if (iVar2 != 0) {
                          iVar2 = FUN_0001205c(piVar1[1],"flags");
                          piVar1[0xc] = iVar2;
                          if (iVar2 != 0) {
                            *(byte *)(piVar1 + 0xd) = *(byte *)(piVar1 + 0xd) | 1;
                            return piVar1;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  FUN_00012c1c(piVar1);
  return (int *)0x0;
}
