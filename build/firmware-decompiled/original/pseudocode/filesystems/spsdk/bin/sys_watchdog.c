/* Ghidra decompilation; not original vendor source. */
/* Program: sys_watchdog | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 000105a4 */

void _DT_INIT(void)

{
  FUN_000108c8();
  return;
}



/* FUNCTION abort @ 000105c4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION __libc_start_main @ 000105d0 */

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}



/* FUNCTION memset @ 000105e8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memset(__s,__c,__n);
  return pvVar1;
}



/* FUNCTION __assert_fail @ 000105f4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __assert_fail(char *__assertion,char *__file,uint __line,char *__function)

{
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,__file,__line,__function);
}



/* FUNCTION getopt_long @ 00010600 */

void getopt_long(void)

{
  getopt_long();
  return;
}



/* FUNCTION strlen @ 0001060c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
  size_t sVar1;
  
  sVar1 = strlen(__s);
  return sVar1;
}



/* FUNCTION IPC_FunctionCall_timeout @ 00010618 */

void IPC_FunctionCall_timeout(void)

{
  IPC_FunctionCall_timeout();
  return;
}



/* FUNCTION memcpy @ 00010624 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}



/* FUNCTION atoi @ 00010630 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int atoi(char *__nptr)

{
  int iVar1;
  
  iVar1 = atoi(__nptr);
  return iVar1;
}



/* FUNCTION fprintf @ 0001063c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
  int iVar1;
  
  iVar1 = fprintf(__stream,__format);
  return iVar1;
}



/* FUNCTION sleep @ 00010648 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint sleep(uint __seconds)

{
  uint uVar1;
  
  uVar1 = sleep(__seconds);
  return uVar1;
}



/* FUNCTION strcmp @ 00010654 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION exit @ 00010660 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Subroutine does not return */
  exit(__status);
}



/* FUNCTION fputs @ 00010670 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputs(char *__s,FILE *__stream)

{
  int iVar1;
  
  iVar1 = fputs(__s,__stream);
  return iVar1;
}



/* FUNCTION FUN_0001067c @ 0001067c */

void FUN_0001067c(size_t param_1,undefined4 param_2)

{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  size_t __n;
  char *pcVar4;
  char *__function;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  size_t sVar10;
  int local_1d8;
  byte *local_1d4;
  char *local_1d0;
  size_t local_1cc;
  undefined4 *local_1c8;
  int local_1c4;
  undefined4 local_1bc;
  undefined4 local_1b8 [101];
  
  local_1c8 = local_1b8;
  local_1bc = 0;
  local_1cc = param_1;
  memset(local_1c8,0,400);
  uVar7 = 0;
  local_1c4 = 0;
  local_1d0 = 
  "Usage: sys_watchdog [options] [value]\n\nsystem watchdog for fucntion check\n\nOptions:\n--help\n    Show this help message.\n--action xxx\n    the action of watchdog \n    feed : send the config info \n  ex : sys_watchdog --action feed\n--config xxx\n    the configs  \n  ex : sys_watchdog --action feed --config APPLECARPLAY --config ANDROIDAUTO\n--daemon [time interval]\n  run as a daemon with the time interval(second) \n  ex : sys_watchdog --action feed --config APPLECARPLAY --config ANDROIDAUTO --daemon 5\n  \n\n"
  ;
  iVar6 = 0;
switchD_00010774_caseD_66:
  iVar1 = getopt_long(local_1cc,param_2,"",&DAT_00021e68);
  if (iVar1 == -1) {
    sVar10 = (iVar6 + 4) * 8;
    local_1cc = sVar10;
    do {
      if (local_1c4 == 1) {
        iVar1 = -local_1cc;
        pvVar2 = memset((void *)((int)local_1b8 + iVar1 + -0x20),0,sVar10);
        uVar3 = FUN_00010c24(pvVar2,sVar10);
        puVar8 = local_1c8;
        for (iVar9 = 0; iVar6 != iVar9; iVar9 = iVar9 + 1) {
          FUN_00010c80(uVar3,*puVar8,1);
          puVar8 = puVar8 + 1;
        }
        FUN_000109b0(uVar3);
        local_1d0 = (char *)FUN_00010de4(uVar3);
        __n = FUN_00010e28(uVar3);
        pvVar2 = (void *)((int)local_1b8 + (iVar1 - (__n + 7 & 0xfffffff8)) + -0x20);
        memset(pvVar2,0,__n);
        FUN_00010f24(local_1d0,pvVar2,__n);
        iVar1 = FUN_00010fcc(pvVar2,__n);
        if (iVar1 != 0) {
          uVar7 = 0xc3;
          __function = "do_action_feed";
          pcVar4 = "!ret";
LAB_00010800:
                    /* WARNING: Subroutine does not return */
          __assert_fail(pcVar4,"cmd/main_watchdog.c",uVar7,__function);
        }
        FUN_00010e70(uVar3);
      }
      if (uVar7 == 0) {
                    /* WARNING: Subroutine does not return */
        exit(0);
      }
      sleep(uVar7);
    } while( true );
  }
  switch(iVar1) {
  case 0x61:
    pcVar4 = 
    "Usage: sys_watchdog [options] [value]\n\nsystem watchdog for fucntion check\n\nOptions:\n--help\n    Show this help message.\n--action xxx\n    the action of watchdog \n    feed : send the config info \n  ex : sys_watchdog --action feed\n--config xxx\n    the configs  \n  ex : sys_watchdog --action feed --config APPLECARPLAY --config ANDROIDAUTO\n--daemon [time interval]\n  run as a daemon with the time interval(second) \n  ex : sys_watchdog --action feed --config APPLECARPLAY --config ANDROIDAUTO --daemon 5\n  \n\n"
    ;
    break;
  case 0x62:
    FUN_00010ba0();
    goto switchD_00010774_caseD_66;
  case 99:
    FUN_00010a50();
    goto switchD_00010774_caseD_66;
  default:
    pcVar4 = local_1d0;
    break;
  case 0x65:
    local_1c4 = 1;
  case 0x66:
  case 0x67:
    goto switchD_00010774_caseD_66;
  case 0x68:
    uVar7 = atoi((char *)optarg);
    goto switchD_00010774_caseD_66;
  case 0x69:
    iVar1 = strcmp("feed",(char *)optarg);
    if (iVar1 == 0) {
      local_1c4 = 1;
    }
    goto switchD_00010774_caseD_66;
  case 0x6a:
    if (optarg == (byte *)0x0) {
      uVar7 = 0xca;
      __function = "stringValue";
      pcVar4 = "string";
      goto LAB_00010800;
    }
    local_1d8 = iVar6 + 1;
    local_1d4 = optarg;
    sVar10 = strlen((char *)optarg);
    iVar1 = 0;
    for (pbVar5 = local_1d4; pbVar5 != local_1d4 + sVar10; pbVar5 = pbVar5 + 1) {
      iVar1 = iVar1 + (uint)*pbVar5;
    }
    local_1c8[iVar6] = iVar1;
    iVar6 = local_1d8;
    goto switchD_00010774_caseD_66;
  }
  fputs(pcVar4,stderr);
  goto switchD_00010774_caseD_66;
}



/* FUNCTION entry @ 00010898 */

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;
  
  __libc_start_main(0x1067d,in_stack_00000000,&uStack00000004,0x1104d,&DAT_0001108d,param_1);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION FUN_000108c8 @ 000108c8 */

/* WARNING: Removing unreachable block (ram,0x000108dc) */

void FUN_000108c8(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_000108ec @ 000108ec */

/* WARNING: Removing unreachable block (ram,0x00010900) */
/* WARNING: Removing unreachable block (ram,0x0001090a) */

void FUN_000108ec(void)

{
  return;
}



/* FUNCTION FUN_00010910 @ 00010910 */

/* WARNING: Removing unreachable block (ram,0x0001092c) */
/* WARNING: Removing unreachable block (ram,0x00010936) */

void FUN_00010910(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 0001093c */

void _FINI_0(void)

{
  if (DAT_00022060 == '\0') {
    FUN_000108ec();
    DAT_00022060 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00010954 */

/* WARNING: Removing unreachable block (ram,0x0001092c) */
/* WARNING: Removing unreachable block (ram,0x00010936) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_00010958 @ 00010958 */

void FUN_00010958(int param_1,int param_2,int param_3)

{
  if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("ctx","cmd/main_watchdog.c",0x28,"parser");
  }
  fprintf(stderr,"parser key[%d] value[%d]\n",param_1,param_2);
  FUN_00010c80(param_3,param_1,param_2);
  return;
}



/* FUNCTION FUN_000109b0 @ 000109b0 */

void FUN_000109b0(undefined4 param_1)

{
  int param2;
  int *piVar1;
  int param2_00;
  
  fputs("---dump table-----\n",stderr);
  param2 = FUN_00010d54(param_1);
  fprintf(stderr,"table size[%d]\n",param2);
  fprintf(stderr,"carplay key[%d]\n",0x5cf);
  fprintf(stderr,"auto key[%d]\n",0x58b);
  for (param2_00 = 0; param2_00 < param2; param2_00 = param2_00 + 1) {
    piVar1 = (int *)FUN_00010d9c(param_1,param2_00);
    fprintf(stderr,"index[%d] key[%d] value[%d]\n",param2_00,*piVar1,piVar1[1]);
  }
  fputs("--------\n",stderr);
  return;
}



/* FUNCTION FUN_00010a50 @ 00010a50 */

void FUN_00010a50(void)

{
  void *pvVar1;
  undefined4 uVar2;
  int param3;
  void *pvVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 auStack_1420 [1024];
  undefined1 auStack_1020 [1024];
  undefined1 auStack_c20 [1024];
  undefined1 auStack_820 [1024];
  undefined1 auStack_420 [1024];
  
  pvVar1 = memset(auStack_1420,0,0x400);
  uVar2 = FUN_00010c24(pvVar1,0x400);
  FUN_00010c80(uVar2,0x5cf,1);
  FUN_00010c80(uVar2,0x58b,1);
  FUN_000109b0(uVar2);
  FUN_00010c80(uVar2,0x5cf,3);
  FUN_00010c80(uVar2,0x58b,4);
  FUN_000109b0(uVar2);
  FUN_00010c80(uVar2,0x7b);
  FUN_00010c80(uVar2,0x1c8);
  FUN_000109b0(uVar2);
  pvVar1 = (void *)FUN_00010de4(uVar2);
  param3 = FUN_00010e28(uVar2);
  fprintf(stderr,"buffer[%p] size[%d]\n",pvVar1,param3);
  pvVar3 = memset(auStack_1020,0,0x400);
  uVar4 = FUN_00010c24(pvVar3,0x400);
  FUN_00010eb8(pvVar1,param3,FUN_00010958 + 1,uVar4);
  FUN_000109b0(uVar2);
  memset(auStack_c20,0,0x400);
  FUN_00010f24(pvVar1,auStack_c20,param3);
  memset(auStack_820,0,0x400);
  FUN_00010f78(auStack_c20,auStack_820,param3);
  pvVar1 = memset(auStack_420,0,0x400);
  uVar5 = FUN_00010c24(pvVar1,0x400);
  FUN_00010eb8(auStack_820,param3,FUN_00010958 + 1,uVar5);
  FUN_000109b0(uVar5);
  FUN_00010e70(uVar2);
  FUN_00010e70(uVar4);
  FUN_00010e70(uVar5);
  return;
}



/* FUNCTION FUN_00010ba0 @ 00010ba0 */

void FUN_00010ba0(void)

{
  char acStack_e0 [100];
  char acStack_7c [100];
  
  fprintf(stderr,"raw[%s]\n","1234567890abcdefghijklmnopqrstuvwxyz");
  memset(acStack_e0,0,100);
  FUN_00010f24("1234567890abcdefghijklmnopqrstuvwxyz",acStack_e0,0x24);
  fprintf(stderr,"crypt[%s]\n",acStack_e0);
  memset(acStack_7c,0,100);
  FUN_00010f78(acStack_e0,acStack_7c,0x24);
  fprintf(stderr,"raw[%s]\n",acStack_7c);
  return;
}



/* FUNCTION FUN_00010c24 @ 00010c24 */

int * FUN_00010c24(int *param_1,size_t param_2)

{
  char *__assertion;
  uint __line;
  
  if (param_1 == (int *)0x0) {
    __line = 0x18;
    __assertion = "mem";
  }
  else {
    if (0x1c < param_2) {
      memset(param_1,0,param_2);
      *param_1 = (int)(param_1 + 3);
      param_1[1] = 0;
      return param_1;
    }
    __line = 0x19;
    __assertion = "mem_size > (sizeof(cfg_tbl_t) + 4 * 4)";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"src/config_table.c",__line,"cfg_tbl_create");
}



/* FUNCTION FUN_00010c80 @ 00010c80 */

void FUN_00010c80(int *param_1,int param_2,undefined4 param_3)

{
  char *__assertion;
  uint __line;
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == (int *)0x0) {
    __line = 0x24;
    __assertion = "tbl";
  }
  else {
    iVar2 = *param_1;
    if (iVar2 != 0) {
      iVar1 = param_1[1];
      iVar3 = 0;
      while( true ) {
        if (iVar1 <= iVar3) {
          *(int *)(iVar2 + iVar1 * 8) = param_2;
          *(undefined4 *)(iVar2 + iVar1 * 8 + 4) = param_3;
          param_1[1] = iVar1 + 1;
          return;
        }
        if (*(int *)(iVar2 + iVar3 * 8) == param_2) break;
        iVar3 = iVar3 + 1;
      }
      *(undefined4 *)(iVar2 + iVar3 * 8 + 4) = param_3;
      return;
    }
    __line = 0x25;
    __assertion = "tbl->pairs";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"src/config_table.c",__line,"cfg_tbl_set_value");
}



/* FUNCTION FUN_00010d54 @ 00010d54 */

int FUN_00010d54(int *param_1)

{
  char *__assertion;
  uint __line;
  
  if (param_1 == (int *)0x0) {
    __line = 0x4e;
    __assertion = "tbl";
  }
  else {
    if (*param_1 != 0) {
      return param_1[1];
    }
    __line = 0x4f;
    __assertion = "tbl->pairs";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"src/config_table.c",__line,"cfg_tbl_get_pair_size");
}



/* FUNCTION FUN_00010d9c @ 00010d9c */

int FUN_00010d9c(int *param_1,int param_2)

{
  char *__assertion;
  uint __line;
  
  if (param_1 == (int *)0x0) {
    __line = 0x57;
    __assertion = "tbl";
  }
  else {
    if (*param_1 != 0) {
      return *param_1 + param_2 * 8;
    }
    __line = 0x58;
    __assertion = "tbl->pairs";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"src/config_table.c",__line,"cfg_tbl_get_pair");
}



/* FUNCTION FUN_00010de4 @ 00010de4 */

void FUN_00010de4(int *param_1)

{
  char *__assertion;
  uint __line;
  
  if (param_1 == (int *)0x0) {
    __line = 0x62;
    __assertion = "tbl";
  }
  else {
    if (*param_1 != 0) {
      return;
    }
    __line = 99;
    __assertion = "tbl->pairs";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"src/config_table.c",__line,"cfg_tbl_get_pair_buffer");
}



/* FUNCTION FUN_00010e28 @ 00010e28 */

int FUN_00010e28(int *param_1)

{
  char *__assertion;
  uint __line;
  
  if (param_1 == (int *)0x0) {
    __line = 0x6a;
    __assertion = "tbl";
  }
  else {
    if (*param_1 != 0) {
      return param_1[1] << 3;
    }
    __line = 0x6b;
    __assertion = "tbl->pairs";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"src/config_table.c",__line,"cfg_tbl_get_pair_buffer_size");
}



/* FUNCTION FUN_00010e70 @ 00010e70 */

void FUN_00010e70(int *param_1)

{
  char *__assertion;
  uint __line;
  
  if (param_1 == (int *)0x0) {
    __line = 0x75;
    __assertion = "tbl";
  }
  else {
    if (*param_1 != 0) {
      param_1[1] = 0;
      return;
    }
    __line = 0x76;
    __assertion = "tbl->pairs";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"src/config_table.c",__line,"cfg_tbl_destroy");
}



/* FUNCTION FUN_00010eb8 @ 00010eb8 */

void FUN_00010eb8(undefined4 *param_1,int param_2,code *param_3,undefined4 param_4)

{
  char *__assertion;
  uint __line;
  int iVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    __line = 0x7c;
    __assertion = "pair_buffer";
  }
  else {
    if (param_3 != (code *)0x0) {
      iVar1 = 0;
      if (param_2 < 0) {
        param_2 = param_2 + 7;
      }
      for (; iVar1 < param_2 >> 3; iVar1 = iVar1 + 1) {
        (*param_3)(*param_1,param_1[1],param_4);
        param_1 = param_1 + 2;
      }
      return;
    }
    __line = 0x7d;
    __assertion = "parser";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"src/config_table.c",__line,"cfg_tbl_parser");
}



/* FUNCTION FUN_00010f24 @ 00010f24 */

void FUN_00010f24(int param_1,int param_2,int param_3)

{
  char *__assertion;
  uint __line;
  int iVar1;
  
  if (param_1 == 0) {
    __line = 0x8c;
    __assertion = "raw_data";
  }
  else {
    if (param_2 != 0) {
      for (iVar1 = 0; iVar1 < param_3; iVar1 = iVar1 + 1) {
        *(byte *)(param_2 + iVar1) = *(byte *)(param_1 + iVar1) ^ 0x24;
      }
      return;
    }
    __line = 0x8d;
    __assertion = "crypt_data";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"src/config_table.c",__line,"cfg_tbl_encrypt");
}



/* FUNCTION FUN_00010f78 @ 00010f78 */

void FUN_00010f78(int param_1,int param_2,int param_3)

{
  char *__assertion;
  uint __line;
  int iVar1;
  
  if (param_2 == 0) {
    __line = 0x94;
    __assertion = "raw_data";
  }
  else {
    if (param_1 != 0) {
      for (iVar1 = 0; iVar1 < param_3; iVar1 = iVar1 + 1) {
        *(byte *)(param_2 + iVar1) = *(byte *)(param_1 + iVar1) ^ 0x24;
      }
      return;
    }
    __line = 0x95;
    __assertion = "crypt_data";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"src/config_table.c",__line,"cfg_tbl_decrypt");
}



/* FUNCTION FUN_00010fcc @ 00010fcc */

undefined4 FUN_00010fcc(void *param_1,uint param_2)

{
  char *__assertion;
  int iVar1;
  uint __line;
  undefined4 local_9c;
  undefined4 local_98;
  uint local_94;
  undefined1 auStack_90 [128];
  
  if (param_1 == (void *)0x0) {
    __line = 0x15;
    __assertion = "buffer";
  }
  else {
    if (param_2 < 0x81) {
      memset(&local_98,0,0x88);
      local_9c = 0;
      local_94 = param_2;
      memcpy(auStack_90,param_1,param_2);
      iVar1 = IPC_FunctionCall_timeout(0x14,&local_9c,0x8c,0);
      if (iVar1 < 0) {
        local_98 = 0xffffffff;
      }
      return local_98;
    }
    __line = 0x16;
    __assertion = "len <= (sizeof(IPC_WATCHDOG_API_PARAM_FEED_t) - sizeof(unsigned int))";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"src/watchdog_ipc.c",__line,"watchdog_feed");
}



/* FUNCTION FUN_0001104c @ 0001104c */

void FUN_0001104c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  _DT_INIT();
  puVar2 = (undefined4 *)0x21e5c;
  iVar1 = 0;
  do {
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + 1;
    (*(code *)*puVar2)(param_1,param_2,param_3,(code *)*puVar2,param_4);
  } while (iVar1 != 1);
  return;
}



/* FUNCTION _DT_FINI @ 00011090 */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION __gmon_start__ @ 00023000 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memset @ 00023014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strlen @ 00023018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION IPC_FunctionCall_timeout @ 0002301c */

/* WARNING: Control flow encountered bad instruction data */

void IPC_FunctionCall_timeout(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sleep @ 00023020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint sleep(uint __seconds)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fputs @ 00023024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputs(char *__s,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION abort @ 00023028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __assert_fail @ 0002302c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __assert_fail(char *__assertion,char *__file,uint __line,char *__function)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getopt_long @ 00023030 */

/* WARNING: Control flow encountered bad instruction data */

void getopt_long(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fprintf @ 00023034 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION exit @ 00023038 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __libc_start_main @ 0002303c */

/* WARNING: Control flow encountered bad instruction data */

void __libc_start_main(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcpy @ 00023040 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION atoi @ 00023044 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int atoi(char *__nptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcmp @ 00023048 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


