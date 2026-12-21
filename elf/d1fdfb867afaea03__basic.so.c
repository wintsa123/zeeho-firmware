void _DT_INIT(void)

{
  FUN_000105c0();
  return;
}

void nl_geterror(void)

{
  nl_geterror();
  return;
}

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}

void nl_cli_fatal(void)

{
  nl_cli_fatal();
  return;
}

void rtnl_basic_set_target(void)

{
  rtnl_basic_set_target();
  return;
}

void rtnl_basic_set_ematch(void)

{
  rtnl_basic_set_ematch();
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

void exit(int __status)

{

  exit(__status);
}

void nl_cli_cls_parse_ematch(void)

{
  nl_cli_cls_parse_ematch();
  return;
}

void rtnl_tc_str2handle(void)

{
  rtnl_tc_str2handle();
  return;
}

void processEntry entry(void)

{
  (*(code *)&LAB_00010594)(0x21098);
  return;
}

void _INIT_1(void)

{
  (*(code *)&LAB_00010500)(0x21098);
  return;
}

void FUN_000105c0(void)

{
  __gmon_start__();
  return;
}

void FUN_000105e4(void)

{
  return;
}

void FUN_00010610(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_000210b0 == '\0') {
    __cxa_finalize(DAT_00021054);
    FUN_000105e4();
    DAT_000210b0 = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

int FUN_00010688(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint extraout_r2;
  undefined4 local_30;
  undefined4 local_2c [2];

  while( true ) {
    local_2c[0] = 0;
    iVar1 = getopt_long(param_2,param_3,"ht:e:",&DAT_00021058,local_2c);
    if (iVar1 == -1) {
      return -1;
    }
    if (iVar1 == 0x68) break;
    if (iVar1 == 0x74) {
      iVar1 = rtnl_tc_str2handle(optarg,&local_30);
      uVar2 = optarg;
      if (iVar1 < 0) {
        uVar3 = nl_geterror();
        nl_cli_fatal(iVar1,"Unable to parse target \"%s\":",uVar2,uVar3);
        return (extraout_r2 >> 5) << 1;
      }
      rtnl_basic_set_target(param_1,local_30);
    }
    else if (iVar1 == 0x65) {
      uVar2 = nl_cli_cls_parse_ematch(param_1,optarg);
      rtnl_basic_set_ematch(param_1,uVar2);
    }
  }
  puts(
      "Usage: nl-cls-add [...] basic [OPTIONS]...\n\nOPTIONS\n -h, --help                Show this help text.\n -t, --target=ID           Target class to send matching packets to\n -e, --ematch=EXPR         Ematch expression\n\nEXAMPLE    # Create a \"catch-all\" classifier, attached to \"q_root\", classyfing\n    # all not yet classified packets to class \"c_default\"\n    nl-cls-add --dev=eth0 --parent=q_root basic --target=c_default"
      );

  exit(0);
}

void _DT_FINI(void)

{
  return;
}
