void _DT_INIT(void)

{
  FUN_0001049c();
  return;
}

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}

void nl_cli_parse_u32(void)

{
  nl_cli_parse_u32();
  return;
}

void rtnl_qdisc_fifo_set_limit(void)

{
  rtnl_qdisc_fifo_set_limit();
  return;
}

int puts(char *__s)

{
  int iVar1;

  iVar1 = puts(__s);
  return iVar1;
}

void getopt_long(void)

{
  getopt_long();
  return;
}

void processEntry entry(void)

{
  (*(code *)&LAB_00010470)(0x21074);
  return;
}

void _INIT_1(void)

{
  (*(code *)&LAB_00010418)(0x21074);
  return;
}

void FUN_0001049c(void)

{
  __gmon_start__();
  return;
}

void FUN_000104c0(void)

{
  return;
}

void FUN_000104ec(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_0002108c == '\0') {
    __cxa_finalize(DAT_00021040);
    FUN_000104c0();
    DAT_0002108c = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

void FUN_00010564(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_2c [2];

  while( true ) {
    local_2c[0] = 0;
    iVar1 = getopt_long(param_2,param_3,&DAT_000105ec,&DAT_00021044,local_2c);
    if (iVar1 == -1) {
      return;
    }
    if (iVar1 == 0x68) break;
    if (iVar1 == 0x101) {
      uVar2 = nl_cli_parse_u32(optarg);
      rtnl_qdisc_fifo_set_limit(param_1,uVar2);
    }
  }
  puts(
      "Usage: nl-qdisc-add [...] pfifo [OPTIONS]...\n\nOPTIONS\n     --help                Show this help text.\n     --limit=LIMIT         Maximum queue length in number of packets.\n\nEXAMPLE    # Attach pfifo with a 32 packet limit to eth1\n    nl-qdisc-add --dev=eth1 --parent=root pfifo --limit=32"
      );
  return;
}

void _DT_FINI(void)

{
  return;
}
