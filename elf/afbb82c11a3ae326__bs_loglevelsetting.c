void _DT_INIT(void)

{
  FUN_000105fc();
  return;
}

void abort(void)

{

  abort();
}

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}

void BT_NVM_crc32(void)

{
  BT_NVM_crc32();
  return;
}

void BT_NVM_FS_Write(void)

{
  BT_NVM_FS_Write();
  return;
}

int printf(char *__format,...)

{
  int iVar1;

  iVar1 = printf(__format);
  return iVar1;
}

int atoi(char *__nptr)

{
  int iVar1;

  iVar1 = atoi(__nptr);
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

void BT_NVM_FS_Read(void)

{
  BT_NVM_FS_Read();
  return;
}

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;

  __libc_start_main(&LAB_00010534_1,in_stack_00000000,&uStack00000004,0x10749,&DAT_00010789,param_1)
  ;

  abort();
}

void FUN_000105fc(void)

{
  __gmon_start__();
  return;
}

void FUN_00010620(void)

{
  return;
}

void FUN_00010644(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_00021038 == '\0') {
    FUN_00010620();
    DAT_00021038 = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

void FUN_0001068c(void)

{
  uint uVar1;

  uVar1 = logsystem_get_level();
  if (5 < uVar1) {
    puts("[Bt_Stack][BS_loglevelsetting]Usage:bs_loglevelsetting [loglevel]");
  }
  uVar1 = logsystem_get_level();
  if (5 < uVar1) {
    puts("[Bt_Stack][BS_loglevelsetting]loglevel define[0~6]:");
  }
  uVar1 = logsystem_get_level();
  if (5 < uVar1) {
    puts("[Bt_Stack][BS_loglevelsetting]0:LOGIDLE means close all bt_stack log");
  }
  uVar1 = logsystem_get_level();
  if (5 < uVar1) {
    puts("[Bt_Stack][BS_loglevelsetting]1:LOGFATAL");
  }
  uVar1 = logsystem_get_level();
  if (5 < uVar1) {
    puts("[Bt_Stack][BS_loglevelsetting]2:LOGCRITICAL");
  }
  uVar1 = logsystem_get_level();
  if (5 < uVar1) {
    puts("[Bt_Stack][BS_loglevelsetting]3:LOGERROR");
  }
  uVar1 = logsystem_get_level();
  if (5 < uVar1) {
    puts("[Bt_Stack][BS_loglevelsetting]4:LOGWARNING");
  }
  uVar1 = logsystem_get_level();
  if (5 < uVar1) {
    puts("[Bt_Stack][BS_loglevelsetting]5:LOGNOTICE");
  }
  uVar1 = logsystem_get_level();
  if (uVar1 < 6) {
    return;
  }
  puts("[Bt_Stack][BS_loglevelsetting]6:LOGDEBUG");
  return;
}

void FUN_00010748(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;

  _DT_INIT();
  puVar2 = (undefined4 *)0x20ed4;
  iVar1 = 0;
  do {
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + 1;
    (*(code *)*puVar2)(param_1,param_2,param_3,(code *)*puVar2,param_4);
  } while (iVar1 != 1);
  return;
}

void _DT_FINI(void)

{
  return;
}
