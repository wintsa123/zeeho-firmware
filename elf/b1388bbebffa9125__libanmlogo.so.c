void _DT_INIT(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  entry(param_1,param_4);
  return;
}

void __android_log_print(void)

{
  __android_log_print();
  return;
}

void IPC_FunctionCall(void)

{
  IPC_FunctionCall();
  return;
}

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}

void processEntry entry(void)

{
  __gmon_start__();
  return;
}

void FUN_000103c8(void)

{
  return;
}

void FUN_000103f4(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_00021030 == '\0') {
    __cxa_finalize(DAT_0002102c);
    FUN_000103c8();
    DAT_00021030 = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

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

void _DT_FINI(void)

{
  return;
}
