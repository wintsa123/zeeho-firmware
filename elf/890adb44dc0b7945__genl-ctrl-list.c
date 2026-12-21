void _DT_INIT(void)

{
  FUN_000108e0();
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

void nl_cli_alloc_cache(void)

{
  nl_cli_alloc_cache();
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

void nl_cache_dump(void)

{
  nl_cache_dump();
  return;
}

void getopt_long(void)

{
  getopt_long();
  return;
}

void nl_cli_parse_dumptype(void)

{
  nl_cli_parse_dumptype();
  return;
}

int puts(char *__s)

{
  int iVar1;

  iVar1 = puts(__s);
  return iVar1;
}

void nl_cli_connect(void)

{
  nl_cli_connect();
  return;
}

void exit(int __status)

{

  exit(__status);
}

void genl_ctrl_alloc_cache(void)

{
  genl_ctrl_alloc_cache();
  return;
}

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;

  __libc_start_main(&LAB_00010790_1,in_stack_00000000,&uStack00000004,0x10971,&DAT_000109b1,param_1)
  ;

  abort();
}

void FUN_000108e0(void)

{
  __gmon_start__();
  return;
}

void FUN_00010904(void)

{
  return;
}

void FUN_00010928(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_000210a4 == '\0') {
    FUN_00010904();
    DAT_000210a4 = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

void FUN_00010970(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
