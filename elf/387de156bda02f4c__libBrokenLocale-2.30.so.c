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

char * nl_langinfo(nl_item __item)

{
  char *pcVar1;

  pcVar1 = nl_langinfo(__item);
  return pcVar1;
}

void processEntry entry(void)

{
  __gmon_start__();
  return;
}

void FUN_000103a4(void)

{
  return;
}

void FUN_000103d0(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_0002102c == '\0') {
    __cxa_finalize(DAT_00021028);
    FUN_000103a4();
    DAT_0002102c = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

size_t __ctype_get_mb_cur_max(void)

{
  char *pcVar1;
  size_t local_2c [7];

  pcVar1 = nl_langinfo(0xd);
  local_2c[0] = 1;
  local_2c[1] = 1;
  local_2c[2] = 1;
  local_2c[3] = 2;
  local_2c[4] = 2;
  local_2c[5] = 3;
  local_2c[6] = 4;
  return local_2c[(int)pcVar1];
}

void _DT_FINI(void)

{
  return;
}
