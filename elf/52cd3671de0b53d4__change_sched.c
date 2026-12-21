void _DT_INIT(void)

{
  FUN_000107ac();
  return;
}

int sched_get_priority_min(int __algorithm)

{
  int iVar1;

  iVar1 = sched_get_priority_min(__algorithm);
  return iVar1;
}

int strcasecmp(char *__s1,char *__s2)

{
  int iVar1;

  iVar1 = strcasecmp(__s1,__s2);
  return iVar1;
}

int sched_get_priority_max(int __algorithm)

{
  int iVar1;

  iVar1 = sched_get_priority_max(__algorithm);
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

void getopt_long(void)

{
  getopt_long();
  return;
}

int sched_getparam(__pid_t __pid,sched_param *__param)

{
  int iVar1;

  iVar1 = sched_getparam(__pid,__param);
  return iVar1;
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

int atoi(char *__nptr)

{
  int iVar1;

  iVar1 = atoi(__nptr);
  return iVar1;
}

int fputs(char *__s,FILE *__stream)

{
  int iVar1;

  iVar1 = fputs(__s,__stream);
  return iVar1;
}

void abort(void)

{

  abort();
}

int sched_setscheduler(__pid_t __pid,int __policy,sched_param *__param)

{
  int iVar1;

  iVar1 = sched_setscheduler(__pid,__policy,__param);
  return iVar1;
}

undefined4 FUN_000105c8(undefined4 param_1,undefined4 param_2)

{
  FILE *param0;
  uint param2;
  uint __algorithm;
  int iVar1;
  int *piVar2;
  char *pcVar3;
  sched_param sVar4;
  int __pid;
  sched_param local_2c [2];

  sVar4.__sched_priority = -1;
  __pid = -1;
  __algorithm = 0xffffffff;
  while( true ) {
    local_2c[0].__sched_priority = 0;
    param2 = getopt_long(param_1,param_2,"",&DAT_00021058,local_2c);
    pcVar3 = optarg;
    if (param2 == 0xffffffff) break;
    switch(param2) {
    case 1:
      __pid = atoi(optarg);
      break;
    case 2:
      __algorithm = strcasecmp(optarg,"NORMAL");
      if ((__algorithm != 0) && (__algorithm = strcasecmp(pcVar3,"OTHER"), __algorithm != 0)) {
        iVar1 = strcasecmp(pcVar3,"BATCH");
        if (iVar1 == 0) {
          __algorithm = 3;
        }
        else {
          iVar1 = strcasecmp(pcVar3,"IDEL");
          if (iVar1 == 0) {
            __algorithm = 5;
          }
          else {
            iVar1 = strcasecmp(pcVar3,"FIFO");
            if (iVar1 == 0) {
              __algorithm = 1;
            }
            else {
              iVar1 = strcasecmp(pcVar3,"RR");
              __algorithm = param2;
              if (iVar1 != 0) {
                __algorithm = 0xffffffff;
              }
            }
          }
        }
      }
      break;
    case 3:
      sVar4.__sched_priority = atoi(optarg);
      break;
    case 4:
      goto switchD_00010616_caseD_4;
    default:
      fprintf(stderr,"Invalid opt: %d\n",param2);
      return 0;
    }
  }
  if (((__pid < 1) ||
      (((3 < __algorithm && (__algorithm != 5)) ||
       (iVar1 = sched_get_priority_min(__algorithm), sVar4.__sched_priority < iVar1)))) ||
     (iVar1 = sched_get_priority_max(__algorithm), iVar1 < sVar4.__sched_priority)) {
    fprintf(stderr,"Invalid param: pid=%d, policy=%d, priority=%d\n",__pid,__algorithm,
            sVar4.__sched_priority);
switchD_00010616_caseD_4:
    fputs("Usage: change_sched --pid [pid] --policy [policy] --priority [priority]\n\n",stderr);
  }
  else {
    sched_getparam(__pid,local_2c);
    local_2c[0].__sched_priority = sVar4.__sched_priority;
    sched_setscheduler(__pid,__algorithm,local_2c);
    piVar2 = __errno_location();
    sVar4.__sched_priority = local_2c[0].__sched_priority;
    param0 = stderr;
    pcVar3 = strerror(*piVar2);
    fprintf(param0,"Set process(%d): policy(%d), priority(%d) %s\n",__pid,__algorithm,
            sVar4.__sched_priority,pcVar3);
  }
  return 0;
}

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;

  __libc_start_main(0x105c9,in_stack_00000000,&uStack00000004,0x1083d,&DAT_0001087d,param_1);

  abort();
}

void FUN_000107ac(void)

{
  __gmon_start__();
  return;
}

void FUN_000107d0(void)

{
  return;
}

void FUN_000107f4(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_000210a8 == '\0') {
    FUN_000107d0();
    DAT_000210a8 = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

void FUN_0001083c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;

  _DT_INIT();
  puVar2 = (undefined4 *)0x20f04;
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
