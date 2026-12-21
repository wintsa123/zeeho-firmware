void _DT_INIT(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  entry(param_1,param_4);
  return;
}

int vprintf(char *__format,__gnuc_va_list __arg)

{
  int iVar1;

  iVar1 = vprintf(__format,__arg);
  return iVar1;
}

int vsnprintf(char *__s,size_t __maxlen,char *__format,__gnuc_va_list __arg)

{
  int iVar1;

  iVar1 = vsnprintf(__s,__maxlen,__format,__arg);
  return iVar1;
}

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;

  pvVar1 = memset(__s,__c,__n);
  return pvVar1;
}

void free(void *__ptr)

{
  free(__ptr);
  return;
}

void __android_log_print(void)

{
  __android_log_print();
  return;
}

char * strstr(char *__haystack,char *__needle)

{
  char *pcVar1;

  pcVar1 = strstr(__haystack,__needle);
  return pcVar1;
}

void * malloc(size_t __size)

{
  void *pvVar1;

  pvVar1 = malloc(__size);
  return pvVar1;
}

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}

void processEntry entry(void)

{
  __gmon_start__();
  return;
}

void FUN_000105b0(void)

{
  return;
}

void FUN_000105dc(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_00021048 == '\0') {
    __cxa_finalize(DAT_00021040);
    FUN_000105b0();
    DAT_00021048 = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

undefined4 logsystem_set_level(undefined4 param_1)

{
  DAT_00021044 = param_1;
  return 0;
}

undefined4 logsystem_get_level(void)

{
  return DAT_00021044;
}

void __bt_stack_log_print(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  char *__s;
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *__arg;
  undefined4 uStack_8;
  undefined4 uStack_4;

  if (DAT_00021044 < param_1) {
    return;
  }
  __arg = &uStack_8;
  iVar4 = param_1;
  uStack_8 = param_3;
  uStack_4 = param_4;
  __s = malloc(0x200);
  if (__s == (char *)0x0) {
    return;
  }
  memset(__s,0,0x200);
  iVar1 = vsnprintf(__s,0x200,param_2,__arg);
  if (iVar1 < 0) {
    pcVar3 = "vsnprintf return fail,ret:%d";
  }
  else {
    pcVar3 = strstr(__s,"%s");
    if (pcVar3 == (char *)0x0) {
      if (param_1 == 4) {
        uVar2 = 5;
      }
      else if (param_1 == 6) {
        uVar2 = 3;
      }
      else if (param_1 == 3) {
        uVar2 = 6;
      }
      else {
        uVar2 = 4;
      }
      __android_log_print(uVar2,"BT_UTIL_LOG",__s);
      goto LAB_000106bc;
    }
    __android_log_print(6,"BT_UTIL_LOG","print strings have %%s string.So it use vprintf .\n ");
    iVar1 = vprintf(param_2,__arg);
    if (-1 < iVar1) goto LAB_000106bc;
    pcVar3 = "vprintf return fail,ret:%d";
  }
  __android_log_print(6,"BT_UTIL_LOG",pcVar3,iVar1,iVar4,__arg,param_3);
LAB_000106bc:
  free(__s);
  return;
}

void _DT_FINI(void)

{
  return;
}
