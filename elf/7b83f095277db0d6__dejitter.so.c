void _DT_INIT(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  entry(param_1,param_4);
  return;
}

void * calloc(size_t __nmemb,size_t __size)

{
  void *pvVar1;

  pvVar1 = calloc(__nmemb,__size);
  return pvVar1;
}

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}

void free(void *__ptr)

{
  free(__ptr);
  return;
}

void tslib_parse_vars(void)

{
  tslib_parse_vars();
  return;
}

void * malloc(size_t __size)

{
  void *pvVar1;

  pvVar1 = malloc(__size);
  return pvVar1;
}

ulong strtoul(char *__nptr,char **__endptr,int __base)

{
  ulong uVar1;

  uVar1 = strtoul(__nptr,__endptr,__base);
  return uVar1;
}

int * __errno_location(void)

{
  int *piVar1;

  piVar1 = __errno_location();
  return piVar1;
}

void processEntry entry(void)

{
  __gmon_start__();
  return;
}

void FUN_000104f4(void)

{
  return;
}

void FUN_00010520(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_00021044 == '\0') {
    __cxa_finalize(DAT_0002103c);
    FUN_000104f4();
    DAT_00021044 = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

int FUN_00010598(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  byte *pbVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;

  iVar1 = (*(code *)**(undefined4 **)(*(int *)(param_1 + 4) + 0xc))();
  if (iVar1 < 1) {
    return 0;
  }
  iVar14 = 1;
  do {
    iVar12 = param_2[2];
    if (iVar12 == 0) {
      *(undefined4 *)(param_1 + 0x14) = 0;
    }
    else {
      iVar2 = *(int *)(param_1 + 0x14);
      uVar4 = *(uint *)(param_1 + 0x18);
      if (iVar2 == 0) {
        iVar7 = uVar4 * 0xc + param_1;
        iVar6 = *param_2;
        iVar9 = param_2[1];
        *(int *)(iVar7 + 0x24) = iVar12;
        *(int *)(iVar7 + 0x1c) = iVar6;
        *(int *)(iVar7 + 0x20) = iVar9;
LAB_000105d6:
        iVar2 = iVar2 + 1;
        *(int *)(param_1 + 0x14) = iVar2;
        if (iVar2 != 1) goto LAB_0001064c;
      }
      else {
        iVar11 = param_2[1];
        iVar13 = *param_2;
        iVar6 = (uVar4 - 1 & 3) * 0xc + param_1;
        iVar9 = iVar11 - *(int *)(iVar6 + 0x20);
        iVar7 = iVar13 - *(int *)(iVar6 + 0x1c);
        iVar6 = uVar4 * 0xc + param_1;
        if (*(int *)(param_1 + 0x10) < iVar7 * iVar7 + iVar9 * iVar9) {
          iVar2 = 0;
          *(int *)(iVar6 + 0x1c) = iVar13;
          *(int *)(iVar6 + 0x20) = iVar11;
          *(int *)(iVar6 + 0x24) = iVar12;
          goto LAB_000105d6;
        }
        *(int *)(iVar6 + 0x1c) = iVar13;
        *(int *)(iVar6 + 0x20) = iVar11;
        *(int *)(iVar6 + 0x24) = iVar12;
        if (iVar2 < 4) goto LAB_000105d6;
LAB_0001064c:
        iVar6 = (iVar2 + -2) * 5;
        if (iVar2 < 1) {
          uVar8 = 0;
          iVar7 = 0;
          iVar9 = 0;
        }
        else {
          uVar8 = 0;
          pbVar10 = &UNK_00010a3f + iVar6;
          iVar7 = 0;
          iVar9 = 0;
          uVar5 = uVar4;
          while( true ) {
            iVar11 = uVar5 * 0xc + param_1;
            pbVar10 = pbVar10 + 1;
            uVar3 = (uint)*pbVar10;
            uVar5 = uVar5 - 1 & 3;
            uVar8 = iVar12 * uVar3 + uVar8;
            iVar9 = *(int *)(iVar11 + 0x1c) * uVar3 + iVar9;
            iVar7 = *(int *)(iVar11 + 0x20) * uVar3 + iVar7;
            if (&UNK_00010a3f + iVar6 + iVar2 == pbVar10) break;
            iVar12 = *(int *)(uVar5 * 0xc + param_1 + 0x24);
          }
        }
        *param_2 = iVar9 >> (&DAT_00010a44)[iVar6];
        param_2[1] = iVar7 >> (&DAT_00010a44)[iVar6];
        param_2[2] = uVar8 >> (&DAT_00010a44)[iVar6];
      }
      *(uint *)(param_1 + 0x18) = uVar4 + 1 & 3;
    }
    if (iVar1 == iVar14) {
      return iVar1;
    }
    iVar14 = iVar14 + 1;
    param_2 = param_2 + 5;
  } while( true );
}

void * dejitter_mod_init(undefined4 param_1,undefined4 param_2)

{
  void *__ptr;
  int iVar1;

  __ptr = calloc(0x5c,1);
  if (__ptr != (void *)0x0) {
    *(undefined4 *)((int)__ptr + 0x10) = 100;
    *(undefined ***)((int)__ptr + 0xc) = &PTR_FUN_00010598_1_00020ee0;
    *(undefined4 *)((int)__ptr + 0x18) = 0;
    *(undefined4 *)((int)__ptr + 0x54) = 0;
    *(undefined4 *)((int)__ptr + 0x4c) = 0;
    *(undefined4 *)((int)__ptr + 0x50) = 0;
    *(undefined4 *)((int)__ptr + 0x58) = 0;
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

void _DT_FINI(void)

{
  return;
}
