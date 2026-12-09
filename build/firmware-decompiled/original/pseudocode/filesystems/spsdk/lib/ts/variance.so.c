/* Ghidra decompilation; not original vendor source. */
/* Program: variance.so | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 00010498 */

void _DT_INIT(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  entry(param_1,param_4);
  return;
}



/* FUNCTION calloc @ 000104b8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * calloc(size_t __nmemb,size_t __size)

{
  void *pvVar1;
  
  pvVar1 = calloc(__nmemb,__size);
  return pvVar1;
}



/* FUNCTION __cxa_finalize @ 000104c4 */

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}



/* FUNCTION free @ 000104d0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}



/* FUNCTION tslib_parse_vars @ 000104dc */

void tslib_parse_vars(void)

{
  tslib_parse_vars();
  return;
}



/* FUNCTION puts @ 000104e8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
  int iVar1;
  
  iVar1 = puts(__s);
  return iVar1;
}



/* FUNCTION malloc @ 000104f4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = malloc(__size);
  return pvVar1;
}



/* FUNCTION strtoul @ 0001050c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ulong strtoul(char *__nptr,char **__endptr,int __base)

{
  ulong uVar1;
  
  uVar1 = strtoul(__nptr,__endptr,__base);
  return uVar1;
}



/* FUNCTION __errno_location @ 00010518 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
  int *piVar1;
  
  piVar1 = __errno_location();
  return piVar1;
}



/* FUNCTION memset @ 00010524 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memset(__s,__c,__n);
  return pvVar1;
}



/* FUNCTION entry @ 00010530 */

/* WARNING: Removing unreachable block (ram,0x00010544) */

void processEntry entry(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00010554 @ 00010554 */

/* WARNING: Removing unreachable block (ram,0x00010564) */
/* WARNING: Removing unreachable block (ram,0x0001056a) */

void FUN_00010554(void)

{
  return;
}



/* FUNCTION FUN_00010580 @ 00010580 */

/* WARNING: Removing unreachable block (ram,0x00010598) */
/* WARNING: Removing unreachable block (ram,0x0001059e) */

void FUN_00010580(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 000105b4 */

void _FINI_0(void)

{
  if (DAT_0002104c == '\0') {
    __cxa_finalize(DAT_00021044);
    FUN_00010554();
    DAT_0002104c = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 000105f4 */

/* WARNING: Removing unreachable block (ram,0x00010598) */
/* WARNING: Removing unreachable block (ram,0x0001059e) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_000105f8 @ 000105f8 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_000105f8(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int local_3c;
  int local_38;
  int local_34;
  undefined4 uStack_30;
  int local_2c;
  
  if (param_3 < 1) {
    iVar5 = 0;
  }
  else {
    piVar3 = (int *)(param_1 + 0x28);
    iVar5 = 0;
    do {
      while (-1 < (int)(*(uint *)(param_1 + 0x3c) << 0x1c)) {
        iVar1 = (*(code *)**(undefined4 **)(*(int *)(param_1 + 4) + 0xc))
                          (*(int *)(param_1 + 4),&local_3c,1);
        if (iVar1 < 1) {
          return iVar5;
        }
        uVar6 = *(uint *)(param_1 + 0x3c);
        if (local_34 == 0) goto LAB_000106b8;
LAB_00010636:
        *(uint *)(param_1 + 0x3c) = uVar6 | 1;
        if ((uVar6 & 2) == 0) {
          *(int *)(param_1 + 0x14) = local_3c;
          *(int *)(param_1 + 0x18) = local_38;
          *(int *)(param_1 + 0x1c) = local_34;
          *(undefined4 *)(param_1 + 0x20) = uStack_30;
          *(int *)(param_1 + 0x24) = local_2c;
          *(uint *)(param_1 + 0x3c) = uVar6 | 3;
          goto LAB_0001066a;
        }
        iVar1 = local_38 - *(int *)(param_1 + 0x18);
        iVar2 = local_3c - *(int *)(param_1 + 0x14);
        if (iVar2 * iVar2 + iVar1 * iVar1 <= *(int *)(param_1 + 0x10)) {
          *(uint *)(param_1 + 0x3c) = uVar6 & 0xfffffffb | 1;
          goto LAB_0001066a;
        }
        if ((uVar6 & 4) == 0) {
          *(uint *)(param_1 + 0x3c) = uVar6 | 5;
        }
        else {
          *(int *)(param_1 + 0x14) = *piVar3;
          *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0x2c);
          *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0x30);
          *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x34);
          piVar7 = (int *)(iVar5 * 0x14 + param_2);
          *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x38);
          iVar1 = *(int *)(param_1 + 0x18);
          iVar2 = *(int *)(param_1 + 0x1c);
          iVar4 = *(int *)(param_1 + 0x20);
          iVar5 = iVar5 + 1;
          *piVar7 = *(int *)(param_1 + 0x14);
          piVar7[1] = iVar1;
          piVar7[2] = iVar2;
          piVar7[3] = iVar4;
          piVar7[4] = *(int *)(param_1 + 0x24);
          *(uint *)(param_1 + 0x3c) = uVar6 & 0xfffffff3 | 9;
        }
        *piVar3 = local_3c;
        *(int *)(param_1 + 0x2c) = local_38;
        *(int *)(param_1 + 0x30) = local_34;
        *(undefined4 *)(param_1 + 0x34) = uStack_30;
        *(int *)(param_1 + 0x38) = local_2c;
        if (param_3 <= iVar5) {
          return iVar5;
        }
      }
      uVar6 = *(uint *)(param_1 + 0x3c) & 0xfffffff7;
      local_3c = *piVar3;
      local_38 = *(int *)(param_1 + 0x2c);
      local_34 = *(int *)(param_1 + 0x30);
      uStack_30 = *(undefined4 *)(param_1 + 0x34);
      local_2c = *(int *)(param_1 + 0x38);
      if (local_34 != 0) goto LAB_00010636;
LAB_000106b8:
      *(int *)(param_1 + 0x14) = local_3c;
      *(int *)(param_1 + 0x18) = local_38;
      *(int *)(param_1 + 0x1c) = local_34;
      *(undefined4 *)(param_1 + 0x20) = uStack_30;
      *(int *)(param_1 + 0x24) = local_2c;
      *(uint *)(param_1 + 0x3c) = uVar6 & 0xfffffff0;
LAB_0001066a:
      piVar7 = (int *)(iVar5 * 0x14 + param_2);
      iVar1 = *(int *)(param_1 + 0x18);
      iVar2 = *(int *)(param_1 + 0x1c);
      iVar4 = *(int *)(param_1 + 0x20);
      iVar5 = iVar5 + 1;
      *piVar7 = *(int *)(param_1 + 0x14);
      piVar7[1] = iVar1;
      piVar7[2] = iVar2;
      piVar7[3] = iVar4;
      piVar7[4] = *(int *)(param_1 + 0x24);
      *(int *)(param_1 + 0x14) = local_3c;
      *(int *)(param_1 + 0x18) = local_38;
      *(int *)(param_1 + 0x1c) = local_34;
      *(undefined4 *)(param_1 + 0x20) = uStack_30;
      *(int *)(param_1 + 0x24) = local_2c;
    } while (iVar5 < param_3);
  }
  return iVar5;
}



/* FUNCTION variance_mod_init @ 0001076c */

void * variance_mod_init(undefined4 param_1,undefined4 param_2)

{
  void *__ptr;
  int iVar1;
  
  __ptr = malloc(0x54);
  if (__ptr != (void *)0x0) {
    *(undefined2 *)((int)__ptr + 0x40) = 1;
    *(undefined ***)((int)__ptr + 0xc) = &PTR_FUN_000105f8_1_00020ee0;
    *(undefined4 *)((int)__ptr + 0x10) = 0x1e;
    *(undefined4 *)((int)__ptr + 0x3c) = 0;
    *(undefined4 *)((int)__ptr + 0x44) = 0;
    *(undefined4 *)((int)__ptr + 0x48) = 0;
    *(undefined4 *)((int)__ptr + 0x4c) = 0;
    *(undefined4 *)((int)__ptr + 0x50) = 0;
    iVar1 = tslib_parse_vars(__ptr,&DAT_00020eec,1,param_2);
    if (iVar1 == 0) {
      *(int *)((int)__ptr + 0x10) = *(int *)((int)__ptr + 0x10) * *(int *)((int)__ptr + 0x10);
    }
    else {
      free(__ptr);
      __ptr = (void *)0x0;
    }
  }
  return __ptr;
}



/* FUNCTION _DT_FINI @ 00010bf0 */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION calloc @ 00022000 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * calloc(size_t __nmemb,size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_finalize @ 00022004 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_deregisterTMCloneTable @ 00022008 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_deregisterTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION free @ 0002200c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION tslib_parse_vars @ 00022010 */

/* WARNING: Control flow encountered bad instruction data */

void tslib_parse_vars(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION puts @ 00022014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION malloc @ 00022018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 0002201c */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strtoul @ 00022020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ulong strtoul(char *__nptr,char **__endptr,int __base)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __errno_location @ 00022024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memset @ 00022028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_registerTMCloneTable @ 0002202c */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_registerTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


