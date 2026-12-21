void _DT_INIT(void)

{
  FUN_00010a7c();
  return;
}

int sigemptyset(sigset_t *__set)

{
  int iVar1;

  iVar1 = sigemptyset(__set);
  return iVar1;
}

void abort(void)

{

  abort();
}

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}

int ioctl(int __fd,ulong __request,...)

{
  int iVar1;

  iVar1 = ioctl(__fd,__request);
  return iVar1;
}

int getopt(int ___argc,char **___argv,char *__shortopts)

{
  int iVar1;

  iVar1 = getopt(___argc,___argv,__shortopts);
  return iVar1;
}

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;

  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}

int printf(char *__format,...)

{
  int iVar1;

  iVar1 = printf(__format);
  return iVar1;
}

int open64(char *__file,int __oflag,...)

{
  int iVar1;

  iVar1 = open64(__file,__oflag);
  return iVar1;
}

int atoi(char *__nptr)

{
  int iVar1;

  iVar1 = atoi(__nptr);
  return iVar1;
}

int close(int __fd)

{
  int iVar1;

  iVar1 = close(__fd);
  return iVar1;
}

ushort ** __ctype_b_loc(void)

{
  ushort **ppuVar1;

  ppuVar1 = __ctype_b_loc();
  return ppuVar1;
}

int fprintf(FILE *__stream,char *__format,...)

{
  int iVar1;

  iVar1 = fprintf(__stream,__format);
  return iVar1;
}

int sigaction(int __sig,sigaction *__act,sigaction *__oact)

{
  int iVar1;

  iVar1 = sigaction(__sig,__act,__oact);
  return iVar1;
}

uint sleep(uint __seconds)

{
  uint uVar1;

  uVar1 = sleep(__seconds);
  return uVar1;
}

int puts(char *__s)

{
  int iVar1;

  iVar1 = puts(__s);
  return iVar1;
}

undefined4 FUN_00010784(int param_1,char **param_2)

{
  bool bVar1;
  uint uVar2;
  FILE *__stream;
  int iVar3;
  ushort **ppuVar4;
  int __fd;
  char *pcVar5;
  uint __seconds;
  int iVar6;
  int local_13c;
  int local_138;
  sigset_t sStack_134;
  _union_1051 local_b4;
  undefined1 auStack_b0 [128];
  undefined4 local_30;

  __seconds = 0;
  local_13c = 0;
  iVar6 = 0;
  bVar1 = false;
  opterr = 0;
LAB_000107a8:
  do {
    iVar3 = getopt(param_1,param_2,"det:T:");
    __stream = stderr;
    uVar2 = optopt;
    if (iVar3 == -1) break;
    if (iVar3 != 100) {
      if (iVar3 < 0x65) {
        if (iVar3 == 0x3f) {
          if ((optopt & 0xffffffdf) == 0x54) {
            pcVar5 = "Option -%c requires an argument.\n";
          }
          else {
            ppuVar4 = __ctype_b_loc();
            if ((int)((uint)(*ppuVar4)[uVar2] << 0x11) < 0) {
              pcVar5 = "Unknown option `-%c\'.\n";
            }
            else {
              pcVar5 = "Unknown option character `\\x%x\'.\n";
            }
          }
          fprintf(__stream,pcVar5,uVar2);
          return 1;
        }
        if (iVar3 == 0x54) {
          __seconds = atoi(optarg);
          goto LAB_000107a8;
        }
      }
      else {
        if (iVar3 == 0x65) {
          bVar1 = true;
          goto LAB_000107a8;
        }
        if (iVar3 == 0x74) {
          local_13c = atoi(optarg);
          goto LAB_000107a8;
        }
      }

      abort();
    }
    iVar6 = 1;
  } while( true );
  if (((iVar6 == 0 && __seconds == 0) && local_13c == 0) && !bVar1) {
    FUN_00010b64(*param_2);
    return 0;
  }
  iVar3 = 0;
  while( true ) {
    __fd = open64("/dev/watchdog",1);
    DAT_0002206c = __fd;
    if (-1 < __fd) break;
    iVar3 = iVar3 + 1;
    printf("Fail to open %s (try_cnt = %d)\n","/dev/watchdog",iVar3);
    sleep(1);
    if (iVar3 == 0xb) {
      return 1;
    }
  }
  if (iVar6 != 0) {
    local_138 = iVar6;
    iVar6 = ioctl(__fd,0x80045704);
    if (iVar6 != 0) {
      return 0xffffffff;
    }
    close(__fd);
    pcVar5 = "Watchdog disabled.";
LAB_000109ce:
    puts(pcVar5);
    return 0;
  }
  if (bVar1) {
    local_138 = 2;
    iVar6 = ioctl(__fd,0x80045704);
    if (iVar6 != 0) {
      return 0xffffffff;
    }
    close(__fd);
    pcVar5 = "Watchdog enabled.";
    goto LAB_000109ce;
  }
  if (local_13c == 0) {
    local_13c = 0xb;
  }
  else if (local_13c < 2) {
    local_13c = 2;
  }
  if (__seconds == 0) {
    if (1 < local_13c) {
      __seconds = local_13c >> 1;
      goto LAB_000108d8;
    }
  }
  else {
LAB_000108d8:
    if ((int)__seconds < local_13c) goto LAB_000108fc;
  }
  puts("Error: timeout_val <= petting_interval");
  iVar6 = local_13c;
  puts("Force adjustment:");
  __seconds = iVar6 - 1;
  printf("timeout_val = %d, petting_interval = %d\n",local_13c,__seconds);
LAB_000108fc:
  sigemptyset(&sStack_134);
  memcpy(auStack_b0,&sStack_134,0x80);
  local_b4.sa_handler = FUN_00010b0c + 1;
  local_30 = 0x10000000;
  sigaction(10,(sigaction *)&local_b4,(sigaction *)0x0);
  do {
    while (DAT_00022068 == 0) {
      iVar6 = ioctl(DAT_0002206c,0xc0045706,&local_13c);
      if (iVar6 != 0) {
        iVar6 = 0xaa;
override_prt_10976_8d2134c3:
        printf("Error: %s, %d\n","sp_wd_usr.c",iVar6);
        return 0xffffffff;
      }
      puts("Petting watchdog");
      sleep(__seconds);
    }
    sleep(0x1e);
    local_138 = 2;
    iVar6 = ioctl(DAT_0002206c,0x80045704);
    if (iVar6 != 0) {
      iVar6 = 0xa1;
      goto override_prt_10976_8d2134c3;
    }
    puts(
        "\n\nIf this message is shown before end of fastboot\'s snapshot command, please change sleep time.\n"
        );
    DAT_00022068 = 0;
  } while( true );
}

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;

  __libc_start_main(0x10785,in_stack_00000000,&uStack00000004,0x10ba9,&DAT_00010be9,param_1);

  abort();
}

void FUN_00010a7c(void)

{
  __gmon_start__();
  return;
}

void FUN_00010aa0(void)

{
  return;
}

void FUN_00010ac4(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_00022064 == '\0') {
    FUN_00010aa0();
    DAT_00022064 = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

void FUN_00010b0c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_c;
  undefined4 uStack_8;

  local_c = param_2;
  uStack_8 = param_3;
  printf("Got signo %d\n",param_1);
  local_c = 1;
  DAT_00022068 = 1;
  iVar1 = ioctl(DAT_0002206c,0x80045704,&local_c,&DAT_0002206c,param_1);
  if (iVar1 == 0) {
    printf("\n\nWatchdog is disabled for at least %d sec, please run fastboot\'s snapshot now.\n\n",
           0x1e);
  }
  else {
    puts("Error: Can\'t disable watchdog. Chip might be reset");
  }
  return;
}

void FUN_00010b64(char *param_1)

{
  printf("\nUsage:\n  %s [-d] [-e] [-t timeout] [-T petting_interval]\n",param_1);
  puts("    [-d]: disable watchdog timer, -e -t -T: ignored");
  puts("    [-e]: enable watchdog timer, -t -T: ignored");
  puts("    [-t]: timeout: 2 - 11 (seconds)");
  puts("    [-T]: petting interval: must less than timeout\n");
  return;
}

void FUN_00010ba8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;

  _DT_INIT();
  puVar2 = (undefined4 *)0x21eac;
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
