void _DT_INIT(void)

{
  FUN_00010ba4();
  return;
}

int strcmp(char *__s1,char *__s2)

{
  int iVar1;

  iVar1 = strcmp(__s1,__s2);
  return iVar1;
}

long strtol(char *__nptr,char **__endptr,int __base)

{
  long lVar1;

  lVar1 = strtol(__nptr,__endptr,__base);
  return lVar1;
}

int printf(char *__format,...)

{
  int iVar1;

  iVar1 = printf(__format);
  return iVar1;
}

int ioctl(int __fd,ulong __request,...)

{
  int iVar1;

  iVar1 = ioctl(__fd,__request);
  return iVar1;
}

longlong strtoll(char *__nptr,char **__endptr,int __base)

{
  longlong lVar1;

  lVar1 = strtoll(__nptr,__endptr,__base);
  return lVar1;
}

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}

char * strerror(int __errnum)

{
  char *pcVar1;

  pcVar1 = strerror(__errnum);
  return pcVar1;
}

int open(char *__file,int __oflag,...)

{
  int iVar1;

  iVar1 = open(__file,__oflag);
  return iVar1;
}

void getopt_long(void)

{
  getopt_long();
  return;
}

void exit(int __status)

{

  exit(__status);
}

size_t strlen(char *__s)

{
  size_t sVar1;

  sVar1 = strlen(__s);
  return sVar1;
}

int fprintf(FILE *__stream,char *__format,...)

{
  int iVar1;

  iVar1 = fprintf(__stream,__format);
  return iVar1;
}

int * __errno_location(void)

{
  int *piVar1;

  piVar1 = __errno_location();
  return piVar1;
}

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;

  pvVar1 = memset(__s,__c,__n);
  return pvVar1;
}

char * strncpy(char *__dest,char *__src,size_t __n)

{
  char *pcVar1;

  pcVar1 = strncpy(__dest,__src,__n);
  return pcVar1;
}

void abort(void)

{

  abort();
}

int close(int __fd)

{
  int iVar1;

  iVar1 = close(__fd);
  return iVar1;
}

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

        exit(-1);
      }
      lVar11 = FUN_00010c6c(uVar10,&local_d0);
      DAT_0002208c = (undefined4)((ulonglong)lVar11 >> 0x20);
      DAT_00022088 = (char *)lVar11;
      if (lVar11 < 0) {
        fprintf(stderr,"%s: error!: Can\'t specify negative start offset: %lld\n","mtdpart",lVar11);

        exit(-1);
      }
      lVar11 = FUN_00010c6c(uVar7,&local_d0);
      DAT_00022094 = (undefined4)((ulonglong)lVar11 >> 0x20);
      DAT_00022090 = (undefined4)lVar11;
      if (lVar11 < 0) {
        fprintf(stderr,"%s: error!: Can\'t specify negative length: %lld\n","mtdpart",lVar11);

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

  exit(-1);
}

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;

  __libc_start_main(0x107e9,in_stack_00000000,&uStack00000004,0x10cc1,&DAT_00010d01,param_1);

  abort();
}

void FUN_00010ba4(void)

{
  __gmon_start__();
  return;
}

void FUN_00010bc8(void)

{
  return;
}

void FUN_00010bec(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_00022070 == '\0') {
    FUN_00010bc8();
    DAT_00022070 = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

void FUN_00010c34(int param_1)

{
  FILE *param0;

  if (param_1 == 0) {
    param0 = stdout;
  }
  else {
    param0 = stderr;
  }
  fprintf(param0,
          "Usage: %1$s add [OPTION] <MTD_DEVICE> <PART_NAME> <START> <SIZE>\n       %1$s del [OPTION] <MTD_DEVICE> <PART_NUMBER>\nAdds a partition to an MTD device, or remove an existing partition from it.\n\n  -h, --help    Display this help and exit\n  -V, --version Output version information and exit\n\nSTART location and SIZE of the partition are in bytes. They should align on\neraseblock size.\n"
          ,"mtdpart");

  exit(param_1);
}

longlong FUN_00010c6c(char *param_1,undefined4 *param_2)

{
  longlong lVar1;
  char *local_1c [2];

  lVar1 = strtoll(param_1,local_1c,0);
  if ((*param_1 == '\0') || (*local_1c[0] != '\0')) {
    fprintf(stderr,"%s: error!: %s: unable to parse the number \'%s\'\n","mtdpart","strtoll",param_1
           );
    *param_2 = 1;
  }
  return lVar1;
}

void FUN_00010cc0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;

  _DT_INIT();
  puVar2 = (undefined4 *)0x21ee4;
  iVar1 = 0;
  do {
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + 1;
    (*(code *)*puVar2)(param_1,param_2,param_3,(code *)*puVar2,param_4);
  } while (iVar1 != 1);
  return;
}

void _DT_FINI(void)

{
  return;
}
