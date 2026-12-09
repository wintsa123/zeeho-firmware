/* Ghidra decompilation; not original vendor source. */
/* Program: vs_server | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 00010650 */

void _DT_INIT(void)

{
  FUN_00010870();
  return;
}



/* FUNCTION VideoUiRenderService @ 00010670 */

void __thiscall VideoUiRenderService::VideoUiRenderService(VideoUiRenderService *this)

{
  VideoUiRenderService(this);
  return;
}



/* FUNCTION abort @ 0001067c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION __libc_start_main @ 00010688 */

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}



/* FUNCTION signal_proc_init @ 000106a0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void signal_proc_init(void)

{
  signal_proc_init();
  return;
}



/* FUNCTION __gxx_personality_v0 @ 000106ac */

void __gxx_personality_v0(void)

{
  __gxx_personality_v0();
  return;
}



/* FUNCTION sleep @ 000106c4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void XOSAL::Sleep::sleep(int param_1)

{
  sleep(param_1);
  return;
}



/* FUNCTION VideoDecoderService @ 000106d0 */

void __thiscall
VideoDecoderService::VideoDecoderService(VideoDecoderService *this,Notifier *param_1)

{
  VideoDecoderService(this,param_1);
  return;
}



/* FUNCTION VideoRenderService @ 000106dc */

void __thiscall VideoRenderService::VideoRenderService(VideoRenderService *this)

{
  VideoRenderService(this);
  return;
}



/* FUNCTION LogPrint @ 000106e8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LogPrint(char *param_1,char *param_2,char *param_3,char *param_4,int param_5,char *param_6,...)

{
  LogPrint(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}



/* FUNCTION operator.delete @ 000106f4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void operator_delete(void *param_1,uint param_2)

{
  operator_delete(param_1,param_2);
  return;
}



/* FUNCTION operator.new @ 00010700 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * operator_new(uint param_1)

{
  void *pvVar1;
  
  pvVar1 = operator_new(param_1);
  return pvVar1;
}



/* FUNCTION getMs @ 0001070c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SystemTime::getMs(void)

{
  getMs();
  return;
}



/* FUNCTION FUN_00010718 @ 00010718 */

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



/* FUNCTION entry @ 00010840 */

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;
  
  __libc_start_main(0x10719,in_stack_00000000,&uStack00000004,0x10901,&DAT_00010941,param_1);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION FUN_00010870 @ 00010870 */

/* WARNING: Removing unreachable block (ram,0x00010884) */

void FUN_00010870(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00010894 @ 00010894 */

/* WARNING: Removing unreachable block (ram,0x000108a8) */
/* WARNING: Removing unreachable block (ram,0x000108b2) */

void FUN_00010894(void)

{
  return;
}



/* FUNCTION FUN_000108b8 @ 000108b8 */

/* WARNING: Removing unreachable block (ram,0x000108d4) */
/* WARNING: Removing unreachable block (ram,0x000108de) */

void FUN_000108b8(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 000108e4 */

void _FINI_0(void)

{
  if (DAT_00021048 == '\0') {
    FUN_00010894();
    DAT_00021048 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 000108fc */

/* WARNING: Removing unreachable block (ram,0x000108d4) */
/* WARNING: Removing unreachable block (ram,0x000108de) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_00010900 @ 00010900 */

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



/* FUNCTION _DT_FINI @ 00010944 */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION __gmon_start__ @ 00022000 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION signal_proc_init @ 0002200c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void signal_proc_init(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sleep @ 00022010 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void XOSAL::Sleep::sleep(int param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION VideoDecoderService @ 00022014 */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall
VideoDecoderService::VideoDecoderService(VideoDecoderService *this,Notifier *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION operator.new @ 00022018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * operator_new(uint param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION VideoUiRenderService @ 0002201c */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall VideoUiRenderService::VideoUiRenderService(VideoUiRenderService *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION abort @ 00022020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION VideoRenderService @ 00022024 */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall VideoRenderService::VideoRenderService(VideoRenderService *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION operator.delete @ 00022028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void operator_delete(void *param_1,uint param_2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getMs @ 0002202c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SystemTime::getMs(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __libc_start_main @ 00022030 */

/* WARNING: Control flow encountered bad instruction data */

void __libc_start_main(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gxx_personality_v0 @ 00022034 */

/* WARNING: Control flow encountered bad instruction data */

void __gxx_personality_v0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_end_cleanup @ 00022038 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_end_cleanup(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION LogPrint @ 0002203c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LogPrint(char *param_1,char *param_2,char *param_3,char *param_4,int param_5,char *param_6,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


