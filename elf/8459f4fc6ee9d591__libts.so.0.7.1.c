void _DT_INIT(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  entry(param_1,param_4);
  return;
}

void * calloc(size_t __nmemb,size_t __size)

{
  void *pvVar1;

  pvVar1 = calloc(__nmemb,__size);
  return pvVar1;
}

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}

FILE * fopen(char *__filename,char *__modes)

{
  FILE *pFVar1;

  pFVar1 = fopen(__filename,__modes);
  return pFVar1;
}

void free(void *__ptr)

{
  free(__ptr);
  return;
}

char * fgets(char *__s,int __n,FILE *__stream)

{
  char *pcVar1;

  pcVar1 = fgets(__s,__n,__stream);
  return pcVar1;
}

char * strdup(char *__s)

{
  char *pcVar1;

  pcVar1 = strdup(__s);
  return pcVar1;
}

void dlclose(void)

{
  dlclose();
  return;
}

void ts_config(void)

{
  ts_config();
  return;
}

int strcasecmp(char *__s1,char *__s2)

{
  int iVar1;

  iVar1 = strcasecmp(__s1,__s2);
  return iVar1;
}

void dlopen(void)

{
  dlopen();
  return;
}

char * getenv(char *__name)

{
  char *pcVar1;

  pcVar1 = getenv(__name);
  return pcVar1;
}

char * strerror(int __errnum)

{
  char *pcVar1;

  pcVar1 = strerror(__errnum);
  return pcVar1;
}

char * strsep(char **__stringp,char *__delim)

{
  char *pcVar1;

  pcVar1 = strsep(__stringp,__delim);
  return pcVar1;
}

int open(char *__file,int __oflag,...)

{
  int iVar1;

  iVar1 = open(__file,__oflag);
  return iVar1;
}

size_t strlen(char *__s)

{
  size_t sVar1;

  sVar1 = strlen(__s);
  return sVar1;
}

char * strchr(char *__s,int __c)

{
  char *pcVar1;

  pcVar1 = strchr(__s,__c);
  return pcVar1;
}

int * __errno_location(void)

{
  int *piVar1;

  piVar1 = __errno_location();
  return piVar1;
}

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
  int iVar1;

  iVar1 = snprintf(__s,__maxlen,__format);
  return iVar1;
}

char * strncpy(char *__dest,char *__src,size_t __n)

{
  char *pcVar1;

  pcVar1 = strncpy(__dest,__src,__n);
  return pcVar1;
}

void ts_load_module(void)

{
  ts_load_module();
  return;
}

void ts_open(void)

{
  ts_open();
  return;
}

int fclose(FILE *__stream)

{
  int iVar1;

  iVar1 = fclose(__stream);
  return iVar1;
}

char * strpbrk(char *__s,char *__accept)

{
  char *pcVar1;

  pcVar1 = strpbrk(__s,__accept);
  return pcVar1;
}

void ts_close(void)

{
  ts_close();
  return;
}

int close(int __fd)

{
  int iVar1;

  iVar1 = close(__fd);
  return iVar1;
}

void dlsym(void)

{
  dlsym();
  return;
}

void processEntry entry(void)

{
  __gmon_start__();
  return;
}

void FUN_00010ab8(void)

{
  return;
}

void FUN_00010ae4(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_000220a8 == '\0') {
    __cxa_finalize(DAT_00022094);
    FUN_00010ab8();
    DAT_000220a8 = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

undefined4 FUN_00010b5c(int param_1,int *param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 4);
  *param_2 = param_1;
  param_2[1] = iVar1;
  *(int **)(param_1 + 4) = param_2;
  return 0;
}

undefined4 FUN_00010b6c(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 4);
  iVar1 = *(int *)(param_1 + 8);
  *param_2 = param_1;
  param_2[1] = iVar1;
  *(int **)(param_1 + 8) = param_2;
  if (iVar2 == 0 || iVar2 == iVar1) {
    *(int **)(param_1 + 4) = param_2;
  }
  else {
    do {
      iVar2 = *(int *)(iVar2 + 4);
    } while (iVar2 != 0 && iVar1 != iVar2);
    *(int **)(iVar2 + 4) = param_2;
  }
  return 0;
}

int ts_close(int *param_1)

{
  code *pcVar1;
  void *pvVar2;
  void *__ptr;
  int iVar3;

  pvVar2 = (void *)param_1[1];
  while (__ptr = pvVar2, pvVar2 != (void *)0x0) {
    while( true ) {
      pvVar2 = *(void **)((int)__ptr + 4);
      iVar3 = *(int *)((int)__ptr + 8);
      pcVar1 = *(code **)(*(int *)((int)__ptr + 0xc) + 8);
      if (pcVar1 == (code *)0x0) {
        free(__ptr);
      }
      else {
        (*pcVar1)();
      }
      if (iVar3 == 0) break;
      dlclose(iVar3);
      __ptr = pvVar2;
      if (pvVar2 == (void *)0x0) goto LAB_00010bb8;
    }
  }
LAB_00010bb8:
  iVar3 = close(*param_1);
  free(param_1);
  return iVar3;
}

void FUN_00010bd0(char **param_1,undefined4 *param_2)

{
  char *pcVar1;

  if (*param_1 == (char *)0x0) {
    return;
  }
  pcVar1 = (char *)*param_2;
  do {
    if (*pcVar1 != '\0') {
      return;
    }
    pcVar1 = strsep(param_1," \t");
    *param_2 = pcVar1;
  } while (*param_1 != (char *)0x0);
  return;
}

int ts_config(int param_1)

{
  bool bVar1;
  FILE *__stream;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  char *local_240;
  char *local_234;
  char *local_230;
  char *local_22c;
  char acStack_228 [510];
  char local_2a;

  local_240 = getenv("TSLIB_CONFFILE");
  if (local_240 == (char *)0x0) {
    local_240 = strdup(
                      "/home/l.wang/prebuilt_1118/prebuiltsrc/thirdparty/tslib-1.11/_install//usr/local/etc/ts.conf"
                      );
    if (local_240 == (char *)0x0) {
      piVar4 = __errno_location();
      pcVar2 = strerror(*piVar4);
      FUN_00010e54("Couldn\'t find tslib config file: %s\n",pcVar2);
      return -1;
    }
    __stream = fopen(local_240,"r");
    if (__stream == (FILE *)0x0) {
      free(local_240);
      goto LAB_00010d8c;
    }
    bVar1 = true;
  }
  else {
    __stream = fopen(local_240,"r");
    if (__stream == (FILE *)0x0) {
LAB_00010d8c:
      piVar4 = __errno_location();
      pcVar2 = strerror(*piVar4);
      FUN_00010e54("Couldn\'t open tslib config file: %s\n",pcVar2);
      return -1;
    }
    bVar1 = false;
  }
  iVar5 = 0;
  local_2a = '\0';
  do {
    while( true ) {
      do {
        local_234 = fgets(acStack_228,0x200,__stream);
        iVar3 = 0;
        if (local_234 == (char *)0x0) goto LAB_00010ce4;
        iVar5 = iVar5 + 1;
        pcVar2 = strchr(local_234,10);
        if (pcVar2 != (char *)0x0) {
          *pcVar2 = '\0';
        }
        if (local_2a != '\0') {
          iVar3 = 0;
          FUN_00010e54("%s: line %d too long\n",local_240,iVar5);
          iVar5 = *(int *)(param_1 + 8);
          goto joined_r0x00010d48;
        }
        local_230 = strsep(&local_234," \t");
        FUN_00010bd0(&local_234,&local_230);
        pcVar2 = local_230;
      } while ((local_234 == (char *)0x0) || (*local_230 == '#'));
      iVar3 = strcasecmp(local_230,"module");
      if (iVar3 == 0) break;
      iVar3 = strcasecmp(pcVar2,"module_raw");
      if (iVar3 != 0) {
        FUN_00010e54("%s: Unrecognised option %s:%d:%s\n",local_240,iVar5,pcVar2);
        iVar3 = 0;
        goto LAB_00010ce4;
      }
      local_22c = strsep(&local_234," \t");
      FUN_00010bd0(&local_234,&local_22c);
      iVar3 = FUN_00010f64(param_1,local_22c,local_234);
      if (iVar3 != 0) goto LAB_00010cd6;
    }
    local_22c = strsep(&local_234," \t");
    FUN_00010bd0(&local_234,&local_22c);
    iVar3 = ts_load_module(param_1,local_22c,local_234);
  } while (iVar3 == 0);
LAB_00010cd6:
  FUN_00010e54("Couldnt load module %s\n",local_22c);
LAB_00010ce4:
  iVar5 = *(int *)(param_1 + 8);
joined_r0x00010d48:
  if (iVar5 == 0) {
    iVar3 = -1;
    FUN_00010e54("No raw modules loaded.\n");
  }
  fclose(__stream);
  if (bVar1) {
    free(local_240);
    return iVar3;
  }
  return iVar3;
}

void ts_reconfig(int param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar2 = *(int *)(param_1 + 4);
  while (iVar3 = iVar2, iVar2 != 0) {
    while( true ) {
      iVar2 = *(int *)(iVar3 + 4);
      iVar4 = *(int *)(iVar3 + 8);
      pcVar1 = *(code **)(*(int *)(iVar3 + 0xc) + 8);
      if (pcVar1 != (code *)0x0) {
        (*pcVar1)();
      }
      if (iVar4 == 0) break;
      dlclose(iVar4);
      iVar3 = iVar2;
      if (iVar2 == 0) goto LAB_00010e18;
    }
  }
LAB_00010e18:
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  ts_config(param_1);
  return;
}

void FUN_00010e34(undefined4 param_1,undefined4 param_2)

{
  (*(code *)0x10a58)(stderr,param_1,param_2);
  return;
}

void FUN_00010e54(undefined4 param_1)

{
  (*ts_error_fn)(param_1);
  return;
}

undefined4 ts_fd(undefined4 *param_1)

{
  return *param_1;
}

int FUN_00010e84(undefined4 param_1,char *param_2,undefined4 param_3)

{
  char *__s;
  size_t sVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  char acStack_418 [1028];

  __s = getenv("TSLIB_PLUGINDIR");
  if (__s == (char *)0x0) {
    __s = "/home/l.wang/prebuilt_1118/prebuiltsrc/thirdparty/tslib-1.11/_install//usr/local/lib/ts";
  }
  else {
    sVar1 = strlen(__s);
    if (0x3ff < sVar1) {
      return 0;
    }
  }
  snprintf(acStack_418,0x400,"%s/%s.so",__s,param_2);
  iVar2 = dlopen(acStack_418,2);
  if (iVar2 == 0) {
    return 0;
  }
  puVar3 = (undefined4 *)dlsym(iVar2,"mod_init");
  if ((puVar3 == (undefined4 *)0x0) || ((code *)*puVar3 == (code *)0x0)) {
    iVar4 = 0;
    dlclose(iVar2);
  }
  else {
    iVar4 = (*(code *)*puVar3)(param_1,param_3);
    if (iVar4 == 0) {
      dlclose(iVar2);
    }
    else {
      *(int *)(iVar4 + 8) = iVar2;
    }
  }
  return iVar4;
}

int ts_load_module(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;

  iVar1 = FUN_00010e84();
  if (iVar1 == 0) {
    iVar2 = -1;
  }
  else {
    iVar2 = FUN_00010b5c(param_1,iVar1);
    if (iVar2 != 0) {
      iVar4 = *(int *)(iVar1 + 8);
      pcVar3 = *(code **)(*(int *)(iVar1 + 0xc) + 8);
      if (pcVar3 != (code *)0x0) {
        (*pcVar3)(iVar1);
      }
      if (iVar4 != 0) {
        dlclose(iVar4);
      }
    }
  }
  return iVar2;
}

int FUN_00010f64(void)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;

  iVar1 = FUN_00010e84();
  if (iVar1 == 0) {
    iVar2 = -1;
  }
  else {
    iVar2 = FUN_00010b6c();
    if (iVar2 != 0) {
      iVar4 = *(int *)(iVar1 + 8);
      pcVar3 = *(code **)(*(int *)(iVar1 + 0xc) + 8);
      if (pcVar3 != (code *)0x0) {
        (*pcVar3)(iVar1);
      }
      if (iVar4 != 0) {
        dlclose(iVar4);
      }
    }
  }
  return iVar2;
}

int * ts_open(char *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *__ptr;
  int *piVar1;
  undefined4 extraout_r2;
  int iVar2;

  if (param_2 == 0) {
    iVar2 = 2;
  }
  else {
    iVar2 = 0x802;
  }
  __ptr = calloc(0x18,1);
  if (__ptr != (int *)0x0) {
    iVar2 = open(param_1,iVar2);
    *__ptr = iVar2;
    if (iVar2 == -1) {
      piVar1 = __errno_location();
      if (*piVar1 == 0xd) {
        if (param_2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = 0x800;
        }
        iVar2 = open(param_1,iVar2,extraout_r2,0xd,param_4);
        *__ptr = iVar2;
        if (iVar2 != -1) {
          return __ptr;
        }
      }
      free(__ptr);
      return (int *)0x0;
    }
  }
  return __ptr;
}

int tslib_parse_vars(undefined4 param_1,undefined4 *param_2,int param_3,char *param_4)

{
  char *__s;
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  undefined4 *puVar4;
  char *local_2c [2];

  iVar2 = 0;
  if (param_4 != (char *)0x0) {
    local_2c[0] = strncpy(&DAT_000220ac,param_4,0x3ff);
    iVar2 = 0;
    local_2c[0][0x3ff] = '\0';
LAB_00011008:
    __s = strsep(local_2c," \t");
    if (iVar2 == 0 && __s != (char *)0x0) {
      pcVar1 = strchr(__s,0x3d);
      pcVar3 = pcVar1;
      if (pcVar1 != (char *)0x0) {
        pcVar3 = pcVar1 + 1;
        *pcVar1 = '\0';
      }
      if (param_2 < param_2 + param_3 * 3) {
        puVar4 = param_2;
        do {
          iVar2 = strcasecmp((char *)*puVar4,__s);
          if (iVar2 == 0) {
            iVar2 = (*(code *)puVar4[2])(param_1,pcVar3,puVar4[1]);
            goto LAB_00011008;
          }
          puVar4 = puVar4 + 3;
        } while (puVar4 < param_2 + param_3 * 3);
      }
      iVar2 = 0;
      goto LAB_00011008;
    }
  }
  return iVar2;
}

void ts_read(int param_1)

{


  (*(code *)**(undefined4 **)(*(int *)(param_1 + 4) + 0xc))();
  return;
}

void ts_read_mt(int param_1)

{


  (**(code **)(*(int *)(*(int *)(param_1 + 4) + 0xc) + 4))();
  return;
}

void ts_read_raw(int param_1)

{


  (*(code *)**(undefined4 **)(*(int *)(param_1 + 8) + 0xc))();
  return;
}

void ts_read_raw_mt(int param_1)

{


  (**(code **)(*(int *)(*(int *)(param_1 + 8) + 0xc) + 4))();
  return;
}

undefined4 ts_option(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0xc) = param_3;
    *(undefined4 *)(param_1 + 0x10) = param_4;
    return 0;
  }
  if (param_2 == 1) {
    *(undefined4 *)(param_1 + 0x14) = param_3;
  }
  return 0;
}

int ts_setup(char *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 *puVar5;

  if ((param_1 == (char *)0x0) && (param_1 = getenv("TSLIB_TSDEVICE"), param_1 == (char *)0x0)) {
    puVar5 = (undefined4 *)&DAT_00021ef4;
    pcVar4 = "/dev/input/ts";
    do {
      iVar1 = ts_open(pcVar4,param_2);
      if (iVar1 != 0) {
        iVar2 = ts_config(iVar1);
        if (iVar2 == 0) {
          return iVar1;
        }
        goto LAB_000110f0;
      }
      puVar5 = puVar5 + 1;
      pcVar4 = (char *)*puVar5;
    } while (pcVar4 != (char *)0x0);
  }
  else {
    iVar1 = ts_open(param_1,param_2);
    if (iVar1 != 0) {
      iVar2 = ts_config(iVar1);
      if (iVar2 == 0) {
        return iVar1;
      }
LAB_000110f0:
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
      FUN_00010e54("ts_config: %s\n",pcVar4);
      ts_close(iVar1);
    }
  }
  return 0;
}

undefined * ts_libversion(void)

{
  if (DAT_000224ac == 0) {
    DAT_000224ac = 1;
    DAT_000220a0 = DAT_000220a0 | 0x701;
  }
  return &DAT_0002209c;
}

void _DT_FINI(void)

{
  return;
}
