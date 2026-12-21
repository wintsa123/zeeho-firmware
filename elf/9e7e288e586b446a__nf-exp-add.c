void _DT_INIT(void)

{
  FUN_00011200();
  return;
}

void nl_cli_exp_parse_id(void)

{
  nl_cli_exp_parse_id();
  return;
}

void abort(void)

{

  abort();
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

void nl_cli_exp_parse_family(void)

{
  nl_cli_exp_parse_family();
  return;
}

void nl_cli_exp_parse_helper_name(void)

{
  nl_cli_exp_parse_helper_name();
  return;
}

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;

  __libc_start_main(&DAT_00010b7d,in_stack_00000000,&uStack00000004,0x11291,&DAT_000112d1,param_1);

  abort();
}

void FUN_00011200(void)

{
  __gmon_start__();
  return;
}

void FUN_00011224(void)

{
  return;
}

void FUN_00011248(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_0002227c == '\0') {
    FUN_00011224();
    DAT_0002227c = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

void FUN_00011290(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;

  _DT_INIT();
  puVar2 = (undefined4 *)0x21ebc;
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
