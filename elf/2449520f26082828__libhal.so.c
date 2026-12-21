void _DT_INIT(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  entry(param_1,param_4);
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

void dlclose(void)

{
  dlclose();
  return;
}

void dlerror(void)

{
  dlerror();
  return;
}

void dlopen(void)

{
  dlopen();
  return;
}

void __android_log_print(void)

{
  __android_log_print();
  return;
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

void FUN_00010498(void)

{
  return;
}

void FUN_000104c4(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_00021040 == '\0') {
    __cxa_finalize(DAT_0002103c);
    FUN_00010498();
    DAT_00021040 = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

undefined4 init_hw_module_by_class(char *param_1,int param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  if ((param_1 == (char *)0x0) || (param_2 == 0)) {
    __android_log_print(6,&DAT_0001065f,"Invalid parameter, Break get moudule.\n");
    *param_3 = 0;
    return 0xfffffffe;
  }
  iVar1 = dlopen(param_2,2,param_3,param_4,param_1,param_2);
  if (iVar1 == 0) {
    pcVar2 = (char *)dlerror();
    if (pcVar2 == (char *)0x0) {
      pcVar2 = "unknown";
    }
    iVar5 = 0;
    __android_log_print(6,&DAT_0001065f,"load: module=%s\n%s",param_2,pcVar2);
    uVar3 = 0xffffffea;
  }
  else {
    iVar5 = dlsym(iVar1,&DAT_00010676);
    if (iVar5 == 0) {
      __android_log_print(6,&DAT_0001065f,"load: couldn\'t find symbol %s",&DAT_00010676);
    }
    else {
      pcVar2 = *(char **)(iVar5 + 8);
      iVar4 = strcmp(param_1,pcVar2);
      if (iVar4 == 0) {
        *(int *)(iVar5 + 0x18) = iVar1;
        uVar3 = 0;
        goto LAB_00010594;
      }
      __android_log_print(6,&DAT_0001065f,"load: id=%s != hmi->id=%s",param_1,pcVar2);
    }
    iVar5 = 0;
    dlclose(iVar1);
    uVar3 = 0xffffffea;
  }
LAB_00010594:
  *param_3 = iVar5;
  return uVar3;
}

undefined4 uninit_hw_module(int param_1)

{
  undefined4 uVar1;

  if ((param_1 == 0) || (*(int *)(param_1 + 0x18) == 0)) {
    return 0xffffffff;
  }
  uVar1 = dlclose();
  return uVar1;
}

void _DT_FINI(void)

{
  return;
}
