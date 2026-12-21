void _DT_INIT(void)

{
  FUN_00010814();
  return;
}

void fusion_get_fusionee_path(void)

{
  fusion_get_fusionee_path();
  return;
}

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;

  pvVar1 = memset(__s,__c,__n);
  return pvVar1;
}

void dfb_pixelformat_name(void)

{
  dfb_pixelformat_name();
  return;
}

void ICoreResourceClient_test_Construct(void)

{
  ICoreResourceClient_test_Construct();
  return;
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

void direct_messages_info(void)

{
  direct_messages_info();
  return;
}

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}

void direct_free(void)

{
  direct_free();
  return;
}

void processEntry ICoreResourceManager_test_dtor(void)

{
  (*(code *)&LAB_0001078c)(&PTR_s_HxDpG_00022058);
  return;
}

void ICoreResourceManager_test_ctor(void)

{
  (*(code *)&LAB_000107cc)(&PTR_s_HxDpG_00022058);
  return;
}

void FUN_00010814(void)

{
  __gmon_start__();
  return;
}

void FUN_00010838(void)

{
  return;
}

void FUN_00010864(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_00022070 == '\0') {
    __cxa_finalize(PTR_LOOP_00022054);
    FUN_00010838();
    DAT_00022070 = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

undefined4 FUN_000109ac(int *param_1)

{
  if (*param_1 != 0) {
    direct_free();
    *param_1 = 0;
  }
  direct_free(param_1);
  return 0;
}

undefined4
ICoreResourceClient_test_Construct(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined1 auStack_224 [4];
  undefined4 local_220;
  undefined1 auStack_21c [512];

  local_220 = 0;
  memset(auStack_21c,0,0x1fc);
  puVar1 = (undefined4 *)*param_1;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)direct_calloc(1,0x10);
    *param_1 = puVar1;
  }
  fusion_get_fusionee_path(*(undefined4 *)(core_dfb + 0xc),param_3,&local_220,0x200,auStack_224);
  if (-1 < *direct_config << 0x1e) {
    direct_messages_info("ICoreResourceClient/test: Adding ID %lu - \'%s\'\n",param_3,&local_220);
  }
  puVar1[1] = param_2;
  puVar1[2] = param_3;
  *puVar1 = 1;
  param_1[3] = &LAB_00010a60_1;
  param_1[4] = &LAB_00010b60_1;
  param_1[5] = &LAB_00010aa4_1;
  param_1[6] = &LAB_00010a84_1;
  param_1[7] = &LAB_00010bcc_1;
  param_1[8] = &LAB_00010c34_1;
  param_1[9] = &LAB_00010c9c_1;
  return 0;
}

void _DT_FINI(void)

{
  return;
}
