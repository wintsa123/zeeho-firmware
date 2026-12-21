void _DT_INIT(void)

{
  FUN_00010870();
  return;
}

void __thiscall VideoUiRenderService::VideoUiRenderService(VideoUiRenderService *this)

{
  VideoUiRenderService(this);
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

void signal_proc_init(void)

{
  signal_proc_init();
  return;
}

void __gxx_personality_v0(void)

{
  __gxx_personality_v0();
  return;
}

void XOSAL::Sleep::sleep(int param_1)

{
  sleep(param_1);
  return;
}

void __thiscall
VideoDecoderService::VideoDecoderService(VideoDecoderService *this,Notifier *param_1)

{
  VideoDecoderService(this,param_1);
  return;
}

void __thiscall VideoRenderService::VideoRenderService(VideoRenderService *this)

{
  VideoRenderService(this);
  return;
}

void LogPrint(char *param_1,char *param_2,char *param_3,char *param_4,int param_5,char *param_6,...)

{
  LogPrint(param_1,param_2,param_3,param_4,param_5,param_6);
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

void SystemTime::getMs(void)

{
  getMs();
  return;
}

undefined4 FUN_00010718(void)

{
  int iVar1;
  int iVar2;
  VideoRenderService *this;
  VideoUiRenderService *this_00;
  VideoDecoderService *this_01;
  int iVar3;

  iVar1 = SystemTime::getMs();
  iVar2 = signal_proc_init();
  if (iVar2 < 0) {
    LogPrint("<2>[xxxxxxxxxx][%s %s %s %d] WRN: ","","VideoServerMain.cpp","main",0x19,
             "signal_proc_init failed");
  }
  this = operator_new(8);
  VideoRenderService::VideoRenderService(this);
  this_00 = operator_new(8);
  VideoUiRenderService::VideoUiRenderService(this_00);
  this_01 = operator_new(8);
  VideoDecoderService::VideoDecoderService(this_01,(Notifier *)0x0);
  iVar2 = 0;
  while( true ) {
    while( true ) {
      XOSAL::Sleep::sleep(100);
      iVar3 = SystemTime::getMs();
      if ((iVar1 < iVar3) && (30000 < iVar3 - iVar1)) break;
      iVar2 = 0;
      iVar1 = iVar3;
    }
    iVar2 = iVar2 + 1;
    LogPrint("<2>[xxxxxxxxxx][%s %s %s %d] WRN: ","","VideoServerMain.cpp","main",0x26,
             "time out here(%ld/%ld/%ld)\n",iVar3 - iVar1,iVar3,iVar1);
    if (100 < iVar2) break;
    iVar1 = iVar3;
  }
  (**(code **)(*(int *)this + 4))(this);
  (**(code **)(*(int *)this_00 + 4))(this_00);
  (**(code **)(*(int *)this_01 + 4))();
  return 0xffffffff;
}

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;

  __libc_start_main(0x10719,in_stack_00000000,&uStack00000004,0x10901,&DAT_00010941,param_1);

  abort();
}

void FUN_00010870(void)

{
  __gmon_start__();
  return;
}

void FUN_00010894(void)

{
  return;
}

void FUN_000108b8(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_00021048 == '\0') {
    FUN_00010894();
    DAT_00021048 = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

void FUN_00010900(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;

  _DT_INIT();
  puVar2 = (undefined4 *)0x20ebc;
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
