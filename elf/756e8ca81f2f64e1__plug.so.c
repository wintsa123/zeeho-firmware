void _DT_INIT(void)

{
  FUN_00010584();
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

void rtnl_qdisc_plug_buffer(void)

{
  rtnl_qdisc_plug_buffer();
  return;
}

void rtnl_qdisc_plug_release_indefinite(void)

{
  rtnl_qdisc_plug_release_indefinite();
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

void rtnl_qdisc_plug_release_one(void)

{
  rtnl_qdisc_plug_release_one();
  return;
}

void rtnl_qdisc_plug_set_limit(void)

{
  rtnl_qdisc_plug_set_limit();
  return;
}

void processEntry entry(void)

{
  (*(code *)&LAB_0001054c)(0x210b0);
  return;
}

void _INIT_1(void)

{
  (*(code *)&LAB_000104dc)(0x210b0);
  return;
}

void FUN_00010584(void)

{
  __gmon_start__();
  return;
}

void FUN_000105a8(void)

{
  return;
}

void FUN_000105d4(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_000210c8 == '\0') {
    __cxa_finalize(DAT_0002104c);
    FUN_000105a8();
    DAT_000210c8 = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

void FUN_0001064c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_2c [2];

  while( true ) {
    local_2c[0] = 0;
    iVar1 = getopt_long(param_2,param_3,&DAT_000106f8,&DAT_00021050,local_2c);
    if (iVar1 == -1) {
      return;
    }
    if (iVar1 == 0x68) break;
    switch(iVar1) {
    case 0x101:
      uVar2 = nl_cli_parse_u32(optarg);
      rtnl_qdisc_plug_set_limit(param_1,uVar2);
      break;
    case 0x102:
      rtnl_qdisc_plug_buffer(param_1);
      break;
    case 0x103:
      rtnl_qdisc_plug_release_one(param_1);
      break;
    case 0x104:
      rtnl_qdisc_plug_release_indefinite(param_1);
    }
  }
  puts(
      "Usage: nl-qdisc-add [...] plug [OPTIONS]...\n\nOPTIONS\n     --help                Show this help text.\n     --limit               Maximum queue length in bytes.\n     --buffer              create a new buffer(plug) and queue incoming traffic into it.\n     --release-one         release traffic from previous buffer.\n     --release-indefinite  stop buffering and release all (buffered and new) packets.\n\nEXAMPLE    # Attach plug qdisc with 32KB queue size to ifb0\n    nl-qdisc-add --dev=ifb0 --parent=root plug --limit=32768\n    # Plug network traffic arriving at ifb0\n    nl-qdisc-add --dev=ifb0 --parent=root --update plug --buffer\n    # Unplug traffic arriving at ifb0 indefinitely\n    nl-qdisc-add --dev=ifb0 --parent=root --update plug --release-indefinite\n\n    # If operating in output buffering mode:\n    # at time t=t0, create a new output buffer b0 to hold network output\n    nl-qdisc-add --dev=ifb0 --parent=root --update plug --buffer\n\n    # at time t=t1, take a checkpoint c0, create a new output buffer b1\n    nl-qdisc-add --dev=ifb0 --parent=root --update plug --buffer\n    # at time t=t1+r, after c0 is committed, release b0\n    nl-qdisc-add --dev=ifb0 --parent=root --update plug --release-one\n\n    # at time t=t2, take a checkpoint c1, create a new output buffer b2\n    nl-qdisc-add --dev=ifb0 --parent=root --update plug --buffer\n    # at time t=t2+r, after c1 is committed, release b1\n    nl-qdisc-add --dev=ifb0 --parent=root --update plug --release-one"
      );
  return;
}

void _DT_FINI(void)

{
  return;
}
