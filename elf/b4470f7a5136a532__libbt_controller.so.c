void _DT_INIT(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  entry(param_1,param_4);
  return;
}

void controller_module_deinit(void)

{
  controller_module_deinit();
  return;
}

void controller_module_enable(void)

{
  controller_module_enable();
  return;
}

void controller_module_init(void)

{
  controller_module_init();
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

int puts(char *__s)

{
  int iVar1;

  iVar1 = puts(__s);
  return iVar1;
}

void controller_module_ioctl(void)

{
  controller_module_ioctl();
  return;
}

void controller_module_disable(void)

{
  controller_module_disable();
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

void FUN_00010628(void)

{
  return;
}

void FUN_00010654(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_00021048 == '\0') {
    __cxa_finalize(DAT_00021044);
    FUN_00010628();
    DAT_00021048 = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

undefined4
controller_init(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
               undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;

  iVar1 = controller_module_init
                    (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                     param_10,param_11,param_12);
  if (iVar1 == 0) {
    uVar2 = logsystem_get_level();
    uVar3 = 0;
    if (5 < uVar2) {
      puts("[Bt_Stack][BT_CONTROLLER]controller_init succeed");
    }
  }
  else {
    uVar2 = logsystem_get_level();
    if (2 < uVar2) {
      puts("[Bt_Stack][BT_CONTROLLER]controller_init failed");
    }
    uVar3 = 0xffffffff;
  }
  return uVar3;
}

undefined4 controller_enable(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;

  iVar1 = controller_module_enable();
  if (iVar1 == 0) {
    uVar2 = logsystem_get_level();
    uVar3 = 0;
    if (5 < uVar2) {
      puts("[Bt_Stack][BT_CONTROLLER]controller_enable succeed");
    }
  }
  else {
    uVar2 = logsystem_get_level();
    if (2 < uVar2) {
      puts("[Bt_Stack][BT_CONTROLLER]controller_enable failed");
    }
    uVar3 = 0xffffffff;
  }
  return uVar3;
}

undefined4 controller_disable(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;

  iVar1 = controller_module_disable();
  if (iVar1 == 0) {
    uVar2 = logsystem_get_level();
    uVar3 = 0;
    if (5 < uVar2) {
      puts("[Bt_Stack][BT_CONTROLLER]controller_disable succeed");
    }
  }
  else {
    uVar2 = logsystem_get_level();
    if (2 < uVar2) {
      puts("[Bt_Stack][BT_CONTROLLER]controller_disable failed");
    }
    uVar3 = 0xffffffff;
  }
  return uVar3;
}

undefined4 controller_deinit(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;

  iVar1 = controller_module_deinit();
  if (iVar1 == 0) {
    uVar2 = logsystem_get_level();
    uVar3 = 0;
    if (5 < uVar2) {
      puts("[Bt_Stack][BT_CONTROLLER]controller_deinit succeed");
    }
  }
  else {
    uVar2 = logsystem_get_level();
    if (2 < uVar2) {
      puts("[Bt_Stack][BT_CONTROLLER]controller_deinit failed");
    }
    uVar3 = 0xffffffff;
  }
  return uVar3;
}

undefined4 controller_ioctl(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;

  iVar1 = controller_module_ioctl();
  if (iVar1 == 0) {
    uVar2 = logsystem_get_level();
    uVar3 = 0;
    if (5 < uVar2) {
      printf("[Bt_Stack][BT_CONTROLLER]controller_ioctl cmd:%d succeed\n",param_1);
    }
  }
  else {
    uVar2 = logsystem_get_level();
    if (2 < uVar2) {
      printf("[Bt_Stack][BT_CONTROLLER]controller_ioctl cmd:%d failed\n",param_1);
    }
    uVar3 = 0xffffffff;
  }
  return uVar3;
}

void _DT_FINI(void)

{
  return;
}
