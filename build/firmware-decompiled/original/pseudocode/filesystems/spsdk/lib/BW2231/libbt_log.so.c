/* Ghidra decompilation; not original vendor source. */
/* Program: libbt_log.so | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 00010500 */

void _DT_INIT(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  entry(param_1,param_4);
  return;
}



/* FUNCTION vprintf @ 00010520 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vprintf(char *__format,__gnuc_va_list __arg)

{
  int iVar1;
  
  iVar1 = vprintf(__format,__arg);
  return iVar1;
}



/* FUNCTION vsnprintf @ 00010538 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vsnprintf(char *__s,size_t __maxlen,char *__format,__gnuc_va_list __arg)

{
  int iVar1;
  
  iVar1 = vsnprintf(__s,__maxlen,__format,__arg);
  return iVar1;
}



/* FUNCTION memset @ 00010544 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memset(__s,__c,__n);
  return pvVar1;
}



/* FUNCTION free @ 00010550 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}



/* FUNCTION __android_log_print @ 0001055c */

void __android_log_print(void)

{
  __android_log_print();
  return;
}



/* FUNCTION strstr @ 00010568 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strstr(char *__haystack,char *__needle)

{
  char *pcVar1;
  
  pcVar1 = strstr(__haystack,__needle);
  return pcVar1;
}



/* FUNCTION malloc @ 00010574 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = malloc(__size);
  return pvVar1;
}



/* FUNCTION __cxa_finalize @ 00010580 */

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}



/* FUNCTION entry @ 0001058c */

/* WARNING: Removing unreachable block (ram,0x000105a0) */

void processEntry entry(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_000105b0 @ 000105b0 */

/* WARNING: Removing unreachable block (ram,0x000105c0) */
/* WARNING: Removing unreachable block (ram,0x000105c6) */

void FUN_000105b0(void)

{
  return;
}



/* FUNCTION FUN_000105dc @ 000105dc */

/* WARNING: Removing unreachable block (ram,0x000105f4) */
/* WARNING: Removing unreachable block (ram,0x000105fa) */

void FUN_000105dc(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00010610 */

void _FINI_0(void)

{
  if (DAT_00021048 == '\0') {
    __cxa_finalize(DAT_00021040);
    FUN_000105b0();
    DAT_00021048 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00010650 */

/* WARNING: Removing unreachable block (ram,0x000105f4) */
/* WARNING: Removing unreachable block (ram,0x000105fa) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION logsystem_set_level @ 00010654 */

undefined4 logsystem_set_level(undefined4 param_1)

{
  DAT_00021044 = param_1;
  return 0;
}



/* FUNCTION logsystem_get_level @ 00010664 */

undefined4 logsystem_get_level(void)

{
  return DAT_00021044;
}



/* FUNCTION __bt_stack_log_print @ 00010670 */

void __bt_stack_log_print(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  char *__s;
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *__arg;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (DAT_00021044 < param_1) {
    return;
  }
  __arg = &uStack_8;
  iVar4 = param_1;
  uStack_8 = param_3;
  uStack_4 = param_4;
  __s = malloc(0x200);
  if (__s == (char *)0x0) {
    return;
  }
  memset(__s,0,0x200);
  iVar1 = vsnprintf(__s,0x200,param_2,__arg);
  if (iVar1 < 0) {
    pcVar3 = "vsnprintf return fail,ret:%d";
  }
  else {
    pcVar3 = strstr(__s,"%s");
    if (pcVar3 == (char *)0x0) {
      if (param_1 == 4) {
        uVar2 = 5;
      }
      else if (param_1 == 6) {
        uVar2 = 3;
      }
      else if (param_1 == 3) {
        uVar2 = 6;
      }
      else {
        uVar2 = 4;
      }
      __android_log_print(uVar2,"BT_UTIL_LOG",__s);
      goto LAB_000106bc;
    }
    __android_log_print(6,"BT_UTIL_LOG","print strings have %%s string.So it use vprintf .\n ");
    iVar1 = vprintf(param_2,__arg);
    if (-1 < iVar1) goto LAB_000106bc;
    pcVar3 = "vprintf return fail,ret:%d";
  }
  __android_log_print(6,"BT_UTIL_LOG",pcVar3,iVar1,iVar4,__arg,param_3);
LAB_000106bc:
  free(__s);
  return;
}



/* FUNCTION _DT_FINI @ 00010760 */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION vprintf @ 00022000 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vprintf(char *__format,__gnuc_va_list __arg)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_unwind_cpp_pr0 @ 00022004 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_unwind_cpp_pr0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 00022008 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION vsnprintf @ 0002200c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vsnprintf(char *__s,size_t __maxlen,char *__format,__gnuc_va_list __arg)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memset @ 00022010 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_deregisterTMCloneTable @ 00022014 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_deregisterTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION free @ 00022018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_registerTMCloneTable @ 0002201c */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_registerTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __android_log_print @ 00022020 */

/* WARNING: Control flow encountered bad instruction data */

void __android_log_print(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strstr @ 00022024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strstr(char *__haystack,char *__needle)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION malloc @ 00022028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_unwind_cpp_pr1 @ 0002202c */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_unwind_cpp_pr1(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_finalize @ 00022030 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


