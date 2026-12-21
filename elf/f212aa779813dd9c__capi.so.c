void _DT_INIT(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  entry(param_1,param_4);
  return;
}

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}

void processEntry entry(void)

{
  __gmon_start__();
  return;
}

void FUN_00010340(void)

{
  return;
}

void FUN_0001036c(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_00021028 == '\0') {
    __cxa_finalize(DAT_00021024);
    FUN_00010340();
    DAT_00021028 = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

undefined4 bind_engine(void)

{
  return 0;
}

undefined4 v_check(uint param_1)

{
  undefined4 uVar1;

  if (param_1 < 0x30000) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0x30000;
  }
  return uVar1;
}

void _DT_FINI(void)

{
  return;
}
