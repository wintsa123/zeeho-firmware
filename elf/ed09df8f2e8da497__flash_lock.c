void _DT_INIT(void)

{
  FUN_00010a84();
  return;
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

void abort(void)

{

  abort();
}

undefined4 FUN_00010670(int param_1,undefined *param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  uint extraout_r2;
  uint uVar5;
  uint extraout_r3;
  FILE *param0;
  int iVar6;
  int local_4c;
  uint local_48;
  uint local_44;
  undefined1 auStack_40 [8];
  uint local_38;
  int local_34;

  iVar6 = 1;
  local_4c = 0;
  while( true ) {
    iVar2 = getopt_long(param_1,param_2,"hiluV",&DAT_00011130,0);
    if (iVar2 == -1) break;
    switch(iVar2) {
    case 0x56:
      printf("%s (mtd-utils) %s\n","flash_lock","2.1.2");

      exit(0);
    default:
      goto switchD_000106b2_caseD_57;
    case 0x68:
      FUN_00010b14(0);
      goto LAB_00010804;
    case 0x69:
      DAT_0002205c = 2;
      break;
    case 0x6c:
      DAT_0002205c = 0;
      break;
    case 0x75:
      DAT_0002205c = 1;
    }
    iVar6 = iVar6 + 1;
  }
  if (iVar6 + -1 < 2) {
    if (0 < param_1 - optind) {
      if (param_1 - optind < 4) {
        DAT_00022060 = *(char **)(param_2 + optind * 4);
        if (optind + 1 < param_1) {
          DAT_00022064 = *(uint *)(param_2 + optind * 4 + 4);
          if (param_1 <= optind + 2) goto LAB_000107fa;
          DAT_00022068 = *(int *)(param_2 + optind * 4 + 8);
        }
        else {
          DAT_00022064 = 0;
LAB_000107fa:
          DAT_00022068 = 0;
        }
        param_1 = open(DAT_00022060,2);
        if (param_1 < 0) {
          piVar3 = __errno_location();
          pcVar4 = "%s: error!: could not open: %s\n";
          iVar6 = *piVar3;
        }
        else {
          iVar6 = ioctl(param_1,0x80204d01,auStack_40);
          if (iVar6 == 0) {
            if (DAT_00022064 == 0) {
              local_48 = DAT_00022064;
            }
            else {
              local_48 = FUN_00010b54(DAT_00022064,&local_4c);
              if (local_4c != 0) {
                fprintf(stderr,"%s: error!: bad offset\n","flash_lock");

                exit(-1);
              }
            }
            if (local_38 <= local_48) {
              fprintf(stderr,"%s: error!: %#x is beyond device size %#x\n","flash_lock",local_48,
                      local_38);

              exit(-1);
            }
            uVar5 = local_48;
            if (DAT_00022068 == 0) goto LAB_00010828;
            iVar6 = FUN_00010b54(DAT_00022068,&local_4c);
            if (local_4c != 0) {
              fprintf(stderr,"%s: error!: bad count\n","flash_lock");

              exit(-1);
            }
            uVar5 = local_48;
            if (iVar6 == -1) {
              local_44 = local_38;
            }
            else {
              local_44 = local_34 * iVar6;
            }
            goto LAB_000107be;
          }
          piVar3 = __errno_location();
          pcVar4 = "%s: error!: could not get mtd info: %s\n";
          iVar6 = *piVar3;
        }
        fprintf(stderr,pcVar4,"flash_lock",DAT_00022060);
        param0 = stderr;
        pcVar4 = strerror(iVar6);
        goto LAB_0001090e;
      }
      fprintf(stderr,"%s: error!: too many arguments\n","flash_lock");
      FUN_00010b14(1);
    }
    fprintf(stderr,"%s: error!: too few arguments\n","flash_lock");
    FUN_00010b14(1);
  }
  else {
LAB_00010804:
    fprintf(stderr,"%s: error!: cannot specify more than one lock/unlock/islocked option\n",
            "flash_lock");
switchD_000106b2_caseD_57:
    FUN_00010b14(1);
    local_38 = extraout_r2;
    uVar5 = extraout_r3;
LAB_00010828:
    local_44 = local_38;
LAB_000107be:
    uVar1 = DAT_0002205c;
    if (local_38 < uVar5 + local_44) {
      fprintf(stderr,"%s: error!: range is more than device supports: %#x + %#x > %#x\n",
              "flash_lock",uVar5,local_44,local_38);

      exit(-1);
    }
    if (2 < DAT_0002205c) {
      fprintf(stderr,"%s: error!: unknown request type: %d\n","flash_lock",DAT_0002205c);

      exit(-1);
    }
    param_2 = &DAT_00011130 + DAT_0002205c * 4;
    local_4c = ioctl(param_1,*(ulong *)(&DAT_00011198 + DAT_0002205c * 4),&local_48);
    if (-1 < local_4c) {
      if (uVar1 == 2) {
        printf("Device: %s\n",DAT_00022060);
        printf("Start: %#0x\n",local_48);
        printf("Len: %#0x\n",local_44);
        if (local_4c == 0) {
          pcVar4 = "unlocked";
        }
        else {
          pcVar4 = "locked";
        }
        printf("Lock status: %s\n",pcVar4);
        printf("Return code: %d\n",local_4c);
      }
      return 0;
    }
  }
  piVar3 = __errno_location();
  iVar6 = *piVar3;
  fprintf(stderr,"%s: error!: could not %s device: %s\n\n","flash_lock",*(char **)(param_2 + 0x74),
          DAT_00022060);
  param0 = stderr;
  pcVar4 = strerror(iVar6);
LAB_0001090e:
  fprintf(param0,"%*serror %d (%s)\n",0xc,"",iVar6,pcVar4);

  exit(-1);
}

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;

  __libc_start_main(0x10671,in_stack_00000000,&uStack00000004,0x10ba5,&DAT_00010be5,param_1);

  abort();
}

void FUN_00010a84(void)

{
  __gmon_start__();
  return;
}

void FUN_00010aa8(void)

{
  return;
}

void FUN_00010acc(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_00022058 == '\0') {
    FUN_00010aa8();
    DAT_00022058 = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

void FUN_00010b14(int param_1)

{
  FILE *param0;

  if (param_1 == 0) {
    param0 = stdout;
  }
  else {
    param0 = stderr;
  }
  fprintf(param0,
          "Utility to lock, unlock, or check the lock status of the flash.\nDefault action: %s\n\nUsage: %s [options] [--] <mtd device> [offset [block count]]\n\nOptions:\n -h         --help              Display this help and exit\n -V         --version           Display version information and exit\n -i         --islocked          Check if flash region is locked\n -l         --lock              Lock a region of flash\n -u         --unlock            Unlock a region of flash\n\nIf offset is not specified, it defaults to 0.\nIf block count is not specified, it defaults to all blocks.\nA block count of -1 means all blocks.\n"
          ,"lock","flash_lock");

  exit(param_1);
}

long FUN_00010b54(char *param_1,undefined4 *param_2)

{
  long lVar1;
  char *local_14;

  lVar1 = strtol(param_1,&local_14,0);
  if ((*param_1 == '\0') || (*local_14 != '\0')) {
    fprintf(stderr,"%s: error!: %s: unable to parse the number \'%s\'\n","flash_lock","strtol",
            param_1);
    *param_2 = 1;
  }
  return lVar1;
}

void FUN_00010ba4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
