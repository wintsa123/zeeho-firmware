void _DT_INIT(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  entry(param_1,param_4);
  return;
}

int printf(char *__format,...)

{
  int iVar1;

  iVar1 = printf(__format);
  return iVar1;
}

void logsystem_get_level(void)

{
  logsystem_get_level();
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

void FUN_0001047c(void)

{
  return;
}

void FUN_000104a8(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_00021030 == '\0') {
    __cxa_finalize(DAT_0002102c);
    FUN_0001047c();
    DAT_00021030 = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

undefined4 controller_module_init(void)

{
  return 0;
}

undefined4 controller_module_enable(void)

{
  return 0;
}

undefined4 controller_module_disable(void)

{
  return 0;
}

undefined4 controller_module_deinit(void)

{
  return 0;
}

undefined4 controller_module_ioctl(int param_1,undefined4 *param_2)

{
  uint uVar1;

  if (param_1 == 0) {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = 0x72;
      return 0;
    }
  }
  else {
    if (param_1 == 1) {
      *(undefined1 *)((int)param_2 + 1) = 2;
      *(undefined1 *)param_2 = 9;
      return 0;
    }
    uVar1 = logsystem_get_level();
    if (2 < uVar1) {
      printf("[Bt_Stack][BT_CONTROLLER_MODULE_ThirdParty]no use in BES2600 %d %p\n",param_1,param_2)
      ;
    }
  }
  return 0xffffffff;
}

void _DT_FINI(void)

{
  return;
}
