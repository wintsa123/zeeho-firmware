void _DT_INIT(void)

{
  FUN_000105e8();
  return;
}

void rtnl_qdisc_fq_codel_set_quantum(void)

{
  rtnl_qdisc_fq_codel_set_quantum();
  return;
}

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}

void rtnl_qdisc_fq_codel_set_flows(void)

{
  rtnl_qdisc_fq_codel_set_flows();
  return;
}

void nl_cli_parse_u32(void)

{
  nl_cli_parse_u32();
  return;
}

void rtnl_qdisc_fq_codel_set_interval(void)

{
  rtnl_qdisc_fq_codel_set_interval();
  return;
}

void rtnl_qdisc_fq_codel_set_limit(void)

{
  rtnl_qdisc_fq_codel_set_limit();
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

void rtnl_qdisc_fq_codel_set_target(void)

{
  rtnl_qdisc_fq_codel_set_target();
  return;
}

void processEntry entry(void)

{
  (*(code *)&LAB_000105bc)(0x210c4);
  return;
}

void _INIT_1(void)

{
  (*(code *)&LAB_00010540)(0x210c4);
  return;
}

void FUN_000105e8(void)

{
  __gmon_start__();
  return;
}

void FUN_0001060c(void)

{
  return;
}

void FUN_00010638(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_000210dc == '\0') {
    __cxa_finalize(DAT_00021050);
    FUN_0001060c();
    DAT_000210dc = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

void FUN_000106b0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_2c [2];

  while( true ) {
    local_2c[0] = 0;
    iVar1 = getopt_long(param_2,param_3,&DAT_000107a0,&DAT_00021054,local_2c);
    if (iVar1 == -1) {
      return;
    }
    if (iVar1 == 0x68) break;
    switch(iVar1) {
    case 0x101:
      uVar2 = nl_cli_parse_u32(optarg);
      rtnl_qdisc_fq_codel_set_limit(param_1,uVar2);
      break;
    case 0x102:
      uVar2 = nl_cli_parse_u32(optarg);
      rtnl_qdisc_fq_codel_set_quantum(param_1,uVar2);
      break;
    case 0x103:
      uVar2 = nl_cli_parse_u32(optarg);
      rtnl_qdisc_fq_codel_set_flows(param_1,uVar2);
      break;
    case 0x104:
      uVar2 = nl_cli_parse_u32(optarg);
      rtnl_qdisc_fq_codel_set_interval(param_1,uVar2);
      break;
    case 0x105:
      uVar2 = nl_cli_parse_u32(optarg);
      rtnl_qdisc_fq_codel_set_target(param_1,uVar2);
    }
  }
  puts(
      "Usage: nl-qdisc-add [...] fq_codel [OPTIONS]...\n\nOPTIONS\n     --help                Show this help text.\n     --limit=LIMIT         Maximum queue length in number of bytes.\n     --quantum=SIZE        Amount of bytes to serve at once.\n     --flows=N             Number of flows.\n     --interval=N          The interval in usec.\n     --target=N            The minimum delay in usec.\n\nEXAMPLE    # Attach fq_codel with a 4096 packets limit to eth1\n    nl-qdisc-add --dev=eth1 --parent=root fq_codel --limit=4096"
      );
  return;
}

void _DT_FINI(void)

{
  return;
}
