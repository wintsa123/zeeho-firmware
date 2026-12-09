/* Ghidra decompilation; not original vendor source. */
/* Program: libanmlogo.so | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 00010354 */

void _DT_INIT(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  entry(param_1,param_4);
  return;
}



/* FUNCTION __android_log_print @ 00010380 */

void __android_log_print(void)

{
  __android_log_print();
  return;
}



/* FUNCTION IPC_FunctionCall @ 0001038c */

void IPC_FunctionCall(void)

{
  IPC_FunctionCall();
  return;
}



/* FUNCTION __cxa_finalize @ 00010398 */

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}



/* FUNCTION entry @ 000103a4 */

/* WARNING: Removing unreachable block (ram,0x000103b8) */

void processEntry entry(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_000103c8 @ 000103c8 */

/* WARNING: Removing unreachable block (ram,0x000103d8) */
/* WARNING: Removing unreachable block (ram,0x000103de) */

void FUN_000103c8(void)

{
  return;
}



/* FUNCTION FUN_000103f4 @ 000103f4 */

/* WARNING: Removing unreachable block (ram,0x0001040c) */
/* WARNING: Removing unreachable block (ram,0x00010412) */

void FUN_000103f4(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00010428 */

void _FINI_0(void)

{
  if (DAT_00021030 == '\0') {
    __cxa_finalize(DAT_0002102c);
    FUN_000103c8();
    DAT_00021030 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00010468 */

/* WARNING: Removing unreachable block (ram,0x0001040c) */
/* WARNING: Removing unreachable block (ram,0x00010412) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION anm_logo_stop_pe @ 0001046c */

int anm_logo_stop_pe(void)

{
  int iVar1;
  undefined4 local_24 [5];
  
  local_24[0] = 0x304d;
  __android_log_print(3,"PFC_ANMLOGO","%s: stDS.eAPIType = 0x%x\n","anm_logo_stop_pe",0x304d);
  iVar1 = IPC_FunctionCall(1,local_24,0x14);
  __android_log_print(3,"PFC_ANMLOGO","%s: anm_logo_stop_pe = %d\n","anm_logo_stop_pe",iVar1 >> 0x1f
                     );
  return iVar1 >> 0x1f;
}



/* FUNCTION _DT_FINI @ 000104c0 */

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



/* FUNCTION __android_log_print @ 0002200c */

/* WARNING: Control flow encountered bad instruction data */

void __android_log_print(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION IPC_FunctionCall @ 00022010 */

/* WARNING: Control flow encountered bad instruction data */

void IPC_FunctionCall(void)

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


