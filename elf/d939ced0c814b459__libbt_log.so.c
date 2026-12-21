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

void FUN_0001035c(void)

{
  return;
}

void FUN_00010388(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_0002102c == '\0') {
    __cxa_finalize(DAT_00021024);
    FUN_0001035c();
    DAT_0002102c = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

undefined4 logsystem_set_level(undefined4 param_1)

{
  DAT_00021028 = param_1;
  return 0;
}

undefined4 logsystem_get_level(void)

{
  return DAT_00021028;
}

void _DT_FINI(void)

{
  return;
}
