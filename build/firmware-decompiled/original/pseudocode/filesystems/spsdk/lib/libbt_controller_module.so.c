/* Ghidra decompilation; not original vendor source. */
/* Program: libbt_controller_module.so | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 00010408 */

void _DT_INIT(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  entry(param_1,param_4);
  return;
}



/* FUNCTION printf @ 00010434 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
  int iVar1;
  
  iVar1 = printf(__format);
  return iVar1;
}



/* FUNCTION logsystem_get_level @ 00010440 */

void logsystem_get_level(void)

{
  logsystem_get_level();
  return;
}



/* FUNCTION __cxa_finalize @ 0001044c */

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}



/* FUNCTION entry @ 00010458 */

/* WARNING: Removing unreachable block (ram,0x0001046c) */

void processEntry entry(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_0001047c @ 0001047c */

/* WARNING: Removing unreachable block (ram,0x0001048c) */
/* WARNING: Removing unreachable block (ram,0x00010492) */

void FUN_0001047c(void)

{
  return;
}



/* FUNCTION FUN_000104a8 @ 000104a8 */

/* WARNING: Removing unreachable block (ram,0x000104c0) */
/* WARNING: Removing unreachable block (ram,0x000104c6) */

void FUN_000104a8(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 000104dc */

void _FINI_0(void)

{
  if (DAT_00021030 == '\0') {
    __cxa_finalize(DAT_0002102c);
    FUN_0001047c();
    DAT_00021030 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 0001051c */

/* WARNING: Removing unreachable block (ram,0x000104c0) */
/* WARNING: Removing unreachable block (ram,0x000104c6) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION controller_module_init @ 00010520 */

undefined4 controller_module_init(void)

{
  return 0;
}



/* FUNCTION controller_module_enable @ 0001052c */

undefined4 controller_module_enable(void)

{
  return 0;
}



/* FUNCTION controller_module_disable @ 00010530 */

undefined4 controller_module_disable(void)

{
  return 0;
}



/* FUNCTION controller_module_deinit @ 00010534 */

undefined4 controller_module_deinit(void)

{
  return 0;
}



/* FUNCTION controller_module_ioctl @ 00010538 */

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



/* FUNCTION _DT_FINI @ 00010578 */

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



/* FUNCTION _ITM_deregisterTMCloneTable @ 00022004 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_deregisterTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_registerTMCloneTable @ 00022008 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_registerTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION printf @ 0002200c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION logsystem_get_level @ 00022010 */

/* WARNING: Control flow encountered bad instruction data */

void logsystem_get_level(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_finalize @ 00022014 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


