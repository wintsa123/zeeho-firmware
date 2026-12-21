void _DT_INIT(void)

{
  FUN_000103f0();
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

void processEntry entry(void)

{
  (*(code *)&LAB_000103c4)(0x21058);
  return;
}

void _INIT_1(void)

{
  (*(code *)&LAB_00010384)(0x21058);
  return;
}

void FUN_000103f0(void)

{
  __gmon_start__();
  return;
}

void FUN_00010414(void)

{
  return;
}

void FUN_00010440(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_00021070 == '\0') {
    __cxa_finalize(DAT_00021034);
    FUN_00010414();
    DAT_00021070 = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

void FUN_000104b8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_24 [2];

  do {
    local_24[0] = 0;
    iVar1 = getopt_long(param_2,param_3,&DAT_00010514,&DAT_00021038,local_24);
    if (iVar1 == -1) {
      return;
    }
  } while (iVar1 != 0x68);
  puts(
      "Usage: nl-qdisc-add [...] ingress\n\nOPTIONS\n     --help                Show this help text.\n\nEXAMPLE    # Attach ingress to eth1\n    nl-qdisc-add --dev=eth1 --parent=root ingress"
      );
  return;
}

void _DT_FINI(void)

{
  return;
}
