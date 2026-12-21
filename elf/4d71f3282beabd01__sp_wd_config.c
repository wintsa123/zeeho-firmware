void _DT_INIT(void)

{
  FUN_00010604();
  return;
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

int getopt(int ___argc,char **___argv,char *__shortopts)

{
  int iVar1;

  iVar1 = getopt(___argc,___argv,__shortopts);
  return iVar1;
}

int printf(char *__format,...)

{
  int iVar1;

  iVar1 = printf(__format);
  return iVar1;
}

int puts(char *__s)

{
  int iVar1;

  iVar1 = puts(__s);
  return iVar1;
}

void sp_vendor_data_read_int(void)

{
  sp_vendor_data_read_int();
  return;
}

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;

  __libc_start_main(&LAB_0001056c_1,in_stack_00000000,&uStack00000004,0x106c1,&DAT_00010701,param_1)
  ;

  abort();
}

void FUN_00010604(void)

{
  __gmon_start__();
  return;
}

void FUN_00010628(void)

{
  return;
}

void FUN_0001064c(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_0002102c == '\0') {
    FUN_00010628();
    DAT_0002102c = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

void FUN_00010694(char *param_1)

{
  printf("\nUsage:\n  %s [-e] [-t]\n",param_1);
  puts("    [-e]: get watchdog enable, ");
  puts("    [-t]: get watchdog renew");
  return;
}

void FUN_000106c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;

  _DT_INIT();
  puVar2 = (undefined4 *)0x20e9c;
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
