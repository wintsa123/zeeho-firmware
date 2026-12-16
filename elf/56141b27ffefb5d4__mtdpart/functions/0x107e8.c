// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getopt_long、printf、s、exit、FUN_00010c34，使用字符串 "%s (mtd-utils) %s "，并访问全局量 DAT_0001114c，根据条件分支处理。
// 名称：FUN_000107e8
// 地址：0x107e8
// 组件：mtdpart
// 反编译器：Ghidra 12.2

undefined4 FUN_000107e8(int param_1,int param_2)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  size_t sVar4;
  long param3;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  char *pcVar8;
  int iVar9;
  undefined4 uVar10;
  longlong lVar11;
  ulonglong local_d0;
  undefined4 local_c8;
  char **local_c4;
  char *local_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  long local_b0;
  char acStack_ac [63];
  undefined1 local_6d;

  local_d0 = local_d0 & 0xffffffff00000000;
  do {
    do {
      while( true ) {
        local_c0 = (char *)0x0;
        iVar2 = getopt_long(param_1,param_2,&DAT_0001114c,&DAT_0001111c,&local_c0);
        if (iVar2 == -1) goto LAB_00010836;
        if (iVar2 != 0x3f) break;
        local_d0 = CONCAT44(local_d0._4_4_,(int)local_d0 + 1);
      }
    } while (iVar2 < 0x3f);
    if (iVar2 == 0x56) {
      printf("%s (mtd-utils) %s\n","mtdpart","2.1.2");
      printf("%1$s comes with NO WARRANTY\nto the extent permitted by law.\n\nYou may redistribute copies of %1$s\nunder the terms of the GNU General Public Licence.\nSee the file `COPYING\' for more information.\n"
             ,"mtdpart");
                    /* WARNING: Subroutine does not return */
      exit(0);
    }
  } while (iVar2 != 0x68);
  FUN_00010c34(0);
LAB_00010836:
  iVar2 = optind;
  lVar11 = CONCAT44(DAT_00022094,DAT_00022090);
  if ((2 < param_1 - optind) && (lVar11 = CONCAT44(DAT_00022094,DAT_00022090), (int)local_d0 == 0))
  {
    iVar6 = param_2 + optind * 4;
    pcVar8 = *(char **)(param_2 + optind * 4);
    DAT_00022078 = *(char **)(iVar6 + 4);
    iVar9 = optind + 2;
    optind = iVar9;
    iVar3 = strcmp(pcVar8,"del");
    if ((iVar3 == 0) && (param_1 - iVar9 == 1)) {
      pcVar8 = *(char **)(iVar6 + 8);
      optind = iVar2 + 3;
      param3 = strtol(pcVar8,&local_c0,0);
      if ((*pcVar8 == '\0') || (*local_c0 != '\0')) {
        fprintf(stderr,"%s: error!: %s: unable to parse the number \'%s\'\n","mtdpart","strtol",
                pcVar8);
        local_d0 = CONCAT44(local_d0._4_4_,1);
      }
      lVar11 = CONCAT44(DAT_00022094,DAT_00022090);
      if (param3 < 0) {
        fprintf(stderr,"%s: error!: Can\'t specify negative partition number: %ld\n","mtdpart",
                param3);
                    /* WARNING: Subroutine does not return */
        exit(-1);
      }
      DAT_00022080 = 1;
      DAT_0002207c = param3;
    }
    else {
      iVar3 = strcmp(pcVar8,"add");
      lVar11 = CONCAT44(DAT_00022094,DAT_00022090);
      if ((iVar3 != 0) || (lVar11 = CONCAT44(DAT_00022094,DAT_00022090), param_1 - iVar9 != 3))
      goto LAB_00010a1c;
      pcVar8 = *(char **)(iVar6 + 8);
      optind = iVar2 + 5;
      uVar10 = *(undefined4 *)(iVar6 + 0xc);
      uVar7 = *(undefined4 *)(iVar6 + 0x10);
      DAT_00022084 = pcVar8;
      sVar4 = strlen(pcVar8);
      if (0x3f < sVar4) {
        fprintf(stderr,"%s: error!: Partition name (%s) should be less than %d characters\n",
                "mtdpart",pcVar8,0x40);
                    /* WARNING: Subroutine does not return */
        exit(-1);
      }
      lVar11 = FUN_00010c6c(uVar10,&local_d0);
      DAT_0002208c = (undefined4)((ulonglong)lVar11 >> 0x20);
      DAT_00022088 = (char *)lVar11;
      if (lVar11 < 0) {
        fprintf(stderr,"%s: error!: Can\'t specify negative start offset: %lld\n","mtdpart",lVar11);
                    /* WARNING: Subroutine does not return */
        exit(-1);
      }
      lVar11 = FUN_00010c6c(uVar7,&local_d0);
      DAT_00022094 = (undefined4)((ulonglong)lVar11 >> 0x20);
      DAT_00022090 = (undefined4)lVar11;
      if (lVar11 < 0) {
        fprintf(stderr,"%s: error!: Can\'t specify negative length: %lld\n","mtdpart",lVar11);
                    /* WARNING: Subroutine does not return */
        exit(-1);
      }
      DAT_00022080 = 0;
    }
    DAT_00022094 = (undefined4)((ulonglong)lVar11 >> 0x20);
    DAT_00022090 = (undefined4)lVar11;
    if ((int)local_d0 == 0) {
      iVar2 = open(DAT_00022078,0x80002);
      if (iVar2 == -1) {
        piVar5 = __errno_location();
        iVar2 = *piVar5;
        fprintf(stderr,"%s: error!: Cannot open %s\n","mtdpart",DAT_00022078);
        pFVar1 = stderr;
        pcVar8 = strerror(iVar2);
        fprintf(pFVar1,"%*serror %d (%s)\n",9,"",iVar2,pcVar8);
                    /* WARNING: Subroutine does not return */
        exit(-1);
      }
      memset(&local_c0,0,0x98);
      local_c4 = &local_c0;
      local_c8 = 0x98;
      local_d0 = 0;
      if (DAT_00022080 == 0) {
        local_c0 = DAT_00022088;
        uStack_bc = DAT_0002208c;
        local_b8 = DAT_00022090;
        uStack_b4 = DAT_00022094;
        strncpy(acStack_ac,DAT_00022084,0x3f);
        local_6d = 0;
        local_d0 = CONCAT44(local_d0._4_4_,1);
      }
      else if (DAT_00022080 == 1) {
        local_d0 = 2;
        local_b0 = DAT_0002207c;
      }
      iVar3 = ioctl(iVar2,0x1269,&local_d0);
      if (iVar3 == 0) {
        close(iVar2);
        return 0;
      }
      goto LAB_00010a22;
    }
  }
LAB_00010a1c:
  DAT_00022094 = (undefined4)((ulonglong)lVar11 >> 0x20);
  DAT_00022090 = (undefined4)lVar11;
  FUN_00010c34(1);
LAB_00010a22:
  piVar5 = __errno_location();
  iVar2 = *piVar5;
  fprintf(stderr,"%s: error!: Failed to issue BLKPG ioctl\n","mtdpart");
  pFVar1 = stderr;
  pcVar8 = strerror(iVar2);
  fprintf(pFVar1,"%*serror %d (%s)\n",9,"",iVar2,pcVar8);
                    /* WARNING: Subroutine does not return */
  exit(-1);
}
