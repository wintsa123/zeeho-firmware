void _DT_INIT(void)

{
  FUN_421c09a8();
  return;
}

void * calloc(size_t __nmemb,size_t __size)

{
  void *pvVar1;

  pvVar1 = calloc(__nmemb,__size);
  return pvVar1;
}

void __pthread_key_create(void)

{
  __pthread_key_create();
  return;
}

int strcmp(char *__s1,char *__s2)

{
  int iVar1;

  iVar1 = strcmp(__s1,__s2);
  return iVar1;
}

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}

void __pthread_getspecific(void)

{
  __pthread_getspecific();
  return;
}

void __dcgettext(void)

{
  __dcgettext();
  return;
}

void free(void *__ptr)

{
  free(__ptr);
  return;
}

void _dl_catch_error(void)

{
  _dl_catch_error();
  return;
}

char * strerror(int __errnum)

{
  char *pcVar1;

  pcVar1 = strerror(__errnum);
  return pcVar1;
}

void _dl_signal_error(void)

{
  _dl_signal_error();
  return;
}

void _dl_vsym(void)

{
  _dl_vsym();
  return;
}

void __pthread_once(void)

{
  __pthread_once();
  return;
}

int __asprintf(char **__ptr,char *__fmt,...)

{
  int iVar1;

  iVar1 = __asprintf(__ptr,__fmt);
  return iVar1;
}

void _dl_addr(void)

{
  _dl_addr();
  return;
}

void _dl_sym(void)

{
  _dl_sym();
  return;
}

void __pthread_setspecific(void)

{
  __pthread_setspecific();
  return;
}

void processEntry entry(void)

{
  FUN_421c0d08(&DAT_421d2094);
  return;
}

void FUN_421c09a8(void)

{
  __gmon_start__();
  return;
}

void FUN_421c09cc(void)

{
  return;
}

void FUN_421c09f8(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_421d208c == '\0') {
    __cxa_finalize(DAT_421d2088);
    FUN_421c09cc();
    DAT_421d208c = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

undefined4 dlopen(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;

  if (_DAT_831fbaac == 0) {
    uVar2 = (*(code *)*_dlfcn_hook)();
    return uVar2;
  }
  local_20 = param_1;
  uStack_1c = param_2;
  iVar1 = FUN_421c0f5c(&DAT_421c0a71,&local_20);
  if (iVar1 == 0) {
    return local_18;
  }
  return 0;
}

int dlclose(undefined4 param_1)

{
  int iVar1;

  if (_DAT_831fbaac == 0) {


    iVar1 = (**(code **)(_dlfcn_hook + 4))();
    return iVar1;
  }
  iVar1 = FUN_421c0f5c(&LAB_421c0b64_1,param_1);
  return -(uint)(iVar1 != 0);
}

undefined4 dlsym(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_14;

  if (_DAT_831fbaac == 0) {
    uVar2 = (**(code **)(_dlfcn_hook + 8))();
    return uVar2;
  }
  local_20 = param_1;
  uStack_1c = param_2;
  (*_DAT_831fc8c0)(0x831fc58c);
  iVar1 = FUN_421c0f5c(&LAB_421c0bbc_1,&local_20);
  if (iVar1 != 0) {
    local_14 = 0;
  }
  (*_DAT_831fc8c4)(0x831fc58c);
  return local_14;
}

undefined4 dlvsym(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 local_1c;

  if (_DAT_831fbaac == 0) {
    uVar2 = (**(code **)(_dlfcn_hook + 0xc))();
    return uVar2;
  }
  local_2c = param_1;
  uStack_28 = param_2;
  local_24 = param_3;
  (*_DAT_831fc8c0)(0x831fc58c);
  iVar1 = FUN_421c0f5c(&LAB_421c0c44_1,&local_2c);
  if (iVar1 != 0) {
    local_1c = 0;
  }
  (*_DAT_831fc8c4)(0x831fc58c);
  return local_1c;
}

void FUN_421c0d08(int param_1)

{
  int iVar1;
  int local_24;
  undefined1 auStack_20 [20];

  if ((*(char **)(param_1 + 0x10) != (char *)0x0) &&
     (iVar1 = strcmp(*(char **)(param_1 + 0x10),"out of memory"), iVar1 != 0)) {
    local_24 = 0;
    iVar1 = _dl_addr(0x421c0d09,auStack_20,&local_24);
    if ((iVar1 != 0) && (*(int *)(local_24 + 0x18) == 0)) {
      free(*(void **)(param_1 + 0x10));
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
  }
  return;
}

void FUN_421c0d50(void *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;

  FUN_421c0d08();
  free(param_1);
  __pthread_setspecific(DAT_421d20a8,0,extraout_r2,param_4);
  return;
}

char * dlerror(void)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  char *param5;
  char *pcVar4;
  char *pcVar5;
  char *local_1c [2];

  local_1c[0] = (char *)0x0;
  if (_DAT_831fbaac == 0) {
    iVar1 = (**(code **)(_dlfcn_hook + 0x10))();
    return (char *)iVar1;
  }
  __pthread_once(&DAT_421d20b0,&LAB_421c0ccc_1);
  piVar2 = DAT_421d2090;
  if ((DAT_421d2090 == (int *)0x0) &&
     (piVar2 = (int *)__pthread_getspecific(DAT_421d20a8), piVar2 == (int *)0x0)) {
    piVar2 = &DAT_421d2094;
    pcVar5 = local_1c[0];
    iVar1 = DAT_421d2098;
  }
  else {
    pcVar5 = local_1c[0];
    iVar1 = piVar2[1];
  }
  if (iVar1 == 0) {
    local_1c[0] = (char *)piVar2[4];
    if (local_1c[0] != (char *)0x0) {
      pcVar5 = (char *)piVar2[3];
      if (*piVar2 == 0) {
        if (*pcVar5 == '\0') {
          pcVar4 = "";
        }
        else {
          pcVar4 = ": ";
        }
        pcVar3 = (char *)__dcgettext((undefined *)0x84015a24,local_1c[0],5);
        iVar1 = __asprintf(local_1c,"%s%s%s",pcVar5,pcVar4,pcVar3);
      }
      else {
        if (*pcVar5 == '\0') {
          pcVar4 = "";
        }
        else {
          pcVar4 = ": ";
        }
        pcVar3 = (char *)__dcgettext((undefined *)0x84015a24,local_1c[0],5);
        param5 = strerror(*piVar2);
        iVar1 = __asprintf(local_1c,"%s%s%s: %s",pcVar5,pcVar4,pcVar3,param5);
      }
      if (iVar1 != -1) {
        pcVar5 = (char *)piVar2[4];
        iVar1 = strcmp(pcVar5,"out of memory");
        if (iVar1 != 0) {
          free(pcVar5);
        }
        piVar2[4] = (int)local_1c[0];
      }
      piVar2[1] = 1;
      return local_1c[0];
    }
  }
  else {
    pcVar4 = (char *)piVar2[4];
    if (pcVar4 != (char *)0x0) {
      local_1c[0] = pcVar5;
      iVar1 = strcmp(pcVar4,"out of memory");
      if (iVar1 != 0) {
        free(pcVar4);
      }
      piVar2[4] = 0;
      return local_1c[0];
    }
  }
  return pcVar5;
}

bool FUN_421c0f5c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  __pthread_once(&DAT_421d20b0,&LAB_421c0ccc_1);
  puVar2 = DAT_421d2090;
  if ((DAT_421d2090 == (undefined4 *)0x0) &&
     (puVar2 = (undefined4 *)__pthread_getspecific(DAT_421d20a8), puVar2 == (undefined4 *)0x0)) {
    puVar2 = calloc(1,0x14);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = &DAT_421d2094;
    }
    else {
      __pthread_setspecific(DAT_421d20a8,puVar2);
    }
  }
  if ((void *)puVar2[4] != (void *)0x0) {
    if (*(char *)(puVar2 + 2) != '\0') {
      free((void *)puVar2[4]);
    }
    puVar2[4] = 0;
  }
  uVar1 = _dl_catch_error(puVar2 + 3,puVar2 + 4,puVar2 + 2,param_1,param_2);
  puVar2[1] = (uint)(puVar2[4] == 0);
  *puVar2 = uVar1;
  return puVar2[4] != 0;
}

void FUN_421c1088(void)

{
  void *__ptr;

  FUN_421c0d08(&DAT_421d2094);
  if (((DAT_421d20b0 == 0) || (DAT_421d2090 != 0)) ||
     (__ptr = (void *)__pthread_getspecific(DAT_421d20a8), __ptr == (void *)0x0)) {
    return;
  }
  FUN_421c0d08();
  free(__ptr);
  __pthread_setspecific(DAT_421d20a8,0);
  return;
}

void dladdr(undefined4 param_1,undefined4 param_2)

{
  if (_DAT_831fbaac == 0) {


    (**(code **)(_dlfcn_hook + 0x14))();
    return;
  }
  _dl_addr(param_1,param_2,0);
  return;
}

void dladdr1(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;

  if (_DAT_831fbaac == 0) {


    (**(code **)(_dlfcn_hook + 0x18))();
    return;
  }
  if (param_4 == 1) {
    uVar1 = 0;
  }
  else {
    uVar1 = param_3;
    param_3 = 0;
    if (param_4 != 2) {
      uVar1 = 0;
    }
  }
  _dl_addr(param_1,param_2,uVar1,param_3);
  return;
}

char * FUN_421c1170(int param_1)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  char *pcVar6;
  int unaff_r6;
  int unaff_r7;
  undefined4 uStack_30;
  int iStack_2c;
  uint uStack_28;
  int iStack_24;
  int iStack_1c;

  pcVar1 = *(char **)(param_1 + 4);
  switch(*(undefined4 *)(param_1 + 8)) {
  case 1:
    **(undefined4 **)(param_1 + 0xc) = *(undefined4 *)(pcVar1 + 0x18);
    return pcVar1;
  case 2:
    **(int **)(param_1 + 0xc) = (int)pcVar1;
    return pcVar1;
  default:
    uStack_28 = _dl_signal_error(0,0,0,"unsupported dlinfo request");
    uStack_28 = uStack_28 >> 0x1a;
    iStack_2c = unaff_r6 << 1;
    iStack_24 = unaff_r7 << 6;
    iStack_1c = param_1;
    if (_DAT_831fbaac == 0) {
      pcVar1 = (char *)(**(code **)(_dlfcn_hook + 0x1c))();
      return pcVar1;
    }
    uStack_30 = 0x421c11f9;
    iVar2 = FUN_421c0f5c(0x421c1171,&uStack_30);
    return (char *)-(uint)(iVar2 != 0);
  case 4:
    uVar3 = *(undefined4 *)(param_1 + 0xc);
    uVar4 = 0;
    break;
  case 5:
    uVar3 = *(undefined4 *)(param_1 + 0xc);
    uVar4 = 1;
    break;
  case 6:
    pcVar1 = strcpy(*(char **)(param_1 + 0xc),*(char **)(pcVar1 + 0x1ac));
    return pcVar1;
  case 9:
    puVar5 = *(undefined4 **)(param_1 + 0xc);
    *puVar5 = 0;
    *puVar5 = *(undefined4 *)(pcVar1 + 0x248);
    return pcVar1;
  case 10:
    pcVar6 = (char *)0x0;
    if (*(int *)(pcVar1 + 0x248) != 0) {
      pcVar1 = (char *)(*_DAT_831fbad8)();
      pcVar6 = pcVar1;
    }
    **(int **)(param_1 + 0xc) = (int)pcVar6;
    return pcVar1;
  }
  pcVar1 = (char *)_dl_rtld_di_serinfo(pcVar1,uVar3,uVar4);
  return pcVar1;
}

int dlinfo(void)

{
  int iVar1;
  undefined1 auStack_a8 [128];

  if (_DAT_831fbaac == 0) {
    iVar1 = (**(code **)(_dlfcn_hook + 0x1c))();
    return iVar1;
  }
  iVar1 = FUN_421c0f5c(0x421c1171,auStack_a8 + 0x80);
  return -(uint)(iVar1 != 0);
}

undefined4 dlmopen(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 local_20;

  if (_DAT_831fbaac == 0) {
    uVar2 = (**(code **)(_dlfcn_hook + 0x20))();
    return uVar2;
  }
  local_2c = param_1;
  uStack_28 = param_2;
  local_24 = param_3;
  iVar1 = FUN_421c0f5c(&DAT_421c1259,&local_2c);
  if (iVar1 == 0) {
    return local_20;
  }
  return 0;
}

void _INIT_1(undefined4 param_1,undefined4 param_2)

{
  DAT_421d20b8 = param_1;
  DAT_421d20b4 = param_2;
  return;
}

void __libdl_freeres(void)

{
  void *__ptr;

  FUN_421c0d08(&DAT_421d2094);
  if (((DAT_421d20b0 == 0) || (DAT_421d2090 != 0)) ||
     (__ptr = (void *)__pthread_getspecific(DAT_421d20a8), __ptr == (void *)0x0)) {
    return;
  }
  FUN_421c0d08();
  free(__ptr);
  __pthread_setspecific(DAT_421d20a8,0);
  return;
}

void _DT_FINI(void)

{
  return;
}
