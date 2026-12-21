void _DT_INIT(void)

{
  FUN_00010968();
  return;
}

void abort(void)

{

  abort();
}

void DirectFBSetOption(void)

{
  DirectFBSetOption();
  return;
}

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}

int putchar(int __c)

{
  int iVar1;

  iVar1 = putchar(__c);
  return iVar1;
}

void DirectFBCreate(void)

{
  DirectFBCreate();
  return;
}

void DirectFBError(void)

{
  DirectFBError();
  return;
}

int printf(char *__format,...)

{
  int iVar1;

  iVar1 = printf(__format);
  return iVar1;
}

void direct_calloc(void)

{
  direct_calloc();
  return;
}

void direct_messages_warn(void)

{
  direct_messages_warn();
  return;
}

void __monstartup(u_long __lowpc,u_long __highpc)

{
  __monstartup(__lowpc,__highpc);
  return;
}

int puts(char *__s)

{
  int iVar1;

  iVar1 = puts(__s);
  return iVar1;
}

void DirectFBInit(void)

{
  DirectFBInit();
  return;
}

void DirectFBErrorFatal(void)

{
  DirectFBErrorFatal();
  return;
}

void __gnu_mcount_nc(void)

{
  __gnu_mcount_nc();
  return;
}

void direct_free(void)

{
  direct_free();
  return;
}

void _INIT_1(void)

{
  return;
}

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;

  __libc_start_main(&LAB_00010818_1,in_stack_00000000,&uStack00000004,FUN_00011200 + 1,&DAT_00011241
                    ,param_1);

  abort();
}

void __gmon_start__(void)

{
  if (DAT_0002306c == 0) {
    DAT_0002306c = 1;
    __monstartup((u_long)(entry + 1),(u_long)"Input (%02x) %-30s");
    __cxa_atexit(_mcleanup,0,DAT_00023068);
    return;
  }
  return;
}

void FUN_00010968(void)

{
  if (DAT_0002306c == 0) {
    DAT_0002306c = 1;
    __monstartup((u_long)(entry + 1),(u_long)"Input (%02x) %-30s");
    __cxa_atexit(_mcleanup,0,DAT_00023068);
    return;
  }
  return;
}

void FUN_0001098c(void)

{
  return;
}

void FUN_000109b0(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_00023070 == '\0') {
    FUN_0001098c();
    DAT_00023070 = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

void FUN_00011200(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;

  _DT_INIT();
  puVar2 = (undefined4 *)0x22eb8;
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
