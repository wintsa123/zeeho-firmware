void _DT_INIT(void)

{
  FUN_000106c0();
  return;
}

void dfb_layers_register(void)

{
  dfb_layers_register();
  return;
}

void dfb_screens_register(void)

{
  dfb_screens_register();
  return;
}

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}

void processEntry directfb_dummy(void)

{
  (*(code *)&LAB_0001066c)(&dfb_core_systems,10,&UNK_000108fc,&PTR_LAB_000108ac_1_000210d4);
  return;
}

void FUN_000106c0(void)

{
  __gmon_start__();
  return;
}

void FUN_000106e4(void)

{
  return;
}

void FUN_00010710(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_00021138 == '\0') {
    __cxa_finalize(DAT_0002103c);
    FUN_000106e4();
    DAT_00021138 = '\x01';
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
