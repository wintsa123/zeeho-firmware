void _DT_INIT(void)

{
  FUN_00010b84();
  return;
}

int printf(char *__format,...)

{
  int iVar1;

  iVar1 = printf(__format);
  return iVar1;
}

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}

__int32_t ** __ctype_tolower_loc(void)

{
  __int32_t **pp_Var1;

  pp_Var1 = __ctype_tolower_loc();
  return pp_Var1;
}

ushort ** __ctype_b_loc(void)

{
  ushort **ppuVar1;

  ppuVar1 = __ctype_b_loc();
  return ppuVar1;
}

void exit(int __status)

{

  exit(__status);
}

void abort(void)

{

  abort();
}

int getc(FILE *__stream)

{
  int iVar1;

  iVar1 = getc(__stream);
  return iVar1;
}

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;

  __libc_start_main(&DAT_00010735,in_stack_00000000,&uStack00000004,&LAB_00010e68_1,&DAT_00010ea9,
                    param_1);

  abort();
}

void FUN_00010b84(void)

{
  __gmon_start__();
  return;
}

void FUN_00010ba8(void)

{
  return;
}

void FUN_00010bcc(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_00022068 == '\0') {
    FUN_00010ba8();
    DAT_00022068 = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

void _DT_FINI(void)

{
  return;
}
