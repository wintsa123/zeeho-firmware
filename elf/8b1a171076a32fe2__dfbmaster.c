void _DT_INIT(void)

{
  FUN_00010778();
  return;
}

int sigemptyset(sigset_t *__set)

{
  int iVar1;

  iVar1 = sigemptyset(__set);
  return iVar1;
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

void direct_messages_derror(void)

{
  direct_messages_derror();
  return;
}

void DirectFBCreate(void)

{
  DirectFBCreate();
  return;
}

void __monstartup(u_long __lowpc,u_long __highpc)

{
  __monstartup(__lowpc,__highpc);
  return;
}

int sigsuspend(sigset_t *__set)

{
  int iVar1;

  iVar1 = sigsuspend(__set);
  return iVar1;
}

void DirectFBInit(void)

{
  DirectFBInit();
  return;
}

void __gnu_mcount_nc(void)

{
  __gnu_mcount_nc();
  return;
}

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

void _INIT_1(void)

{
  return;
}

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;

  __libc_start_main(FUN_00010678 + 1,in_stack_00000000,&uStack00000004,FUN_00010808 + 1,
                    &DAT_00010849,param_1);

  abort();
}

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

void FUN_0001079c(void)

{
  return;
}

void FUN_000107c0(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_00021060 == '\0') {
    FUN_0001079c();
    DAT_00021060 = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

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

void _DT_FINI(void)

{
  return;
}
