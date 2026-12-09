/* Ghidra decompilation; not original vendor source. */
/* Program: dfbmaster | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 000105dc */

void _DT_INIT(void)

{
  FUN_00010778();
  return;
}



/* FUNCTION sigemptyset @ 000105fc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigemptyset(sigset_t *__set)

{
  int iVar1;
  
  iVar1 = sigemptyset(__set);
  return iVar1;
}



/* FUNCTION abort @ 00010608 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION __libc_start_main @ 00010614 */

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}



/* FUNCTION direct_messages_derror @ 00010630 */

void direct_messages_derror(void)

{
  direct_messages_derror();
  return;
}



/* FUNCTION DirectFBCreate @ 0001063c */

void DirectFBCreate(void)

{
  DirectFBCreate();
  return;
}



/* FUNCTION __monstartup @ 00010648 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __monstartup(u_long __lowpc,u_long __highpc)

{
  __monstartup(__lowpc,__highpc);
  return;
}



/* FUNCTION sigsuspend @ 00010654 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigsuspend(sigset_t *__set)

{
  int iVar1;
  
  iVar1 = sigsuspend(__set);
  return iVar1;
}



/* FUNCTION DirectFBInit @ 00010660 */

void DirectFBInit(void)

{
  DirectFBInit();
  return;
}



/* FUNCTION __gnu_mcount_nc @ 0001066c */

void __gnu_mcount_nc(void)

{
  __gnu_mcount_nc();
  return;
}



/* FUNCTION FUN_00010678 @ 00010678 */

int FUN_00010678(void)

{
  int iVar1;
  char *pcVar2;
  undefined1 auStack_11c [128];
  undefined4 auStack_98 [2];
  int local_90;
  sigset_t sStack_8c;
  
  auStack_98[0] = __gnu_mcount_nc();
  iVar1 = DirectFBInit(auStack_98,auStack_11c + 0x80);
  if (iVar1 == 0) {
    iVar1 = DirectFBCreate(&local_90);
    if (iVar1 == 0) {
      sigemptyset(&sStack_8c);
      sigsuspend(&sStack_8c);
      (**(code **)(local_90 + 0x10))();
      return 0;
    }
    if (*direct_config << 0x1c < 0) {
      return iVar1;
    }
    pcVar2 = "DFBMaster: DirectFBCreate() failed!\n";
  }
  else {
    if (*direct_config << 0x1c < 0) {
      return iVar1;
    }
    pcVar2 = "DFBMaster: DirectFBInit() failed!\n";
  }
  direct_messages_derror(iVar1,pcVar2);
  return iVar1;
}



/* FUNCTION _INIT_1 @ 000106e0 */

void _INIT_1(void)

{
  return;
}



/* FUNCTION entry @ 000106f0 */

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;
  
  __libc_start_main(FUN_00010678 + 1,in_stack_00000000,&uStack00000004,FUN_00010808 + 1,
                    &DAT_00010849,param_1);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION __gmon_start__ @ 00010738 */

void __gmon_start__(void)

{
  if (DAT_0002105c == 0) {
    DAT_0002105c = 1;
    __monstartup((u_long)(entry + 1),(u_long)"DFBMaster: DirectFBInit() failed!\n");
    __cxa_atexit(_mcleanup,0,DAT_00021050);
    return;
  }
  return;
}



/* FUNCTION FUN_00010778 @ 00010778 */

/* WARNING: Removing unreachable block (ram,0x0001078c) */

void FUN_00010778(void)

{
  if (DAT_0002105c == 0) {
    DAT_0002105c = 1;
    __monstartup((u_long)(entry + 1),(u_long)"DFBMaster: DirectFBInit() failed!\n");
    __cxa_atexit(_mcleanup,0,DAT_00021050);
    return;
  }
  return;
}



/* FUNCTION FUN_0001079c @ 0001079c */

/* WARNING: Removing unreachable block (ram,0x000107b0) */
/* WARNING: Removing unreachable block (ram,0x000107ba) */

void FUN_0001079c(void)

{
  return;
}



/* FUNCTION FUN_000107c0 @ 000107c0 */

/* WARNING: Removing unreachable block (ram,0x000107dc) */
/* WARNING: Removing unreachable block (ram,0x000107e6) */

void FUN_000107c0(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 000107ec */

void _FINI_0(void)

{
  if (DAT_00021060 == '\0') {
    FUN_0001079c();
    DAT_00021060 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00010804 */

/* WARNING: Removing unreachable block (ram,0x000107dc) */
/* WARNING: Removing unreachable block (ram,0x000107e6) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_00010808 @ 00010808 */

void FUN_00010808(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  _DT_INIT();
  puVar2 = (undefined4 *)0x20eb8;
  iVar1 = 0;
  do {
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + 1;
    (*(code *)*puVar2)(param_1,param_2,param_3,(code *)*puVar2,param_4);
  } while (iVar1 != 2);
  return;
}



/* FUNCTION _DT_FINI @ 00010868 */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION _mcleanup @ 00022000 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _mcleanup(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sigemptyset @ 0002200c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigemptyset(sigset_t *__set)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DirectFBCreate @ 00022010 */

/* WARNING: Control flow encountered bad instruction data */

void DirectFBCreate(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sigsuspend @ 00022014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigsuspend(sigset_t *__set)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION abort @ 00022018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_atexit @ 0002201c */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_atexit(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION direct_messages_derror @ 00022020 */

/* WARNING: Control flow encountered bad instruction data */

void direct_messages_derror(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __monstartup @ 00022024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __monstartup(u_long __lowpc,u_long __highpc)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gnu_mcount_nc @ 00022028 */

/* WARNING: Control flow encountered bad instruction data */

void __gnu_mcount_nc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __libc_start_main @ 0002202c */

/* WARNING: Control flow encountered bad instruction data */

void __libc_start_main(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DirectFBInit @ 00022030 */

/* WARNING: Control flow encountered bad instruction data */

void DirectFBInit(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


