void _DT_INIT(void)

{
  FUN_000106ec();
  return;
}

void property_list(void)

{
  property_list();
  return;
}

void free(void *__ptr)

{
  free(__ptr);
  return;
}

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;

  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}

void * realloc(void *__ptr,size_t __size)

{
  void *pvVar1;

  pvVar1 = realloc(__ptr,__size);
  return pvVar1;
}

int puts(char *__s)

{
  int iVar1;

  iVar1 = puts(__s);
  return iVar1;
}

void * malloc(size_t __size)

{
  void *pvVar1;

  pvVar1 = malloc(__size);
  return pvVar1;
}

void __system_properties_init(void)

{
  __system_properties_init();
  return;
}

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}

size_t strlen(char *__s)

{
  size_t sVar1;

  sVar1 = strlen(__s);
  return sVar1;
}

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
  int iVar1;

  iVar1 = snprintf(__s,__maxlen,__format);
  return iVar1;
}

void property_get(void)

{
  property_get();
  return;
}

void abort(void)

{

  abort();
}

undefined4 FUN_00010644(int param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int local_98;
  int iStack_94;
  int local_90;

  local_98 = __system_properties_init();
  if (local_98 == 0) {
    uVar2 = 0;
    if (param_1 == 1) {
      iStack_94 = local_98;
      local_90 = local_98;
      property_list(0x1087d,&local_98);
      FUN_00010864(&local_98);
      for (iVar3 = 0; iVar3 < local_98; iVar3 = iVar3 + 1) {
        puts(*(char **)(local_90 + iVar3 * 4));
      }
      FUN_0001083e(&local_98);
    }
    else {
      if (param_1 < 3) {
        puVar1 = &DAT_000108fe;
      }
      else {
        puVar1 = *(undefined **)(param_2 + 8);
      }
      property_get(*(undefined4 *)(param_2 + 4),&local_98,puVar1);
      puts((char *)&local_98);
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;

  __libc_start_main(0x10645,in_stack_00000000,&uStack00000004,0x108a5,&DAT_000108e5,param_1);

  abort();
}

void FUN_000106ec(void)

{
  __gmon_start__();
  return;
}

void FUN_00010710(void)

{
  return;
}

void FUN_00010734(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_00021054 == '\0') {
    FUN_00010710();
    DAT_00021054 = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

void FUN_0001078e(int *param_1,undefined4 param_2)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar2 = *param_1;
  if (iVar2 < param_1[1]) {
LAB_000107d0:
    iVar2 = *param_1;
    *param_1 = iVar2 + 1;
    *(undefined4 *)(param_1[2] + iVar2 * 4) = param_2;
    return;
  }
  iVar4 = param_1[1];
  if (0 < 0x1fffffff - iVar2) {
    do {
      iVar3 = iVar4 + (iVar4 >> 2) + 4;
      if (iVar3 < iVar4) {
        iVar3 = 0x1fffffff;
      }
      else if (0x1ffffffe < iVar3) {
        iVar3 = 0x1fffffff;
      }
      iVar4 = iVar3;
    } while (iVar3 <= iVar2);
    pvVar1 = realloc((void *)param_1[2],iVar3 << 2);
    if (pvVar1 != (void *)0x0) {
      param_1[1] = iVar3;
      param_1[2] = (int)pvVar1;
      goto LAB_000107d0;
    }
  }

  abort();
}

void FUN_00010824(undefined4 param_1,char *param_2)

{
  void *__dest;
  size_t __n;

  __n = strlen(param_2);
  __dest = malloc(__n + 1);
  memcpy(__dest,param_2,__n);
  *(undefined1 *)((int)__dest + __n) = 0;
  FUN_0001078e(param_1,__dest);
  return;
}

void FUN_0001083e(int *param_1)

{
  int iVar1;

  for (iVar1 = 0; iVar1 < *param_1; iVar1 = iVar1 + 1) {
    free(*(void **)(param_1[2] + iVar1 * 4));
  }
  free((void *)param_1[2]);
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = 0;
  return;
}

void FUN_00010864(size_t *param_1)

{
  if ((int)*param_1 < 1) {
    return;
  }
  qsort((void *)param_1[2],*param_1,4,(__compar_fn_t)&UNK_0001077d);
  return;
}

void FUN_0001087c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char acStack_e0 [212];

  snprintf(acStack_e0,0xd0,"[%s]: [%s]",param_1,param_2);
  FUN_00010824(param_3,acStack_e0);
  return;
}

void FUN_000108a4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;

  _DT_INIT();
  puVar2 = (undefined4 *)0x20ef4;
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
