void _DT_INIT(void)

{
  FUN_00010928();
  return;
}

int strcmp(char *__s1,char *__s2)

{
  int iVar1;

  iVar1 = strcmp(__s1,__s2);
  return iVar1;
}

void dbus_free(void)

{
  dbus_free();
  return;
}

int printf(char *__format,...)

{
  int iVar1;

  iVar1 = printf(__format);
  return iVar1;
}

void dbus_error_init(void)

{
  dbus_error_init();
  return;
}

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
  size_t sVar1;

  sVar1 = fwrite(__ptr,__size,__n,__s);
  return sVar1;
}

void dbus_error_free(void)

{
  dbus_error_free();
  return;
}

int puts(char *__s)

{
  int iVar1;

  iVar1 = puts(__s);
  return iVar1;
}

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}

void dbus_internal_do_not_use_get_uuid(void)

{
  dbus_internal_do_not_use_get_uuid();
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

void dbus_set_error(void)

{
  dbus_set_error();
  return;
}

void dbus_error_is_set(void)

{
  dbus_error_is_set();
  return;
}

void dbus_internal_do_not_use_create_uuid(void)

{
  dbus_internal_do_not_use_create_uuid();
  return;
}

int strncmp(char *__s1,char *__s2,size_t __n)

{
  int iVar1;

  iVar1 = strncmp(__s1,__s2,__n);
  return iVar1;
}

void abort(void)

{

  abort();
}

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;

  __libc_start_main(&LAB_00010780_1,in_stack_00000000,&uStack00000004,0x10a39,&DAT_00010a79,param_1)
  ;

  abort();
}

void FUN_00010928(void)

{
  __gmon_start__();
  return;
}

void FUN_0001094c(void)

{
  return;
}

void FUN_00010970(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_00021064 == '\0') {
    FUN_0001094c();
    DAT_00021064 = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

void FUN_000109b8(char *param_1,int param_2)

{
  char *param2;

  param2 = "dbus-uuidgen";
  if (param_1 != (char *)0x0) {
    param2 = param_1;
  }
  fprintf(stderr,"Usage: %s [--ensure[=FILENAME]] [--get[=FILENAME]]\n",param2);

  exit(param_2);
}

uint FUN_000109e8(char *param_1,char *param_2,undefined4 *param_3)

{
  size_t sVar1;
  size_t sVar2;
  uint uVar3;
  undefined4 extraout_r2;
  char cVar4;
  undefined4 extraout_r3;
  int iVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  undefined4 uVar8;

  sVar1 = strlen(param_1);
  sVar2 = strlen(param_2);
  if (sVar2 <= sVar1) {
    cVar4 = param_1[sVar2];
    param_1 = param_1 + sVar2;
    if (cVar4 == '=' || cVar4 == ' ') {
      if (cVar4 == '=') {
        cVar4 = param_1[1];
        param_1 = param_1 + 1;
      }
      while (cVar4 == ' ') {
        cVar4 = param_1[1];
        param_1 = param_1 + 1;
      }
      if (cVar4 != '\0') {
        *param_3 = param_1;
      }
      return (uint)(cVar4 != '\0');
    }
    if (cVar4 != '\0') {
      uVar7 = FUN_000109b8(0,1);
      uVar8 = extraout_r3;
      _DT_INIT();
      puVar6 = (undefined4 *)0x20ef4;
      iVar5 = 0;
      do {
        puVar6 = puVar6 + 1;
        iVar5 = iVar5 + 1;
        (*(code *)*puVar6)((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),extraout_r2,(code *)*puVar6,
                           uVar8,param_1,param_3,sVar1,param_2);
      } while (iVar5 != 1);


      uVar3 = (*(code *)0x10a39)();
      return uVar3;
    }
  }
  return 0;
}

void _DT_FINI(void)

{
  return;
}
