void _DT_INIT(void)

{
  FUN_000104bc();
  return;
}

void property_set(void)

{
  property_set();
  return;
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

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;

  __libc_start_main(&LAB_00010438_1,in_stack_00000000,&uStack00000004,0x1054d,&DAT_0001058d,param_1)
  ;

  abort();
}

void FUN_000104bc(void)

{
  __gmon_start__();
  return;
}

void FUN_000104e0(void)

{
  return;
}

void FUN_00010504(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_00021034 == '\0') {
    FUN_000104e0();
    DAT_00021034 = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

void FUN_0001054c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
