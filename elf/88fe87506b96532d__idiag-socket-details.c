void _DT_INIT(void)

{
  FUN_000109d8();
  return;
}

void abort(void)

{

  abort();
}

void nl_cache_dump_filter(void)

{
  nl_cache_dump_filter();
  return;
}

void nl_cli_fatal(void)

{
  nl_cli_fatal();
  return;
}

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}

void nl_cli_print_version(void)

{
  nl_cli_print_version();
  return;
}

void nl_cli_alloc_socket(void)

{
  nl_cli_alloc_socket();
  return;
}

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;

  __libc_start_main(&DAT_0001089d,in_stack_00000000,&uStack00000004,0x10a69,&DAT_00010aa9,param_1);

  abort();
}

void FUN_000109d8(void)

{
  __gmon_start__();
  return;
}

void FUN_000109fc(void)

{
  return;
}

void FUN_00010a20(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_000210c0 == '\0') {
    FUN_000109fc();
    DAT_000210c0 = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

void FUN_00010a68(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;

  _DT_INIT();
  puVar2 = (undefined4 *)0x20ebc;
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
