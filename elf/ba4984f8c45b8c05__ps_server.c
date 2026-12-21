void _DT_INIT(void)

{
  FUN_000108c8();
  return;
}

void __thiscall PlayerService::PlayerService(PlayerService *this)

{
  PlayerService(this);
  return;
}

void __gxx_personality_v0(void)

{
  __gxx_personality_v0();
  return;
}

void SystemTime::getMs(void)

{
  getMs();
  return;
}

void LogPrint(char *param_1,char *param_2,char *param_3,char *param_4,int param_5,char *param_6,...)

{
  LogPrint(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}

void abort(void)

{

  abort();
}

void __thiscall MetaDataService::MetaDataService(MetaDataService *this,int param_1)

{
  MetaDataService(this,param_1);
  return;
}

void XOSAL::Sleep::sleep(int param_1)

{
  sleep(param_1);
  return;
}

void operator_delete(void *param_1,uint param_2)

{
  operator_delete(param_1,param_2);
  return;
}

void * operator_new(uint param_1)

{
  void *pvVar1;

  pvVar1 = operator_new(param_1);
  return pvVar1;
}

void __cxa_end_cleanup(void)

{
  __cxa_end_cleanup();
  return;
}

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}

void signal_proc_init(void)

{
  signal_proc_init();
  return;
}

undefined4 FUN_00010790(void)

{
  int iVar1;
  PlayerService *this;
  MetaDataService *this_00;
  int iVar2;
  int iVar3;

  iVar1 = signal_proc_init();
  if (iVar1 < 0) {
    LogPrint("<2>[xxxxxxxxxx][%s %s %s %d] WRN: ","","PlaybackServerMain.cpp","main",0x14,
             "signal_proc_init failed");
  }
  this = operator_new(8);
  PlayerService::PlayerService(this);
  this_00 = operator_new(8);
  MetaDataService::MetaDataService(this_00,0);
  iVar1 = SystemTime::getMs();
  iVar3 = 0;
  while( true ) {
    while( true ) {
      XOSAL::Sleep::sleep(100);
      iVar2 = SystemTime::getMs();
      if ((iVar1 < iVar2) && (30000 < iVar2 - iVar1)) break;
      iVar3 = 0;
      iVar1 = iVar2;
    }
    iVar3 = iVar3 + 1;
    LogPrint("<2>[xxxxxxxxxx][%s %s %s %d] WRN: ","","PlaybackServerMain.cpp","main",0x21,
             "time out here(%ld/%ld/%ld)\n",iVar2 - iVar1,iVar2,iVar1);
    if (100 < iVar3) break;
    iVar1 = iVar2;
  }
  (**(code **)(*(int *)this + 4))(this);
  (**(code **)(*(int *)this_00 + 4))(this_00);
  return 0xffffffff;
}

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;

  __libc_start_main(0x10791,in_stack_00000000,&uStack00000004,0x10959,&DAT_00010999,param_1);

  abort();
}

void FUN_000108c8(void)

{
  __gmon_start__();
  return;
}

void FUN_000108ec(void)

{
  return;
}

void FUN_00010910(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_00021044 == '\0') {
    FUN_000108ec();
    DAT_00021044 = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

void FUN_00010958(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;

  _DT_INIT();
  puVar2 = (undefined4 *)0x20e1c;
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
