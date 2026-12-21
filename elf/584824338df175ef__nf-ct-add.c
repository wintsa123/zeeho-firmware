void _DT_INIT(void)

{
  FUN_00010e04();
  return;
}

void abort(void)

{

  abort();
}

void nl_cli_ct_parse_status(void)

{
  nl_cli_ct_parse_status();
  return;
}

void nl_cli_ct_parse_mark(void)

{
  nl_cli_ct_parse_mark();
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

void nl_cli_ct_alloc(void)

{
  nl_cli_ct_alloc();
  return;
}

void nl_cli_ct_parse_src_port(void)

{
  nl_cli_ct_parse_src_port();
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

void nfnl_ct_set_family(void)

{
  nfnl_ct_set_family();
  return;
}

void nfnl_ct_add(void)

{
  nfnl_ct_add();
  return;
}

void nl_cli_ct_parse_timeout(void)

{
  nl_cli_ct_parse_timeout();
  return;
}

void nl_cli_ct_parse_protocol(void)

{
  nl_cli_ct_parse_protocol();
  return;
}

void getopt_long(void)

{
  getopt_long();
  return;
}

void nl_cli_ct_parse_dst(void)

{
  nl_cli_ct_parse_dst();
  return;
}

void nl_cli_ct_parse_zone(void)

{
  nl_cli_ct_parse_zone();
  return;
}

void nl_cli_ct_parse_family(void)

{
  nl_cli_ct_parse_family();
  return;
}

int printf(char *__format,...)

{
  int iVar1;

  iVar1 = printf(__format);
  return iVar1;
}

void nl_object_dump(void)

{
  nl_object_dump();
  return;
}

int puts(char *__s)

{
  int iVar1;

  iVar1 = puts(__s);
  return iVar1;
}

void nl_geterror(void)

{
  nl_geterror();
  return;
}

void nl_cli_ct_parse_src(void)

{
  nl_cli_ct_parse_src();
  return;
}

void nl_cli_ct_parse_dst_port(void)

{
  nl_cli_ct_parse_dst_port();
  return;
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

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;

  __libc_start_main(&LAB_00010b20_1,in_stack_00000000,&uStack00000004,0x10e95,&DAT_00010ed5,param_1)
  ;

  abort();
}

void FUN_00010e04(void)

{
  __gmon_start__();
  return;
}

void FUN_00010e28(void)

{
  return;
}

void FUN_00010e4c(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_000221a8 == '\0') {
    FUN_00010e28();
    DAT_000221a8 = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

void FUN_00010e94(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
