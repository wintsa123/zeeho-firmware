void _DT_INIT(void)

{
  FUN_000104d0();
  return;
}

void __cxa_finalize(void)

{
  __cxa_finalize();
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

void rtnl_cgroup_set_ematch(void)

{
  rtnl_cgroup_set_ematch();
  return;
}

void processEntry entry(void)

{
  (*(code *)&LAB_000104a4)(0x21078);
  return;
}

void _INIT_1(void)

{
  (*(code *)&LAB_00010440)(0x21078);
  return;
}

void FUN_000104d0(void)

{
  __gmon_start__();
  return;
}

void FUN_000104f4(void)

{
  return;
}

void FUN_00010520(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_00021090 == '\0') {
    __cxa_finalize(DAT_00021044);
    FUN_000104f4();
    DAT_00021090 = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

void FUN_00010598(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_2c [2];

  do {
    while( true ) {
      local_2c[0] = 0;
      iVar1 = getopt_long(param_2,param_3,&DAT_00010624,&DAT_00021048,local_2c);
      if (iVar1 == -1) {
        return;
      }
      if (iVar1 != 0x65) break;
      uVar2 = nl_cli_cls_parse_ematch(param_1,optarg);
      rtnl_cgroup_set_ematch(param_1,uVar2);
    }
  } while (iVar1 != 0x68);
  puts(
      "Usage: nl-cls-add [...] cgroup [OPTIONS]...\n\nOPTIONS\n -h, --help                Show this help text.\n -e, --ematch=EXPR         Ematch expression\n\nEXAMPLE    nl-cls-add --dev=eth0 --parent=q_root cgroup"
      );

  exit(0);
}

void _DT_FINI(void)

{
  return;
}
