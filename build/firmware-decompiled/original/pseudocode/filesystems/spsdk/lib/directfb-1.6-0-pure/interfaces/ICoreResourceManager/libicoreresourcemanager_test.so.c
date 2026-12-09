/* Ghidra decompilation; not original vendor source. */
/* Program: libicoreresourcemanager_test.so | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 00010744 */

void _DT_INIT(void)

{
  FUN_00010814();
  return;
}



/* FUNCTION fusion_get_fusionee_path @ 00010770 */

void fusion_get_fusionee_path(void)

{
  fusion_get_fusionee_path();
  return;
}



/* FUNCTION memset @ 0001077c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memset(__s,__c,__n);
  return pvVar1;
}



/* FUNCTION dfb_pixelformat_name @ 00010798 */

void dfb_pixelformat_name(void)

{
  dfb_pixelformat_name();
  return;
}



/* FUNCTION ICoreResourceClient_test_Construct @ 000107a4 */

void ICoreResourceClient_test_Construct(void)

{
  ICoreResourceClient_test_Construct();
  return;
}



/* FUNCTION direct_calloc @ 000107b0 */

void direct_calloc(void)

{
  direct_calloc();
  return;
}



/* FUNCTION direct_messages_warn @ 000107bc */

void direct_messages_warn(void)

{
  direct_messages_warn();
  return;
}



/* FUNCTION direct_messages_info @ 000107d8 */

void direct_messages_info(void)

{
  direct_messages_info();
  return;
}



/* FUNCTION __cxa_finalize @ 000107e4 */

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}



/* FUNCTION direct_free @ 000107f0 */

void direct_free(void)

{
  direct_free();
  return;
}



/* FUNCTION ICoreResourceManager_test_dtor @ 000107fc */

void processEntry ICoreResourceManager_test_dtor(void)

{
  (*(code *)&LAB_0001078c)(&PTR_s_HxDpG_00022058);
  return;
}



/* FUNCTION ICoreResourceManager_test_ctor @ 00010808 */

void ICoreResourceManager_test_ctor(void)

{
  (*(code *)&LAB_000107cc)(&PTR_s_HxDpG_00022058);
  return;
}



/* FUNCTION FUN_00010814 @ 00010814 */

/* WARNING: Removing unreachable block (ram,0x00010828) */

void FUN_00010814(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00010838 @ 00010838 */

/* WARNING: Removing unreachable block (ram,0x00010848) */
/* WARNING: Removing unreachable block (ram,0x0001084e) */

void FUN_00010838(void)

{
  return;
}



/* FUNCTION FUN_00010864 @ 00010864 */

/* WARNING: Removing unreachable block (ram,0x0001087c) */
/* WARNING: Removing unreachable block (ram,0x00010882) */

void FUN_00010864(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00010898 */

void _FINI_0(void)

{
  if (DAT_00022070 == '\0') {
    __cxa_finalize(PTR_LOOP_00022054);
    FUN_00010838();
    DAT_00022070 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 000108d8 */

/* WARNING: Removing unreachable block (ram,0x0001087c) */
/* WARNING: Removing unreachable block (ram,0x00010882) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_000109ac @ 000109ac */

undefined4 FUN_000109ac(int *param_1)

{
  if (*param_1 != 0) {
    direct_free();
    *param_1 = 0;
  }
  direct_free(param_1);
  return 0;
}



/* FUNCTION ICoreResourceClient_test_Construct @ 00010d40 */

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



/* FUNCTION _DT_FINI @ 00010e20 */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION __aeabi_unwind_cpp_pr0 @ 00023000 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_unwind_cpp_pr0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 00023004 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fusion_get_fusionee_path @ 00023008 */

/* WARNING: Control flow encountered bad instruction data */

void fusion_get_fusionee_path(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memset @ 0002300c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_deregisterTMCloneTable @ 00023010 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_deregisterTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_registerTMCloneTable @ 00023014 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_registerTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DirectUnregisterInterface @ 00023018 */

/* WARNING: Control flow encountered bad instruction data */

void DirectUnregisterInterface(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dfb_pixelformat_name @ 0002301c */

/* WARNING: Control flow encountered bad instruction data */

void dfb_pixelformat_name(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION direct_calloc @ 00023020 */

/* WARNING: Control flow encountered bad instruction data */

void direct_calloc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION direct_messages_warn @ 00023024 */

/* WARNING: Control flow encountered bad instruction data */

void direct_messages_warn(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DirectRegisterInterface @ 0002302c */

/* WARNING: Control flow encountered bad instruction data */

void DirectRegisterInterface(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_unwind_cpp_pr1 @ 00023034 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_unwind_cpp_pr1(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION direct_messages_info @ 00023038 */

/* WARNING: Control flow encountered bad instruction data */

void direct_messages_info(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_finalize @ 0002303c */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION direct_free @ 00023040 */

/* WARNING: Control flow encountered bad instruction data */

void direct_free(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


