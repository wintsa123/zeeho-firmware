void _DT_INIT(void)

{
  FUN_420cf490();
  return;
}

void * calloc(size_t __nmemb,size_t __size)

{
  void *pvVar1;

  pvVar1 = calloc(__nmemb,__size);
  return pvVar1;
}

void __aeabi_uldivmod(void)

{
  __aeabi_uldivmod();
  return;
}

void _Unwind_GetRegionStart(void)

{
  _Unwind_GetRegionStart();
  return;
}

int raise(int __sig)

{
  int iVar1;

  iVar1 = raise(__sig);
  return iVar1;
}

void __aeabi_uidiv(void)

{
  __aeabi_uidiv();
  return;
}

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}

void __aeabi_ldivmod(void)

{
  __aeabi_ldivmod();
  return;
}

void _Unwind_GetLanguageSpecificData(void)

{
  _Unwind_GetLanguageSpecificData();
  return;
}

void __aeabi_cdcmple(void)

{
  __aeabi_cdcmple();
  return;
}

void __gnu_unwind_frame(void)

{
  __gnu_unwind_frame();
  return;
}

void free(void *__ptr)

{
  free(__ptr);
  return;
}

void __aeabi_cfcmple(void)

{
  __aeabi_cfcmple();
  return;
}

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;

  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}

void __divdi3(void)

{
  __divdi3();
  return;
}

void __fixsfdi(void)

{
  __fixsfdi();
  return;
}

void * pthread_getspecific(pthread_key_t __key)

{
  void *pvVar1;

  pvVar1 = pthread_getspecific(__key);
  return pvVar1;
}

void * pthread_getspecific(pthread_key_t __key)

{
  void *pvVar1;

  pvVar1 = pthread_getspecific(__key);
  return pvVar1;
}

void * realloc(void *__ptr,size_t __size)

{
  void *pvVar1;

  pvVar1 = realloc(__ptr,__size);
  return pvVar1;
}

void __fixunsdfdi(void)

{
  __fixunsdfdi();
  return;
}

void __gnu_Unwind_Find_exidx(void)

{
  __gnu_Unwind_Find_exidx();
  return;
}

void * malloc(size_t __size)

{
  void *pvVar1;

  pvVar1 = malloc(__size);
  return pvVar1;
}

void __cxa_begin_cleanup(void)

{
  __cxa_begin_cleanup();
  return;
}

void __aeabi_cfrcmple(void)

{
  __aeabi_cfrcmple();
  return;
}

void __floatundisf(void)

{
  __floatundisf();
  return;
}

void __floatundidf(void)

{
  __floatundidf();
  return;
}

void _Unwind_VRS_Set(void)

{
  _Unwind_VRS_Set();
  return;
}

void __cxa_type_match(void)

{
  __cxa_type_match();
  return;
}

void _Unwind_VRS_Get(void)

{
  _Unwind_VRS_Get();
  return;
}

void __aeabi_d2lz(void)

{
  __aeabi_d2lz();
  return;
}

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;

  pvVar1 = memset(__s,__c,__n);
  return pvVar1;
}

int pthread_setspecific(pthread_key_t __key,void *__pointer)

{
  int iVar1;

  iVar1 = pthread_setspecific(__key,__pointer);
  return iVar1;
}

int pthread_setspecific(pthread_key_t __key,void *__pointer)

{
  int iVar1;

  iVar1 = pthread_setspecific(__key,__pointer);
  return iVar1;
}

void __aeabi_cdrcmple(void)

{
  __aeabi_cdrcmple();
  return;
}

void __udivmoddi4(void)

{
  __udivmoddi4();
  return;
}

void _Unwind_VRS_Pop(void)

{
  _Unwind_VRS_Pop();
  return;
}

void __divsi3(void)

{
  __divsi3();
  return;
}

void abort(void)

{

  abort();
}

void __floatdisf(void)

{
  __floatdisf();
  return;
}

void __aeabi_f2ulz(void)

{
  __aeabi_f2ulz();
  return;
}

void __floatdidf(void)

{
  __floatdidf();
  return;
}

void processEntry _Unwind_GetDataRelBase(void)

{

  abort();
}

void processEntry _Unwind_GetTextRelBase(void)

{

  abort();
}

void FUN_420cf490(void)

{
  __gmon_start__();
  return;
}

void FUN_420cf4b4(void)

{
  return;
}

void FUN_420cf4e0(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_420eb0fc == '\0') {
    __cxa_finalize(DAT_420eb0f8);
    FUN_420cf4b4();
    DAT_420eb0fc = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

void __gnu_thumb1_case_sqi(void)

{
  return;
}

void __gnu_thumb1_case_uqi(void)

{
  return;
}

undefined8 __gnu_thumb1_case_shi(undefined4 param_1,undefined4 param_2)

{
  return CONCAT44(param_2,param_1);
}

undefined8 __gnu_thumb1_case_uhi(undefined4 param_1,undefined4 param_2)

{
  return CONCAT44(param_2,param_1);
}

undefined8 __gnu_thumb1_case_si(undefined4 param_1,undefined4 param_2)

{
  return CONCAT44(param_2,param_1);
}

uint __aeabi_uidiv(uint param_1,uint param_2)

{
  uint uVar1;

  if (param_2 - 1 == 0) {
    return param_1;
  }
  if (param_2 == 0) {
    uVar1 = 0;
    if (param_1 != 0) {
      uVar1 = 0xffffffff;
    }
    return uVar1 & 0x80000000;
  }
  if (param_1 <= param_2) {
    return (uint)(param_1 == param_2);
  }
  if ((param_2 & param_2 - 1) == 0) {
    return param_1 >> (0x1fU - LZCOUNT(param_2) & 0xff);
  }


  uVar1 = (*(code *)(&UNK_420cf9c0 + (0x1f - (LZCOUNT(param_2) - LZCOUNT(param_1))) * 0x10))
                    (param_1,param_2,0);
  return uVar1;
}

ulonglong __aeabi_uidivmod(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;

  if (param_2 != 0) {
    iVar2 = __aeabi_uidiv();
    return CONCAT44(param_1 - param_2 * iVar2,iVar2);
  }
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = 0xffffffff;
  }
  return (ulonglong)uVar1 & 0xffffffff80000000;
}

uint __divsi3(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;

  if (param_2 == 0) {
    bVar4 = (int)param_1 < 0;
    if (0 < (int)param_1) {
      param_1 = 0;
    }
    if (bVar4) {
      param_1 = 0x80000000;
    }
    return param_1 & 0x80000000;
  }
  uVar3 = param_1 ^ param_2;
  uVar1 = param_2;
  if ((int)param_2 < 0) {
    uVar1 = -param_2;
  }
  if (uVar1 - 1 == 0) {
    if ((int)param_2 < 0) {
      param_1 = -param_1;
    }
    return param_1;
  }
  uVar2 = param_1;
  if ((int)param_1 < 0) {
    uVar2 = -param_1;
  }
  if (uVar2 <= uVar1) {
    if (uVar2 < uVar1) {
      param_1 = 0;
    }
    if (uVar2 == uVar1) {
      param_1 = (int)uVar3 >> 0x1f | 1;
    }
    return param_1;
  }
  if ((uVar1 & uVar1 - 1) != 0) {


    uVar1 = (*(code *)(&UNK_420cfc48 + (0x1f - (LZCOUNT(uVar1) - LZCOUNT(uVar2))) * 0x10))(0);
    return uVar1;
  }
  uVar2 = uVar2 >> (0x1fU - LZCOUNT(uVar1) & 0xff);
  if ((int)uVar3 < 0) {
    uVar2 = -uVar2;
  }
  return uVar2;
}

uint FUN_420cfc06(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  char in_NG;

  uVar3 = param_1 ^ param_2;
  uVar1 = param_2;
  if (in_NG != '\0') {
    uVar1 = -param_2;
  }
  if (uVar1 - 1 == 0) {
    if ((int)param_2 < 0) {
      param_1 = -param_1;
    }
    return param_1;
  }
  uVar2 = param_1;
  if ((int)param_1 < 0) {
    uVar2 = -param_1;
  }
  if (uVar2 <= uVar1) {
    if (uVar2 < uVar1) {
      param_1 = 0;
    }
    if (uVar2 == uVar1) {
      param_1 = (int)uVar3 >> 0x1f | 1;
    }
    return param_1;
  }
  if ((uVar1 & uVar1 - 1) != 0) {


    uVar1 = (*(code *)(&UNK_420cfc48 + (0x1f - (LZCOUNT(uVar1) - LZCOUNT(uVar2))) * 0x10))(0);
    return uVar1;
  }
  uVar2 = uVar2 >> (0x1fU - LZCOUNT(uVar1) & 0xff);
  if ((int)uVar3 < 0) {
    uVar2 = -uVar2;
  }
  return uVar2;
}

ulonglong __aeabi_idivmod(uint param_1,int param_2)

{
  int iVar1;
  bool bVar2;

  if (param_2 != 0) {
    iVar1 = FUN_420cfc06();
    return CONCAT44(param_1 - param_2 * iVar1,iVar1);
  }
  bVar2 = (int)param_1 < 0;
  if (0 < (int)param_1) {
    param_1 = 0;
  }
  if (bVar2) {
    param_1 = 0x80000000;
  }
  return (ulonglong)param_1 & 0xffffffff80000000;
}

uint __umodsi3(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;

  if (param_2 == 0) {
    uVar2 = 0;
    if (param_1 != 0) {
      uVar2 = 0xffffffff;
    }
    return uVar2 & 0x80000000;
  }
  uVar2 = 1;
  if (param_1 < param_2) {
    return param_1;
  }
  for (; (param_2 < 0x10000000 && (param_2 < param_1)); param_2 = param_2 << 4) {
    uVar2 = uVar2 << 4;
  }
  for (; (param_2 < 0x80000000 && (param_2 < param_1)); param_2 = param_2 << 1) {
    uVar2 = uVar2 << 1;
  }
  while( true ) {
    uVar1 = 0;
    if (param_2 <= param_1) {
      param_1 = param_1 - param_2;
    }
    if (param_2 >> 1 <= param_1) {
      param_1 = param_1 - (param_2 >> 1);
      uVar1 = uVar2 >> 1 | uVar2 << 0x1f;
    }
    if (param_2 >> 2 <= param_1) {
      param_1 = param_1 - (param_2 >> 2);
      uVar1 = uVar1 | uVar2 >> 2 | uVar2 << 0x1e;
    }
    if (param_2 >> 3 <= param_1) {
      param_1 = param_1 - (param_2 >> 3);
      uVar1 = uVar1 | uVar2 << 0x1d;
    }
    if ((param_1 == 0) || (uVar2 >> 4 == 0)) break;
    param_2 = param_2 >> 4;
    uVar2 = uVar2 >> 4;
  }
  uVar1 = uVar1 & 0xe0000000;
  if ((uVar1 != 0) && ((uVar2 & 7) != 0)) {
    if ((uVar1 & uVar2 << 0x1d) != 0) {
      param_1 = param_1 + (param_2 >> 3);
    }
    if ((uVar1 & (uVar2 >> 2 | uVar2 << 0x1e)) != 0) {
      param_1 = param_1 + (param_2 >> 2);
    }
    if ((uVar1 & (uVar2 >> 1 | uVar2 << 0x1f)) != 0) {
      param_1 = param_1 + (param_2 >> 1);
    }
  }
  return param_1;
}

uint __modsi3(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;

  uVar3 = 1;
  if (param_2 == 0) {
    bVar4 = (int)param_1 < 0;
    if (0 < (int)param_1) {
      param_1 = 0;
    }
    if (bVar4) {
      param_1 = 0x80000000;
    }
    return param_1 & 0x80000000;
  }
  if ((int)param_2 < 0) {
    param_2 = -param_2;
  }
  uVar1 = param_1;
  if ((int)param_1 < 0) {
    uVar1 = -param_1;
  }
  if (param_2 <= uVar1) {
    for (; (param_2 < 0x10000000 && (param_2 < uVar1)); param_2 = param_2 << 4) {
      uVar3 = uVar3 << 4;
    }
    for (; (param_2 < 0x80000000 && (param_2 < uVar1)); param_2 = param_2 << 1) {
      uVar3 = uVar3 << 1;
    }
    while( true ) {
      uVar2 = 0;
      if (param_2 <= uVar1) {
        uVar1 = uVar1 - param_2;
      }
      if (param_2 >> 1 <= uVar1) {
        uVar1 = uVar1 - (param_2 >> 1);
        uVar2 = uVar3 >> 1 | uVar3 << 0x1f;
      }
      if (param_2 >> 2 <= uVar1) {
        uVar1 = uVar1 - (param_2 >> 2);
        uVar2 = uVar2 | uVar3 >> 2 | uVar3 << 0x1e;
      }
      if (param_2 >> 3 <= uVar1) {
        uVar1 = uVar1 - (param_2 >> 3);
        uVar2 = uVar2 | uVar3 << 0x1d;
      }
      if ((uVar1 == 0) || (uVar3 >> 4 == 0)) break;
      param_2 = param_2 >> 4;
      uVar3 = uVar3 >> 4;
    }
    uVar2 = uVar2 & 0xe0000000;
    if ((uVar2 != 0) && ((uVar3 & 7) != 0)) {
      if ((uVar2 & uVar3 << 0x1d) != 0) {
        uVar1 = uVar1 + (param_2 >> 3);
      }
      if ((uVar2 & (uVar3 >> 2 | uVar3 << 0x1e)) != 0) {
        uVar1 = uVar1 + (param_2 >> 2);
      }
      if ((uVar2 & (uVar3 >> 1 | uVar3 << 0x1f)) != 0) {
        uVar1 = uVar1 + (param_2 >> 1);
      }
    }
  }
  if ((int)param_1 < 0) {
    uVar1 = -uVar1;
  }
  return uVar1;
}

undefined8 __lshrdi3(uint param_1,uint param_2,uint param_3)

{
  return CONCAT44(param_2 >> (param_3 & 0xff),
                  param_1 >> (param_3 & 0xff) | param_2 >> (param_3 - 0x20 & 0xff) |
                  param_2 << (-(param_3 - 0x20) & 0xff));
}

undefined8 __aeabi_lasr(uint param_1,int param_2,uint param_3)

{
  uint uVar1;

  param_1 = param_1 >> (param_3 & 0xff);
  uVar1 = param_3 - 0x20;
  if (-1 < (int)uVar1) {
    param_1 = param_1 | param_2 >> (uVar1 & 0xff);
  }
  return CONCAT44(param_2 >> (param_3 & 0xff),param_1 | param_2 << (-uVar1 & 0xff));
}

undefined8 __ashldi3(uint param_1,int param_2,uint param_3)

{
  return CONCAT44(param_2 << (param_3 & 0xff) | param_1 << (param_3 - 0x20 & 0xff) |
                  param_1 >> (-(param_3 - 0x20) & 0xff),param_1 << (param_3 & 0xff));
}

void __aeabi_dneg(void)

{
  return;
}

void __aeabi_drsub(undefined4 param_1,uint param_2)

{
  __adddf3(param_1,param_2 ^ 0x80000000);
  return;
}

ulonglong __subdf3(uint param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  bool bVar14;

  uVar5 = param_4 ^ 0x80000000;
  uVar8 = param_2 << 1;
  bVar13 = ((param_2 ^ param_4) & 0x7fffffff) == 0;
  bVar14 = bVar13 && param_1 == param_3;
  if (!bVar13 || param_1 != param_3) {
    bVar14 = uVar8 == 0 && param_1 == 0;
  }
  if (!bVar14) {
    bVar14 = param_4 << 1 == 0 && param_3 == 0;
  }
  iVar7 = (int)uVar8 >> 0x15;
  if (!bVar14) {
    bVar14 = iVar7 == -1;
  }
  iVar1 = (int)(param_4 << 1) >> 0x15;
  if (!bVar14) {
    bVar14 = iVar1 == -1;
  }
  if (bVar14) {
    if (iVar7 == -1 || iVar1 == -1) {
      uVar8 = param_3;
      uVar11 = uVar5;
      if (iVar7 == -1) {
        uVar8 = param_1;
        uVar11 = param_2;
      }
      if (iVar7 != -1 || iVar1 != -1) {
        param_3 = uVar8;
        uVar5 = uVar11;
      }
      bVar14 = (uVar11 & 0xfffff) == 0;
      bVar13 = uVar8 == 0 && bVar14;
      if (uVar8 == 0 && bVar14) {
        bVar13 = param_3 == 0 && (uVar5 & 0xfffff) == 0;
      }
      if (!bVar13 || uVar11 != uVar5) {
        uVar11 = uVar11 | 0x80000;
      }
      return CONCAT44(uVar11,uVar8);
    }
    if (((param_2 ^ param_4) & 0x7fffffff) != 0 || param_1 != param_3) {
      if (uVar8 == 0 && param_1 == 0) {
        param_1 = param_3;
        param_2 = uVar5;
      }
      return CONCAT44(param_2,param_1);
    }
    if (param_2 != uVar5) {
      return 0;
    }
    if ((param_2 & 0x7fffffff) >> 0x14 == 0) {
      bVar14 = (param_1 & 0x80000000) != 0;
      uVar5 = param_2 * 2 + (uint)bVar14;
      if (CARRY4(param_2,param_2) || CARRY4(param_2 * 2,(uint)bVar14)) {
        uVar5 = uVar5 | 0x80000000;
      }
      return CONCAT44(uVar5,param_1 << 1);
    }
    if (uVar8 < 0xffc00000) {
      return CONCAT44(param_2 + 0x100000,param_1);
    }
    param_2 = param_2 & 0x80000000;
LAB_420d0330:
    return (ulonglong)(param_2 | 0x7ff00000) << 0x20;
  }
  uVar9 = (param_2 & 0x7fffffff) >> 0x14;
  uVar8 = (param_4 & 0x7fffffff) >> 0x14;
  uVar11 = uVar8 - uVar9;
  bVar14 = uVar11 != 0;
  if (uVar8 < uVar9) {
    uVar11 = -uVar11;
  }
  uVar10 = param_1;
  uVar6 = param_2;
  if (bVar14 && uVar9 <= uVar8) {
    uVar9 = uVar9 + uVar11;
    uVar10 = param_3;
    uVar6 = uVar5;
    param_3 = param_1;
    uVar5 = param_2;
  }
  if (0x36 < uVar11) {
    return CONCAT44(uVar6,uVar10);
  }
  uVar8 = uVar6 & 0xfffff | 0x100000;
  if ((uVar6 & 0x80000000) != 0) {
    bVar14 = uVar10 != 0;
    uVar10 = -uVar10;
    uVar8 = -uVar8 - (uint)bVar14;
  }
  uVar6 = uVar5 & 0xfffff | 0x100000;
  if ((uVar5 & 0x80000000) != 0) {
    bVar14 = param_3 != 0;
    param_3 = -param_3;
    uVar6 = -uVar6 - (uint)bVar14;
  }
  if (uVar9 == uVar11) {
    uVar6 = uVar6 ^ 0x100000;
    if (uVar9 == 0) {
      uVar8 = uVar8 ^ 0x100000;
      uVar9 = 1;
    }
    else {
      uVar11 = uVar11 - 1;
    }
  }
  uVar5 = -uVar11 + 0x20;
  if ((int)uVar11 < 0x21) {
    uVar12 = param_3 << (uVar5 & 0xff);
    param_3 = param_3 >> (uVar11 & 0xff);
    uVar3 = uVar10 + param_3;
    uVar4 = uVar6 << (uVar5 & 0xff);
    uVar5 = uVar3 + uVar4;
    uVar8 = uVar8 + CARRY4(uVar10,param_3) + ((int)uVar6 >> (uVar11 & 0xff)) +
            (uint)CARRY4(uVar3,uVar4);
  }
  else {
    uVar12 = uVar6 << (-uVar11 + 0x40 & 0xff);
    if (param_3 != 0) {
      uVar12 = uVar12 | 2;
    }
    uVar6 = (int)uVar6 >> (uVar11 - 0x20 & 0xff);
    uVar5 = uVar10 + uVar6;
    uVar8 = uVar8 + ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar10,uVar6);
  }
  param_2 = uVar8 & 0x80000000;
  uVar11 = uVar8;
  if ((int)uVar8 < 0) {
    bVar14 = uVar12 == 0;
    uVar12 = -uVar12;
    uVar11 = -uVar5;
    uVar5 = -(uint)!bVar14 - uVar5;
    uVar11 = -(uint)(bVar14 <= uVar11) - uVar8;
  }
  if (0xfffff < uVar11) {
    uVar10 = uVar9 - 1;
    if (0x1fffff < uVar11) {
      uVar8 = uVar11 & 1;
      uVar11 = uVar11 >> 1;
      bVar2 = (byte)uVar5;
      uVar5 = (uint)(uVar8 != 0) << 0x1f | uVar5 >> 1;
      uVar12 = (uint)(bVar2 & 1) << 0x1f | uVar12 >> 1;
      uVar10 = uVar9;
      if (0xffbfffff < uVar9 << 0x15) goto LAB_420d0330;
    }
LAB_420d01fc:
    bVar14 = 0x7fffffff < uVar12;
    if (uVar12 == 0x80000000) {
      bVar14 = (uVar5 & 1) != 0;
    }
    return CONCAT44(uVar11 + uVar10 * 0x100000 + (uint)CARRY4(uVar5,(uint)bVar14) | param_2,
                    uVar5 + bVar14);
  }
  bVar13 = (uVar12 & 0x80000000) != 0;
  uVar12 = uVar12 << 1;
  uVar10 = uVar5 * 2;
  bVar14 = CARRY4(uVar5,uVar5);
  uVar5 = uVar5 * 2 + (uint)bVar13;
  uVar11 = uVar11 * 2 + (uint)(bVar14 || CARRY4(uVar10,(uint)bVar13));
  uVar10 = uVar9 - 2;
  if (uVar9 - 1 != 0 && 0xfffff < uVar11) goto LAB_420d01fc;
  uVar6 = uVar5;
  uVar9 = uVar11;
  if (uVar11 == 0) {
    uVar6 = 0;
    uVar9 = uVar5;
  }
  iVar7 = LZCOUNT(uVar9);
  if (uVar11 == 0) {
    iVar7 = iVar7 + 0x20;
  }
  uVar3 = iVar7 - 0xb;
  bVar13 = SBORROW4(uVar3,0x20);
  uVar5 = iVar7 - 0x2b;
  bVar14 = uVar5 == 0;
  uVar11 = uVar5;
  if ((int)uVar3 < 0x20) {
    bVar13 = SCARRY4(uVar5,0xc);
    uVar11 = iVar7 - 0x1f;
    bVar14 = uVar11 == 0;
    if (!bVar14 && -0xd < (int)uVar5) {
      uVar6 = uVar9 << (uVar3 & 0xff);
      uVar9 = uVar9 >> (0xc - uVar11 & 0xff);
      goto LAB_420d0274;
    }
    uVar5 = uVar3;
  }
  if (bVar14 || (int)uVar11 < 0 != bVar13) {
    uVar12 = 0x20 - uVar5;
  }
  uVar9 = uVar9 << (uVar5 & 0xff);
  if (bVar14 || (int)uVar11 < 0 != bVar13) {
    uVar9 = uVar9 | uVar6 >> (uVar12 & 0xff);
    uVar6 = uVar6 << (uVar5 & 0xff);
  }
LAB_420d0274:
  if ((int)uVar3 <= (int)uVar10) {
    return CONCAT44(uVar9 + (uVar10 - uVar3) * 0x100000 | param_2,uVar6);
  }
  uVar5 = ~(uVar10 - uVar3);
  if (0x1e < (int)uVar5) {
    return CONCAT44(uVar8,uVar9 >> (uVar5 - 0x1f & 0xff)) & 0x80000000ffffffff;
  }
  if (uVar5 - 0x13 == 0 || (int)(uVar5 - 0x1f) < -0xc) {
    uVar5 = uVar5 + 1;
    return CONCAT44(param_2 | uVar9 >> (uVar5 & 0xff),
                    uVar6 >> (uVar5 & 0xff) | uVar9 << (0x20 - uVar5 & 0xff));
  }
  uVar5 = 0xc - (uVar5 - 0x13);
  return CONCAT44(uVar8,uVar6 >> (0x20 - uVar5 & 0xff) | uVar9 << (uVar5 & 0xff)) &
         0x80000000ffffffff;
}

ulonglong __adddf3(uint param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  bool bVar14;

  uVar7 = param_2 << 1;
  bVar13 = ((param_2 ^ param_4) & 0x7fffffff) == 0;
  bVar14 = bVar13 && param_1 == param_3;
  if (!bVar13 || param_1 != param_3) {
    bVar14 = uVar7 == 0 && param_1 == 0;
  }
  if (!bVar14) {
    bVar14 = param_4 << 1 == 0 && param_3 == 0;
  }
  iVar6 = (int)uVar7 >> 0x15;
  if (!bVar14) {
    bVar14 = iVar6 == -1;
  }
  iVar1 = (int)(param_4 << 1) >> 0x15;
  if (!bVar14) {
    bVar14 = iVar1 == -1;
  }
  if (bVar14) {
    if (iVar6 == -1 || iVar1 == -1) {
      uVar7 = param_3;
      uVar10 = param_4;
      if (iVar6 == -1) {
        uVar7 = param_1;
        uVar10 = param_2;
      }
      if (iVar6 != -1 || iVar1 != -1) {
        param_3 = uVar7;
        param_4 = uVar10;
      }
      bVar14 = (uVar10 & 0xfffff) == 0;
      bVar13 = uVar7 == 0 && bVar14;
      if (uVar7 == 0 && bVar14) {
        bVar13 = param_3 == 0 && (param_4 & 0xfffff) == 0;
      }
      if (!bVar13 || uVar10 != param_4) {
        uVar10 = uVar10 | 0x80000;
      }
      return CONCAT44(uVar10,uVar7);
    }
    if (((param_2 ^ param_4) & 0x7fffffff) != 0 || param_1 != param_3) {
      if (uVar7 == 0 && param_1 == 0) {
        param_1 = param_3;
        param_2 = param_4;
      }
      return CONCAT44(param_2,param_1);
    }
    if (param_2 != param_4) {
      return 0;
    }
    if ((param_2 & 0x7fffffff) >> 0x14 == 0) {
      bVar14 = (param_1 & 0x80000000) != 0;
      uVar7 = param_2 * 2 + (uint)bVar14;
      if (CARRY4(param_2,param_2) || CARRY4(param_2 * 2,(uint)bVar14)) {
        uVar7 = uVar7 | 0x80000000;
      }
      return CONCAT44(uVar7,param_1 << 1);
    }
    if (uVar7 < 0xffc00000) {
      return CONCAT44(param_2 + 0x100000,param_1);
    }
    param_2 = param_2 & 0x80000000;
LAB_420d0330:
    return (ulonglong)(param_2 | 0x7ff00000) << 0x20;
  }
  uVar8 = (param_2 & 0x7fffffff) >> 0x14;
  uVar7 = (param_4 & 0x7fffffff) >> 0x14;
  uVar10 = uVar7 - uVar8;
  bVar14 = uVar10 != 0;
  if (uVar7 < uVar8) {
    uVar10 = -uVar10;
  }
  uVar9 = param_1;
  uVar5 = param_2;
  if (bVar14 && uVar8 <= uVar7) {
    uVar8 = uVar8 + uVar10;
    uVar9 = param_3;
    uVar5 = param_4;
    param_3 = param_1;
    param_4 = param_2;
  }
  if (0x36 < uVar10) {
    return CONCAT44(uVar5,uVar9);
  }
  uVar7 = uVar5 & 0xfffff | 0x100000;
  if ((uVar5 & 0x80000000) != 0) {
    bVar14 = uVar9 != 0;
    uVar9 = -uVar9;
    uVar7 = -uVar7 - (uint)bVar14;
  }
  uVar5 = param_4 & 0xfffff | 0x100000;
  if ((param_4 & 0x80000000) != 0) {
    bVar14 = param_3 != 0;
    param_3 = -param_3;
    uVar5 = -uVar5 - (uint)bVar14;
  }
  if (uVar8 == uVar10) {
    uVar5 = uVar5 ^ 0x100000;
    if (uVar8 == 0) {
      uVar7 = uVar7 ^ 0x100000;
      uVar8 = 1;
    }
    else {
      uVar10 = uVar10 - 1;
    }
  }
  uVar12 = -uVar10 + 0x20;
  if ((int)uVar10 < 0x21) {
    uVar11 = param_3 << (uVar12 & 0xff);
    param_3 = param_3 >> (uVar10 & 0xff);
    uVar3 = uVar9 + param_3;
    uVar4 = uVar5 << (uVar12 & 0xff);
    uVar12 = uVar3 + uVar4;
    uVar7 = uVar7 + CARRY4(uVar9,param_3) + ((int)uVar5 >> (uVar10 & 0xff)) +
            (uint)CARRY4(uVar3,uVar4);
  }
  else {
    uVar11 = uVar5 << (-uVar10 + 0x40 & 0xff);
    if (param_3 != 0) {
      uVar11 = uVar11 | 2;
    }
    uVar5 = (int)uVar5 >> (uVar10 - 0x20 & 0xff);
    uVar12 = uVar9 + uVar5;
    uVar7 = uVar7 + ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar9,uVar5);
  }
  param_2 = uVar7 & 0x80000000;
  uVar10 = uVar7;
  if ((int)uVar7 < 0) {
    bVar14 = uVar11 == 0;
    uVar11 = -uVar11;
    uVar10 = -uVar12;
    uVar12 = -(uint)!bVar14 - uVar12;
    uVar10 = -(uint)(bVar14 <= uVar10) - uVar7;
  }
  if (0xfffff < uVar10) {
    uVar9 = uVar8 - 1;
    if (0x1fffff < uVar10) {
      uVar7 = uVar10 & 1;
      uVar10 = uVar10 >> 1;
      bVar2 = (byte)uVar12;
      uVar12 = (uint)(uVar7 != 0) << 0x1f | uVar12 >> 1;
      uVar11 = (uint)(bVar2 & 1) << 0x1f | uVar11 >> 1;
      uVar9 = uVar8;
      if (0xffbfffff < uVar8 << 0x15) goto LAB_420d0330;
    }
LAB_420d01fc:
    bVar14 = 0x7fffffff < uVar11;
    if (uVar11 == 0x80000000) {
      bVar14 = (uVar12 & 1) != 0;
    }
    return CONCAT44(uVar10 + uVar9 * 0x100000 + (uint)CARRY4(uVar12,(uint)bVar14) | param_2,
                    uVar12 + bVar14);
  }
  bVar13 = (uVar11 & 0x80000000) != 0;
  uVar11 = uVar11 << 1;
  uVar9 = uVar12 * 2;
  bVar14 = CARRY4(uVar12,uVar12);
  uVar12 = uVar12 * 2 + (uint)bVar13;
  uVar10 = uVar10 * 2 + (uint)(bVar14 || CARRY4(uVar9,(uint)bVar13));
  uVar9 = uVar8 - 2;
  if (uVar8 - 1 != 0 && 0xfffff < uVar10) goto LAB_420d01fc;
  uVar5 = uVar12;
  uVar8 = uVar10;
  if (uVar10 == 0) {
    uVar5 = 0;
    uVar8 = uVar12;
  }
  iVar6 = LZCOUNT(uVar8);
  if (uVar10 == 0) {
    iVar6 = iVar6 + 0x20;
  }
  uVar3 = iVar6 - 0xb;
  bVar13 = SBORROW4(uVar3,0x20);
  uVar10 = iVar6 - 0x2b;
  bVar14 = uVar10 == 0;
  uVar12 = uVar10;
  if ((int)uVar3 < 0x20) {
    bVar13 = SCARRY4(uVar10,0xc);
    uVar12 = iVar6 - 0x1f;
    bVar14 = uVar12 == 0;
    if (!bVar14 && -0xd < (int)uVar10) {
      uVar5 = uVar8 << (uVar3 & 0xff);
      uVar8 = uVar8 >> (0xc - uVar12 & 0xff);
      goto LAB_420d0274;
    }
    uVar10 = uVar3;
  }
  if (bVar14 || (int)uVar12 < 0 != bVar13) {
    uVar11 = 0x20 - uVar10;
  }
  uVar8 = uVar8 << (uVar10 & 0xff);
  if (bVar14 || (int)uVar12 < 0 != bVar13) {
    uVar8 = uVar8 | uVar5 >> (uVar11 & 0xff);
    uVar5 = uVar5 << (uVar10 & 0xff);
  }
LAB_420d0274:
  if ((int)uVar3 <= (int)uVar9) {
    return CONCAT44(uVar8 + (uVar9 - uVar3) * 0x100000 | param_2,uVar5);
  }
  uVar10 = ~(uVar9 - uVar3);
  if (0x1e < (int)uVar10) {
    return CONCAT44(uVar7,uVar8 >> (uVar10 - 0x1f & 0xff)) & 0x80000000ffffffff;
  }
  if (uVar10 - 0x13 == 0 || (int)(uVar10 - 0x1f) < -0xc) {
    uVar10 = uVar10 + 1;
    return CONCAT44(param_2 | uVar8 >> (uVar10 & 0xff),
                    uVar5 >> (uVar10 & 0xff) | uVar8 << (0x20 - uVar10 & 0xff));
  }
  uVar10 = 0xc - (uVar10 - 0x13);
  return CONCAT44(uVar7,uVar5 >> (0x20 - uVar10 & 0xff) | uVar8 << (uVar10 & 0xff)) &
         0x80000000ffffffff;
}

ulonglong __floatunsidf(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint in_r12;
  bool bVar6;
  bool bVar7;

  if (param_1 == 0) {
    return 0;
  }
  uVar1 = 0;
  iVar4 = LZCOUNT(param_1);
  uVar5 = iVar4 + 0x15;
  bVar7 = SBORROW4(uVar5,0x20);
  uVar2 = iVar4 - 0xb;
  bVar6 = uVar2 == 0;
  uVar3 = uVar2;
  if (uVar5 < 0x20) {
    bVar7 = SCARRY4(uVar2,0xc);
    uVar3 = iVar4 + 1;
    bVar6 = uVar3 == 0;
    if (!bVar6 && -0xd < (int)uVar2) {
      uVar1 = param_1 << uVar5;
      param_1 = param_1 >> (0xc - uVar3 & 0xff);
      goto LAB_420d0274;
    }
    uVar2 = uVar5;
  }
  if (bVar6 || (int)uVar3 < 0 != bVar7) {
    in_r12 = 0x20 - uVar2;
  }
  param_1 = param_1 << (uVar2 & 0xff);
  if (bVar6 || (int)uVar3 < 0 != bVar7) {
    param_1 = param_1 | 0U >> (in_r12 & 0xff);
    uVar1 = 0 << (uVar2 & 0xff);
  }
LAB_420d0274:
  if (uVar5 < 0x433) {
    return CONCAT44(param_1 + (0x432 - uVar5) * 0x100000,uVar1);
  }
  uVar2 = ~(0x432 - uVar5);
  if (0x1e < (int)uVar2) {
    return (ulonglong)(param_1 >> (uVar2 - 0x1f & 0xff));
  }
  if (uVar2 - 0x13 == 0 || (int)(uVar2 - 0x1f) < -0xc) {
    uVar2 = uVar2 + 1;
    return CONCAT44(param_1 >> (uVar2 & 0xff),
                    uVar1 >> (uVar2 & 0xff) | param_1 << (0x20 - uVar2 & 0xff));
  }
  uVar2 = 0xc - (uVar2 - 0x13);
  return (ulonglong)(uVar1 >> (0x20 - uVar2 & 0xff) | param_1 << (uVar2 & 0xff));
}

ulonglong __aeabi_i2d(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint in_r12;
  bool bVar8;
  bool bVar9;

  if (param_1 == 0) {
    return 0;
  }
  uVar7 = param_1 & 0x80000000;
  uVar2 = param_1;
  if ((int)uVar7 < 0) {
    uVar2 = -param_1;
  }
  uVar1 = 0;
  iVar5 = LZCOUNT(uVar2);
  uVar6 = iVar5 + 0x15;
  bVar9 = SBORROW4(uVar6,0x20);
  uVar3 = iVar5 - 0xb;
  bVar8 = uVar3 == 0;
  uVar4 = uVar3;
  if (uVar6 < 0x20) {
    bVar9 = SCARRY4(uVar3,0xc);
    uVar4 = iVar5 + 1;
    bVar8 = uVar4 == 0;
    if (!bVar8 && -0xd < (int)uVar3) {
      uVar1 = uVar2 << uVar6;
      uVar2 = uVar2 >> (0xc - uVar4 & 0xff);
      goto LAB_420d0274;
    }
    uVar3 = uVar6;
  }
  if (bVar8 || (int)uVar4 < 0 != bVar9) {
    in_r12 = 0x20 - uVar3;
  }
  uVar2 = uVar2 << (uVar3 & 0xff);
  if (bVar8 || (int)uVar4 < 0 != bVar9) {
    uVar2 = uVar2 | 0U >> (in_r12 & 0xff);
    uVar1 = 0 << (uVar3 & 0xff);
  }
LAB_420d0274:
  if (uVar6 < 0x433) {
    return CONCAT44(uVar2 + (0x432 - uVar6) * 0x100000 | uVar7,uVar1);
  }
  uVar3 = ~(0x432 - uVar6);
  if (0x1e < (int)uVar3) {
    return CONCAT44(param_1,uVar2 >> (uVar3 - 0x1f & 0xff)) & 0x80000000ffffffff;
  }
  if (uVar3 - 0x13 == 0 || (int)(uVar3 - 0x1f) < -0xc) {
    uVar3 = uVar3 + 1;
    return CONCAT44(uVar7 | uVar2 >> (uVar3 & 0xff),
                    uVar1 >> (uVar3 & 0xff) | uVar2 << (0x20 - uVar3 & 0xff));
  }
  uVar7 = 0xc - (uVar3 - 0x13);
  return CONCAT44(param_1,uVar1 >> (0x20 - uVar7 & 0xff) | uVar2 << (uVar7 & 0xff)) &
         0x80000000ffffffff;
}

ulonglong __aeabi_f2d(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint in_r12;
  bool bVar9;
  bool bVar10;

  uVar5 = param_1 << 1;
  bVar9 = uVar5 == 0;
  uVar8 = (uint)((param_1 & 0x80000000) != 0) << 0x1f;
  uVar3 = (uint)((int)uVar5 >> 3) >> 1;
  uVar2 = uVar8 | uVar3;
  param_1 = param_1 << 0x1d;
  if (!bVar9) {
    param_4 = uVar5 & 0xff000000;
    bVar9 = param_4 == 0;
  }
  if (!bVar9) {
    bVar9 = param_4 == 0xff000000;
  }
  if (!bVar9) {
    return CONCAT44(uVar2,param_1) ^ 0x3800000000000000;
  }
  if ((uVar5 & 0xffffff) == 0) {
    return CONCAT44(uVar2,param_1);
  }
  if (param_4 == 0xff000000) {
    return CONCAT44(uVar2,param_1) | 0x8000000000000;
  }
  uVar1 = param_1;
  uVar5 = uVar3;
  if (uVar3 == 0) {
    uVar1 = 0;
    uVar5 = param_1;
  }
  iVar6 = LZCOUNT(uVar5);
  if (uVar3 == 0) {
    iVar6 = iVar6 + 0x20;
  }
  uVar7 = iVar6 - 0xb;
  bVar10 = SBORROW4(uVar7,0x20);
  uVar3 = iVar6 - 0x2b;
  bVar9 = uVar3 == 0;
  uVar4 = uVar3;
  if ((int)uVar7 < 0x20) {
    bVar10 = SCARRY4(uVar3,0xc);
    uVar4 = iVar6 - 0x1f;
    bVar9 = uVar4 == 0;
    if (!bVar9 && -0xd < (int)uVar3) {
      uVar1 = uVar5 << (uVar7 & 0xff);
      uVar5 = uVar5 >> (0xc - uVar4 & 0xff);
      goto LAB_420d0274;
    }
    uVar3 = uVar7;
  }
  if (bVar9 || (int)uVar4 < 0 != bVar10) {
    in_r12 = 0x20 - uVar3;
  }
  uVar5 = uVar5 << (uVar3 & 0xff);
  if (bVar9 || (int)uVar4 < 0 != bVar10) {
    uVar5 = uVar5 | uVar1 >> (in_r12 & 0xff);
    uVar1 = uVar1 << (uVar3 & 0xff);
  }
LAB_420d0274:
  if ((int)uVar7 < 0x381) {
    return CONCAT44(uVar5 + (0x380 - uVar7) * 0x100000 | uVar8,uVar1);
  }
  uVar3 = ~(0x380 - uVar7);
  if (0x1e < (int)uVar3) {
    return CONCAT44(uVar2,uVar5 >> (uVar3 - 0x1f & 0xff)) & 0x80000000ffffffff;
  }
  if (uVar3 - 0x13 == 0 || (int)(uVar3 - 0x1f) < -0xc) {
    uVar3 = uVar3 + 1;
    return CONCAT44(uVar8 | uVar5 >> (uVar3 & 0xff),
                    uVar1 >> (uVar3 & 0xff) | uVar5 << (0x20 - uVar3 & 0xff));
  }
  uVar8 = 0xc - (uVar3 - 0x13);
  return CONCAT44(uVar2,uVar1 >> (0x20 - uVar8 & 0xff) | uVar5 << (uVar8 & 0xff)) &
         0x80000000ffffffff;
}

ulonglong __floatundidf(uint param_1,uint param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;
  bool bVar11;

  if (param_1 == 0 && param_2 == 0) {
    return CONCAT44(param_2,param_1);
  }
  iVar8 = 0x432;
  uVar9 = 0;
  if (param_2 >> 0x16 != 0) {
    iVar8 = 3;
    if (param_2 >> 0x19 != 0) {
      iVar8 = 6;
    }
    if (param_2 >> 0x1c != 0) {
      iVar8 = iVar8 + 3;
    }
    uVar5 = iVar8 - ((int)param_2 >> 0x1f);
    uVar9 = param_1 << (0x20 - uVar5 & 0xff);
    param_1 = param_1 >> (uVar5 & 0xff) | param_2 << (0x20 - uVar5 & 0xff);
    param_2 = param_2 >> (uVar5 & 0xff);
    iVar8 = uVar5 + 0x432;
  }
  if (0xfffff < param_2) {
    if (0x1fffff < param_2) {
      uVar5 = param_2 & 1;
      param_2 = param_2 >> 1;
      bVar1 = (byte)param_1;
      param_1 = (uint)(uVar5 != 0) << 0x1f | param_1 >> 1;
      uVar9 = (uint)(bVar1 & 1) << 0x1f | uVar9 >> 1;
      iVar8 = iVar8 + 1;
      if (0xffbfffff < (uint)(iVar8 * 0x200000)) {
        return 0x7ff0000000000000;
      }
    }
LAB_420d01fc:
    bVar10 = 0x7fffffff < uVar9;
    if (uVar9 == 0x80000000) {
      bVar10 = (param_1 & 1) != 0;
    }
    return CONCAT44(param_2 + iVar8 * 0x100000 + (uint)CARRY4(param_1,(uint)bVar10),param_1 + bVar10
                   );
  }
  bVar11 = (uVar9 & 0x80000000) != 0;
  uVar9 = uVar9 << 1;
  uVar5 = param_1 * 2;
  bVar10 = CARRY4(param_1,param_1);
  param_1 = param_1 * 2 + (uint)bVar11;
  param_2 = param_2 * 2 + (uint)(bVar10 || CARRY4(uVar5,(uint)bVar11));
  bVar10 = iVar8 != 0;
  iVar8 = iVar8 + -1;
  if (bVar10 && 0xfffff < param_2) goto LAB_420d01fc;
  uVar2 = param_1;
  uVar5 = param_2;
  if (param_2 == 0) {
    uVar2 = 0;
    uVar5 = param_1;
  }
  iVar6 = LZCOUNT(uVar5);
  if (param_2 == 0) {
    iVar6 = iVar6 + 0x20;
  }
  uVar7 = iVar6 - 0xb;
  bVar11 = SBORROW4(uVar7,0x20);
  uVar3 = iVar6 - 0x2b;
  bVar10 = uVar3 == 0;
  uVar4 = uVar3;
  if ((int)uVar7 < 0x20) {
    bVar11 = SCARRY4(uVar3,0xc);
    uVar4 = iVar6 - 0x1f;
    bVar10 = uVar4 == 0;
    if (!bVar10 && -0xd < (int)uVar3) {
      uVar2 = uVar5 << (uVar7 & 0xff);
      uVar5 = uVar5 >> (0xc - uVar4 & 0xff);
      goto LAB_420d0274;
    }
    uVar3 = uVar7;
  }
  if (bVar10 || (int)uVar4 < 0 != bVar11) {
    uVar9 = 0x20 - uVar3;
  }
  uVar5 = uVar5 << (uVar3 & 0xff);
  if (bVar10 || (int)uVar4 < 0 != bVar11) {
    uVar5 = uVar5 | uVar2 >> (uVar9 & 0xff);
    uVar2 = uVar2 << (uVar3 & 0xff);
  }
LAB_420d0274:
  if ((int)uVar7 <= iVar8) {
    return CONCAT44(uVar5 + (iVar8 - uVar7) * 0x100000,uVar2);
  }
  uVar9 = ~(iVar8 - uVar7);
  if (0x1e < (int)uVar9) {
    return (ulonglong)(uVar5 >> (uVar9 - 0x1f & 0xff));
  }
  if (uVar9 - 0x13 == 0 || (int)(uVar9 - 0x1f) < -0xc) {
    uVar9 = uVar9 + 1;
    return CONCAT44(uVar5 >> (uVar9 & 0xff),uVar2 >> (uVar9 & 0xff) | uVar5 << (0x20 - uVar9 & 0xff)
                   );
  }
  uVar9 = 0xc - (uVar9 - 0x13);
  return (ulonglong)(uVar2 >> (0x20 - uVar9 & 0xff) | uVar5 << (uVar9 & 0xff));
}

ulonglong __floatdidf(uint param_1,uint param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  bool bVar12;

  if (param_1 == 0 && param_2 == 0) {
    return CONCAT44(param_2,param_1);
  }
  uVar9 = param_2 & 0x80000000;
  uVar3 = param_2;
  if ((int)uVar9 < 0) {
    bVar11 = param_1 != 0;
    param_1 = -param_1;
    uVar3 = -param_2 - (uint)bVar11;
  }
  iVar8 = 0x432;
  uVar10 = 0;
  if (uVar3 >> 0x16 != 0) {
    iVar8 = 3;
    if (uVar3 >> 0x19 != 0) {
      iVar8 = 6;
    }
    if (uVar3 >> 0x1c != 0) {
      iVar8 = iVar8 + 3;
    }
    uVar5 = iVar8 - ((int)uVar3 >> 0x1f);
    uVar10 = param_1 << (0x20 - uVar5 & 0xff);
    param_1 = param_1 >> (uVar5 & 0xff) | uVar3 << (0x20 - uVar5 & 0xff);
    uVar3 = uVar3 >> (uVar5 & 0xff);
    iVar8 = uVar5 + 0x432;
  }
  if (0xfffff < uVar3) {
    if (0x1fffff < uVar3) {
      uVar5 = uVar3 & 1;
      uVar3 = uVar3 >> 1;
      bVar1 = (byte)param_1;
      param_1 = (uint)(uVar5 != 0) << 0x1f | param_1 >> 1;
      uVar10 = (uint)(bVar1 & 1) << 0x1f | uVar10 >> 1;
      iVar8 = iVar8 + 1;
      if (0xffbfffff < (uint)(iVar8 * 0x200000)) {
        return (ulonglong)(uVar9 | 0x7ff00000) << 0x20;
      }
    }
LAB_420d01fc:
    bVar11 = 0x7fffffff < uVar10;
    if (uVar10 == 0x80000000) {
      bVar11 = (param_1 & 1) != 0;
    }
    return CONCAT44(uVar3 + iVar8 * 0x100000 + (uint)CARRY4(param_1,(uint)bVar11) | uVar9,
                    param_1 + bVar11);
  }
  bVar12 = (uVar10 & 0x80000000) != 0;
  uVar10 = uVar10 << 1;
  uVar5 = param_1 * 2;
  bVar11 = CARRY4(param_1,param_1);
  param_1 = param_1 * 2 + (uint)bVar12;
  uVar3 = uVar3 * 2 + (uint)(bVar11 || CARRY4(uVar5,(uint)bVar12));
  bVar11 = iVar8 != 0;
  iVar8 = iVar8 + -1;
  if (bVar11 && 0xfffff < uVar3) goto LAB_420d01fc;
  uVar2 = param_1;
  uVar5 = uVar3;
  if (uVar3 == 0) {
    uVar2 = 0;
    uVar5 = param_1;
  }
  iVar6 = LZCOUNT(uVar5);
  if (uVar3 == 0) {
    iVar6 = iVar6 + 0x20;
  }
  uVar7 = iVar6 - 0xb;
  bVar12 = SBORROW4(uVar7,0x20);
  uVar3 = iVar6 - 0x2b;
  bVar11 = uVar3 == 0;
  uVar4 = uVar3;
  if ((int)uVar7 < 0x20) {
    bVar12 = SCARRY4(uVar3,0xc);
    uVar4 = iVar6 - 0x1f;
    bVar11 = uVar4 == 0;
    if (!bVar11 && -0xd < (int)uVar3) {
      uVar2 = uVar5 << (uVar7 & 0xff);
      uVar5 = uVar5 >> (0xc - uVar4 & 0xff);
      goto LAB_420d0274;
    }
    uVar3 = uVar7;
  }
  if (bVar11 || (int)uVar4 < 0 != bVar12) {
    uVar10 = 0x20 - uVar3;
  }
  uVar5 = uVar5 << (uVar3 & 0xff);
  if (bVar11 || (int)uVar4 < 0 != bVar12) {
    uVar5 = uVar5 | uVar2 >> (uVar10 & 0xff);
    uVar2 = uVar2 << (uVar3 & 0xff);
  }
LAB_420d0274:
  if ((int)uVar7 <= iVar8) {
    return CONCAT44(uVar5 + (iVar8 - uVar7) * 0x100000 | uVar9,uVar2);
  }
  uVar3 = ~(iVar8 - uVar7);
  if (0x1e < (int)uVar3) {
    return CONCAT44(param_2,uVar5 >> (uVar3 - 0x1f & 0xff)) & 0x80000000ffffffff;
  }
  if (uVar3 - 0x13 == 0 || (int)(uVar3 - 0x1f) < -0xc) {
    uVar3 = uVar3 + 1;
    return CONCAT44(uVar9 | uVar5 >> (uVar3 & 0xff),
                    uVar2 >> (uVar3 & 0xff) | uVar5 << (0x20 - uVar3 & 0xff));
  }
  uVar3 = 0xc - (uVar3 - 0x13);
  return CONCAT44(param_2,uVar2 >> (0x20 - uVar3 & 0xff) | uVar5 << (uVar3 & 0xff)) &
         0x80000000ffffffff;
}

ulonglong __muldf3(undefined4 param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  uint extraout_r2;
  uint extraout_r3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint unaff_r5;
  uint uVar7;
  uint uVar8;
  uint extraout_r12;
  uint uVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  ulonglong uVar13;

  uVar13 = CONCAT44(param_2,param_1);
  uVar8 = 0x7ff;
  uVar4 = param_2 >> 0x14 & 0x7ff;
  bVar10 = uVar4 == 0;
  if (!bVar10) {
    unaff_r5 = param_4 >> 0x14 & 0x7ff;
    bVar10 = unaff_r5 == 0;
  }
  if (!bVar10) {
    bVar10 = uVar4 == 0x7ff;
  }
  if (!bVar10) {
    bVar10 = unaff_r5 == 0x7ff;
  }
  if (bVar10) {
    uVar13 = FUN_420d0638();
    param_3 = extraout_r2;
    param_4 = extraout_r3;
    uVar8 = extraout_r12;
  }
  uVar3 = (uint)(uVar13 >> 0x20);
  uVar7 = (uint)uVar13;
  iVar5 = uVar4 + unaff_r5;
  uVar4 = uVar3 ^ param_4;
  uVar3 = uVar3 & ~(uVar8 << 0x15);
  param_4 = param_4 & ~(uVar8 << 0x15);
  bVar10 = (uVar3 & 0xfffff) == 0;
  bVar11 = uVar7 == 0 && bVar10;
  if (uVar7 != 0 || !bVar10) {
    bVar11 = param_3 == 0 && (param_4 & 0xfffff) == 0;
  }
  uVar3 = uVar3 | 0x100000;
  param_4 = param_4 | 0x100000;
  if (bVar11) {
    uVar7 = uVar7 | param_3;
    param_4 = (uVar4 & 0x80000000 | uVar3) ^ param_4;
    uVar4 = uVar8 >> 1;
    bVar11 = SBORROW4(iVar5,uVar4);
    uVar6 = iVar5 - uVar4;
    bVar10 = uVar6 == 0;
    uVar3 = uVar6;
    if (!bVar10 && (int)uVar4 <= iVar5) {
      bVar11 = SBORROW4(uVar8,uVar6);
      uVar3 = uVar8 - uVar6;
      bVar10 = uVar8 == uVar6;
    }
    if (!bVar10 && (int)uVar3 < 0 == bVar11) {
      return CONCAT44(param_4 | uVar6 * 0x100000,uVar7);
    }
    param_4 = param_4 | 0x100000;
    uVar4 = 0;
    bVar11 = SBORROW4(uVar6,1);
    uVar6 = uVar6 - 1;
    bVar10 = uVar6 == 0;
    uVar8 = uVar6;
  }
  else {
    uVar1 = (uVar13 & 0xffffffff) * (ulonglong)param_3;
    uVar13 = (uVar13 & 0xffffffff) * (ulonglong)param_4 +
             (ulonglong)uVar3 * (ulonglong)param_3 + (uVar1 >> 0x20);
    uVar9 = (uint)uVar13;
    lVar2 = (ulonglong)uVar3 * (ulonglong)param_4 + (uVar13 >> 0x20);
    uVar8 = (uint)lVar2;
    uVar7 = (uint)((ulonglong)lVar2 >> 0x20);
    if ((int)uVar1 != 0) {
      uVar9 = uVar9 | 1;
    }
    uVar6 = (iVar5 + -0x3ff) - (uint)(uVar7 < 0x200);
    if (uVar7 < 0x200) {
      bVar10 = (uVar9 & 0x80000000) != 0;
      uVar9 = uVar9 << 1;
      lVar2 = CONCAT44(uVar7 * 2 + (uint)(CARRY4(uVar8,uVar8) || CARRY4(uVar8 * 2,(uint)bVar10)),
                       uVar8 * 2 + (uint)bVar10);
    }
    param_4 = uVar4 & 0x80000000 | (int)((ulonglong)lVar2 >> 0x20) << 0xb | (uint)lVar2 >> 0x15;
    uVar7 = (uint)lVar2 << 0xb | uVar9 >> 0x15;
    uVar4 = uVar9 * 0x800;
    bVar12 = 0xfc < uVar6;
    bVar11 = SBORROW4(uVar6,0xfd);
    uVar3 = uVar6 - 0xfd;
    bVar10 = uVar3 == 0;
    uVar8 = uVar3;
    if (bVar12 && !bVar10) {
      bVar12 = 0x6ff < uVar3;
      bVar11 = SBORROW4(uVar3,0x700);
      uVar8 = uVar6 - 0x7fd;
      bVar10 = uVar3 == 0x700;
    }
    if (!bVar12 || bVar10) {
      bVar10 = 0x7fffffff < uVar4;
      if (uVar4 == 0x80000000) {
        bVar10 = (uVar9 >> 0x15 & 1) != 0;
      }
      return CONCAT44(param_4 + uVar6 * 0x100000 + (uint)CARRY4(uVar7,(uint)bVar10),uVar7 + bVar10);
    }
  }
  if (!bVar10 && (int)uVar8 < 0 == bVar11) {
    return (ulonglong)(param_4 & 0x80000000 | 0x7ff00000) << 0x20;
  }
  if ((int)uVar6 < -0x35) {
    return (ulonglong)(param_4 & 0x80000000) << 0x20;
  }
  uVar8 = -uVar6;
  uVar3 = uVar8 - 0x20;
  if (0x1f < (int)uVar8) {
    uVar6 = uVar7 >> (uVar3 & 0xff) | param_4 << (0x20 - uVar3 & 0xff);
    uVar8 = (param_4 >> (uVar3 & 0xff) & ~((param_4 & 0x80000000) >> (uVar3 & 0xff))) -
            ((int)uVar6 >> 0x1f);
    if ((uVar4 == 0 && uVar7 << (0x20 - uVar3 & 0xff) == 0) && (uVar6 & 0x7fffffff) == 0) {
      uVar8 = uVar8 & ~(uVar6 >> 0x1f);
    }
    return CONCAT44(param_4,uVar8) & 0x80000000ffffffff;
  }
  if (uVar8 - 0x14 == 0 || (int)uVar3 < -0xc) {
    uVar9 = uVar7 << (uVar6 + 0x20 & 0xff);
    uVar7 = uVar7 >> (uVar8 & 0xff) | param_4 << (uVar6 + 0x20 & 0xff);
    uVar3 = uVar7 + -((int)uVar9 >> 0x1f);
    if (uVar4 == 0 && (uVar9 & 0x7fffffff) == 0) {
      uVar3 = uVar3 & ~(uVar9 >> 0x1f);
    }
    return CONCAT44((param_4 & 0x80000000) +
                    ((param_4 & 0x7fffffff) >> (uVar8 & 0xff)) +
                    (uint)CARRY4(uVar7,-((int)uVar9 >> 0x1f)),uVar3);
  }
  uVar8 = 0xc - (uVar8 - 0x14);
  uVar3 = uVar7 << (uVar8 & 0xff);
  uVar8 = uVar7 >> (0x20 - uVar8 & 0xff) | param_4 << (uVar8 & 0xff);
  uVar7 = uVar8 + -((int)uVar3 >> 0x1f);
  if (uVar4 == 0 && (uVar3 & 0x7fffffff) == 0) {
    uVar7 = uVar7 & ~(uVar3 >> 0x1f);
  }
  return CONCAT44((param_4 & 0x80000000) + (uint)CARRY4(uVar8,-((int)uVar3 >> 0x1f)),uVar7);
}

ulonglong FUN_420d0638(uint param_1,uint param_2,uint param_3,uint param_4)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint unaff_r4;
  uint uVar4;
  uint uVar5;
  uint in_r12;
  bool bVar6;

  uVar4 = in_r12 & param_4 >> 0x14;
  if (unaff_r4 == in_r12 || uVar4 == in_r12) {
    bVar1 = (param_2 & 0x7fffffff) == 0;
    bVar6 = param_1 == 0 && bVar1;
    uVar5 = param_4;
    uVar2 = param_3;
    if (param_1 != 0 || !bVar1) {
      bVar6 = param_3 == 0 && (param_4 & 0x7fffffff) == 0;
      uVar5 = param_2;
      uVar2 = param_1;
    }
    uVar3 = uVar5;
    if (((bVar6) || ((unaff_r4 == in_r12 && (uVar2 != 0 || (uVar5 & 0xfffff) != 0)))) ||
       ((uVar4 == in_r12 &&
        (uVar2 = param_3, uVar3 = param_4, param_3 != 0 || (param_4 & 0xfffff) != 0)))) {
      return CONCAT44(uVar3,uVar2) | 0x7ff8000000000000;
    }
    return (ulonglong)((uVar5 ^ param_4) & 0x80000000 | 0x7ff00000) << 0x20;
  }
  bVar1 = (param_2 & 0x7fffffff) == 0;
  bVar6 = param_1 == 0 && bVar1;
  if (param_1 != 0 || !bVar1) {
    bVar6 = param_3 == 0 && (param_4 & 0x7fffffff) == 0;
  }
  if (bVar6) {
    return (ulonglong)((param_2 ^ param_4) & 0x80000000) << 0x20;
  }
  if (unaff_r4 == 0) {
    uVar5 = param_2 & 0x80000000;
    do {
      uVar2 = param_1 & 0x80000000;
      param_1 = param_1 << 1;
      param_2 = param_2 * 2 + (uint)(uVar2 != 0);
    } while ((param_2 & 0x100000) == 0);
    param_2 = param_2 | uVar5;
    if (uVar4 != 0) {
      return CONCAT44(param_2,param_1);
    }
  }
  do {
    uVar4 = param_3 & 0x80000000;
    param_3 = param_3 << 1;
    param_4 = param_4 * 2 + (uint)(uVar4 != 0);
  } while ((param_4 & 0x100000) == 0);
  return CONCAT44(param_2,param_1);
}

ulonglong __aeabi_ddiv(undefined4 param_1,uint param_2,uint param_3,uint param_4)

{
  uint extraout_r2;
  uint uVar1;
  uint extraout_r3;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint unaff_r5;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint extraout_r12;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  undefined8 uVar15;

  uVar15 = CONCAT44(param_2,param_1);
  uVar11 = 0x7ff;
  uVar5 = param_2 >> 0x14 & 0x7ff;
  bVar12 = uVar5 == 0;
  if (!bVar12) {
    unaff_r5 = param_4 >> 0x14 & 0x7ff;
    bVar12 = unaff_r5 == 0;
  }
  if (!bVar12) {
    bVar12 = uVar5 == 0x7ff;
  }
  if (!bVar12) {
    bVar12 = unaff_r5 == 0x7ff;
  }
  if (bVar12) {
    uVar15 = FUN_420d081e();
    param_3 = extraout_r2;
    param_4 = extraout_r3;
    uVar11 = extraout_r12;
  }
  uVar7 = (uint)((ulonglong)uVar15 >> 0x20);
  uVar9 = (uint)uVar15;
  iVar6 = uVar5 - unaff_r5;
  if (param_3 == 0 && (param_4 & 0xfffff) == 0) {
    uVar5 = (uVar7 ^ param_4) & 0x80000000 | uVar7 & 0xfffff;
    bVar13 = SCARRY4(iVar6,uVar11 >> 1);
    uVar7 = iVar6 + (uVar11 >> 1);
    bVar12 = (int)uVar7 < 0;
    bVar14 = uVar7 == 0;
    if (!bVar14 && bVar12 == bVar13) {
      bVar13 = SBORROW4(uVar11,uVar7);
      bVar12 = (int)(uVar11 - uVar7) < 0;
      bVar14 = uVar11 == uVar7;
    }
    if (!bVar14 && bVar12 == bVar13) {
      return CONCAT44(uVar5 | uVar7 * 0x100000,uVar9);
    }
    uVar5 = uVar5 | 0x100000;
    uVar2 = 0;
    bVar14 = SBORROW4(uVar7,1);
    uVar7 = uVar7 - 1;
    bVar12 = uVar7 == 0;
    uVar11 = uVar7;
  }
  else {
    uVar2 = (param_4 & 0xfffff) << 8 | 0x10000000 | param_3 >> 0x18;
    uVar11 = param_3 << 8;
    uVar8 = (uVar7 & 0xfffff) << 8 | 0x10000000 | uVar9 >> 0x18;
    uVar9 = uVar9 * 0x100;
    uVar5 = (uVar7 ^ param_4) & 0x80000000;
    bVar12 = uVar2 <= uVar8;
    if (uVar8 == uVar2) {
      bVar12 = uVar11 <= uVar9;
    }
    iVar6 = iVar6 + (uint)bVar12;
    uVar7 = iVar6 + 0x3fd;
    if (bVar12 == false) {
      uVar2 = uVar2 >> 1;
      uVar11 = (uint)((param_3 >> 0x18 & 1) != 0) << 0x1f | (param_3 & 0xffffff) << 7;
    }
    uVar10 = uVar9 - uVar11;
    uVar8 = (uVar8 - uVar2) - (uint)(uVar9 < uVar11);
    uVar3 = uVar2 >> 1;
    uVar1 = (uint)((uVar2 & 1) != 0) << 0x1f | uVar11 >> 1;
    uVar9 = 0x100000;
    uVar11 = 0x80000;
    while( true ) {
      bVar12 = uVar1 <= uVar10;
      if (uVar3 < uVar8 || uVar8 - uVar3 < (uint)bVar12) {
        uVar10 = uVar10 - uVar1;
        uVar9 = uVar9 | uVar11;
        uVar8 = (uVar8 - uVar3) - (uint)!bVar12;
      }
      uVar4 = uVar3 >> 1;
      uVar2 = (uint)((uVar3 & 1) != 0) << 0x1f | uVar1 >> 1;
      bVar12 = uVar2 <= uVar10;
      if (uVar4 < uVar8 || uVar8 - uVar4 < (uint)bVar12) {
        uVar10 = uVar10 - uVar2;
        uVar9 = uVar9 | uVar11 >> 1;
        uVar8 = (uVar8 - uVar4) - (uint)!bVar12;
      }
      uVar1 = uVar3 >> 2;
      uVar4 = (uint)((uVar4 & 1) != 0) << 0x1f | uVar2 >> 1;
      bVar12 = uVar4 <= uVar10;
      if (uVar1 < uVar8 || uVar8 - uVar1 < (uint)bVar12) {
        uVar10 = uVar10 - uVar4;
        uVar9 = uVar9 | uVar11 >> 2;
        uVar8 = (uVar8 - uVar1) - (uint)!bVar12;
      }
      uVar3 = uVar3 >> 3;
      uVar1 = (uint)((uVar1 & 1) != 0) << 0x1f | uVar4 >> 1;
      bVar12 = uVar1 <= uVar10;
      if (uVar3 < uVar8 || uVar8 - uVar3 < (uint)bVar12) {
        uVar10 = uVar10 - uVar1;
        uVar9 = uVar9 | uVar11 >> 3;
        uVar8 = (uVar8 - uVar3) - (uint)!bVar12;
      }
      uVar2 = uVar8 | uVar10;
      if (uVar2 == 0) break;
      uVar8 = uVar8 << 4 | uVar10 >> 0x1c;
      uVar10 = uVar10 << 4;
      uVar3 = uVar3 << 3 | uVar1 >> 0x1d;
      uVar1 = (uVar4 >> 1) << 3;
      uVar11 = uVar11 >> 4;
      if (uVar11 == 0) {
        if ((uVar5 & 0x100000) != 0) goto LAB_420d07ce;
        uVar5 = uVar5 | uVar9;
        uVar9 = 0;
        uVar11 = 0x80000000;
      }
    }
    if ((uVar5 & 0x100000) == 0) {
      uVar5 = uVar5 | uVar9;
      uVar9 = 0;
    }
LAB_420d07ce:
    bVar13 = 0xfc < uVar7;
    bVar14 = SBORROW4(uVar7,0xfd);
    uVar4 = iVar6 + 0x300;
    bVar12 = uVar4 == 0;
    uVar11 = uVar4;
    if (bVar13 && !bVar12) {
      bVar13 = 0x6ff < uVar4;
      bVar14 = SBORROW4(uVar4,0x700);
      uVar11 = iVar6 - 0x400;
      bVar12 = uVar4 == 0x700;
    }
    if (!bVar13 || bVar12) {
      bVar12 = uVar3 <= uVar8;
      if (uVar8 == uVar3) {
        bVar12 = uVar1 <= uVar10;
      }
      if (uVar8 == uVar3 && uVar10 == uVar1) {
        bVar12 = (uVar9 & 1) != 0;
      }
      return CONCAT44(uVar5 + uVar7 * 0x100000 + (uint)CARRY4(uVar9,(uint)bVar12),uVar9 + bVar12);
    }
  }
  if (!bVar12 && (int)uVar11 < 0 == bVar14) {
    return (ulonglong)(uVar5 & 0x80000000 | 0x7ff00000) << 0x20;
  }
  if ((int)uVar7 < -0x35) {
    return (ulonglong)(uVar5 & 0x80000000) << 0x20;
  }
  uVar11 = -uVar7;
  uVar8 = uVar11 - 0x20;
  if (0x1f < (int)uVar11) {
    uVar7 = uVar9 >> (uVar8 & 0xff) | uVar5 << (0x20 - uVar8 & 0xff);
    uVar11 = (uVar5 >> (uVar8 & 0xff) & ~((uVar5 & 0x80000000) >> (uVar8 & 0xff))) -
             ((int)uVar7 >> 0x1f);
    if ((uVar2 == 0 && uVar9 << (0x20 - uVar8 & 0xff) == 0) && (uVar7 & 0x7fffffff) == 0) {
      uVar11 = uVar11 & ~(uVar7 >> 0x1f);
    }
    return CONCAT44(uVar5,uVar11) & 0x80000000ffffffff;
  }
  if (uVar11 - 0x14 == 0 || (int)uVar8 < -0xc) {
    uVar8 = uVar9 << (uVar7 + 0x20 & 0xff);
    uVar9 = uVar9 >> (uVar11 & 0xff) | uVar5 << (uVar7 + 0x20 & 0xff);
    uVar7 = uVar9 + -((int)uVar8 >> 0x1f);
    if (uVar2 == 0 && (uVar8 & 0x7fffffff) == 0) {
      uVar7 = uVar7 & ~(uVar8 >> 0x1f);
    }
    return CONCAT44((uVar5 & 0x80000000) +
                    ((uVar5 & 0x7fffffff) >> (uVar11 & 0xff)) +
                    (uint)CARRY4(uVar9,-((int)uVar8 >> 0x1f)),uVar7);
  }
  uVar11 = 0xc - (uVar11 - 0x14);
  uVar7 = uVar9 << (uVar11 & 0xff);
  uVar11 = uVar9 >> (0x20 - uVar11 & 0xff) | uVar5 << (uVar11 & 0xff);
  uVar9 = uVar11 + -((int)uVar7 >> 0x1f);
  if (uVar2 == 0 && (uVar7 & 0x7fffffff) == 0) {
    uVar9 = uVar9 & ~(uVar7 >> 0x1f);
  }
  return CONCAT44((uVar5 & 0x80000000) + (uint)CARRY4(uVar11,-((int)uVar7 >> 0x1f)),uVar9);
}

ulonglong FUN_420d081e(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  bool bVar2;
  uint unaff_r4;
  uint uVar3;
  uint uVar4;
  uint in_r12;
  bool bVar5;

  uVar3 = in_r12 & param_4 >> 0x14;
  if (unaff_r4 != in_r12 || uVar3 != in_r12) {
    if (unaff_r4 == in_r12) {
      if (param_1 == 0 && (param_2 & 0xfffff) == 0) {
        if (uVar3 != in_r12) {
LAB_420d0690:
          return (ulonglong)((param_2 ^ param_4) & 0x80000000 | 0x7ff00000) << 0x20;
        }
        param_1 = param_3;
        param_2 = param_4;
      }
    }
    else if (uVar3 == in_r12) {
      if (param_3 == 0 && (param_4 & 0xfffff) == 0) {
LAB_420d0654:
        return (ulonglong)((param_2 ^ param_4) & 0x80000000) << 0x20;
      }
      param_1 = param_3;
      param_2 = param_4;
    }
    else {
      bVar2 = (param_2 & 0x7fffffff) == 0;
      bVar5 = param_1 == 0 && bVar2;
      if (param_1 != 0 || !bVar2) {
        bVar5 = param_3 == 0 && (param_4 & 0x7fffffff) == 0;
      }
      if (!bVar5) {
        if (unaff_r4 == 0) {
          uVar4 = param_2 & 0x80000000;
          do {
            uVar1 = param_1 & 0x80000000;
            param_1 = param_1 << 1;
            param_2 = param_2 * 2 + (uint)(uVar1 != 0);
          } while ((param_2 & 0x100000) == 0);
          param_2 = param_2 | uVar4;
          if (uVar3 != 0) {
            return CONCAT44(param_2,param_1);
          }
        }
        do {
          uVar3 = param_3 & 0x80000000;
          param_3 = param_3 << 1;
          param_4 = param_4 * 2 + (uint)(uVar3 != 0);
        } while ((param_4 & 0x100000) == 0);
        return CONCAT44(param_2,param_1);
      }
      if (param_1 != 0 || (param_2 & 0x7fffffff) != 0) goto LAB_420d0690;
      if (param_3 != 0 || (param_4 & 0x7fffffff) != 0) goto LAB_420d0654;
    }
  }
  return CONCAT44(param_2,param_1) | 0x7ff8000000000000;
}

uint __gedf2(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;

  if (((int)(param_2 << 1) >> 0x15 == -1 || (int)(param_4 << 1) >> 0x15 == -1) &&
     ((((int)(param_2 << 1) >> 0x15 == -1 && (param_1 != 0 || (param_2 & 0xfffff) != 0)) ||
      (((int)(param_4 << 1) >> 0x15 == -1 && (param_3 != 0 || (param_4 & 0xfffff) != 0)))))) {
    return 0xffffffff;
  }
  bVar2 = (param_2 & 0x7fffffff) == 0;
  bVar3 = param_1 == 0 && bVar2;
  if (param_1 == 0 && bVar2) {
    bVar3 = param_3 == 0 && (param_4 & 0x7fffffff) == 0;
  }
  if (!bVar3) {
    bVar3 = param_2 == param_4;
  }
  if (bVar3 && param_1 == param_3) {
    return 0;
  }
  uVar1 = param_2 ^ param_4;
  bVar2 = uVar1 == 0;
  if (-1 < (int)uVar1) {
    bVar2 = param_2 == param_4;
  }
  bVar3 = -1 < (int)uVar1 && param_4 <= param_2;
  if (bVar2) {
    bVar3 = param_3 <= param_1;
  }
  param_4 = (int)param_4 >> 0x1f;
  if (!bVar3) {
    param_4 = ~param_4;
  }
  return param_4 | 1;
}

uint __ltdf2(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;

  if (((int)(param_2 << 1) >> 0x15 == -1 || (int)(param_4 << 1) >> 0x15 == -1) &&
     ((((int)(param_2 << 1) >> 0x15 == -1 && (param_1 != 0 || (param_2 & 0xfffff) != 0)) ||
      (((int)(param_4 << 1) >> 0x15 == -1 && (param_3 != 0 || (param_4 & 0xfffff) != 0)))))) {
    return 1;
  }
  bVar2 = (param_2 & 0x7fffffff) == 0;
  bVar3 = param_1 == 0 && bVar2;
  if (param_1 == 0 && bVar2) {
    bVar3 = param_3 == 0 && (param_4 & 0x7fffffff) == 0;
  }
  if (!bVar3) {
    bVar3 = param_2 == param_4;
  }
  if (bVar3 && param_1 == param_3) {
    return 0;
  }
  uVar1 = param_2 ^ param_4;
  bVar2 = uVar1 == 0;
  if (-1 < (int)uVar1) {
    bVar2 = param_2 == param_4;
  }
  bVar3 = -1 < (int)uVar1 && param_4 <= param_2;
  if (bVar2) {
    bVar3 = param_3 <= param_1;
  }
  param_4 = (int)param_4 >> 0x1f;
  if (!bVar3) {
    param_4 = ~param_4;
  }
  return param_4 | 1;
}

uint __nedf2(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;

  if (((int)(param_2 << 1) >> 0x15 == -1 || (int)(param_4 << 1) >> 0x15 == -1) &&
     ((((int)(param_2 << 1) >> 0x15 == -1 && (param_1 != 0 || (param_2 & 0xfffff) != 0)) ||
      (((int)(param_4 << 1) >> 0x15 == -1 && (param_3 != 0 || (param_4 & 0xfffff) != 0)))))) {
    return 1;
  }
  bVar2 = (param_2 & 0x7fffffff) == 0;
  bVar3 = param_1 == 0 && bVar2;
  if (param_1 == 0 && bVar2) {
    bVar3 = param_3 == 0 && (param_4 & 0x7fffffff) == 0;
  }
  if (!bVar3) {
    bVar3 = param_2 == param_4;
  }
  if (bVar3 && param_1 == param_3) {
    return 0;
  }
  uVar1 = param_2 ^ param_4;
  bVar2 = uVar1 == 0;
  if (-1 < (int)uVar1) {
    bVar2 = param_2 == param_4;
  }
  bVar3 = -1 < (int)uVar1 && param_4 <= param_2;
  if (bVar2) {
    bVar3 = param_3 <= param_1;
  }
  param_4 = (int)param_4 >> 0x1f;
  if (!bVar3) {
    param_4 = ~param_4;
  }
  return param_4 | 1;
}

void __aeabi_cdrcmple(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  __aeabi_cdcmple(param_3,param_4,param_1,param_2);
  return;
}

undefined4 __aeabi_cdcmple(undefined4 param_1)

{
  __nedf2();
  return param_1;
}

bool __aeabi_dcmpeq(void)

{
  char in_ZR;

  __aeabi_cdcmple();
  return in_ZR != '\0';
}

bool __aeabi_dcmplt(void)

{
  char in_CY;

  __aeabi_cdcmple();
  return in_CY == '\0';
}

bool __aeabi_dcmple(void)

{
  undefined1 in_ZR;
  undefined1 in_CY;

  __aeabi_cdcmple();
  return !(bool)in_CY || (bool)in_ZR;
}

bool __aeabi_dcmpge(void)

{
  undefined1 in_ZR;
  undefined1 in_CY;

  __aeabi_cdrcmple();
  return !(bool)in_CY || (bool)in_ZR;
}

bool __aeabi_dcmpgt(void)

{
  char in_CY;

  __aeabi_cdrcmple();
  return in_CY == '\0';
}

undefined4 __unorddf2(int param_1,uint param_2,int param_3,uint param_4)

{
  if ((((int)(param_2 << 1) >> 0x15 == -1) && (param_1 != 0 || (param_2 & 0xfffff) != 0)) ||
     (((int)(param_4 << 1) >> 0x15 == -1 && (param_3 != 0 || (param_4 & 0xfffff) != 0)))) {
    return 1;
  }
  return 0;
}

uint __fixdfsi(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  iVar2 = param_2 * 2 + 0x200000;
  if (param_2 * 2 < 0xffe00000) {
    if (-1 < iVar2) {
      return 0;
    }
    uVar1 = iVar2 >> 0x15;
    uVar3 = -uVar1 - 0x3e1;
    if (uVar1 < 0xfffffc20 && uVar3 != 0) {
      uVar1 = (param_2 << 0xb | 0x80000000 | param_1 >> 0x15) >> (uVar3 & 0xff);
      if ((param_2 & 0x80000000) != 0) {
        uVar1 = -uVar1;
      }
      return uVar1;
    }
  }
  else if (param_1 != 0 || (param_2 & 0xfffff) != 0) {
    return 0;
  }
  param_2 = param_2 & 0x80000000;
  if (param_2 == 0) {
    param_2 = 0x7fffffff;
  }
  return param_2;
}

uint __aeabi_d2uiz(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;

  if ((param_2 & 0x80000000) != 0) {
    return 0;
  }
  iVar1 = param_2 * 2 + 0x200000;
  if (param_2 * 2 < 0xffe00000) {
    if (-1 < iVar1) {
      return 0;
    }
    uVar2 = -(iVar1 >> 0x15) - 0x3e1;
    if (-1 < (int)uVar2) {
      return (param_2 << 0xb | 0x80000000 | param_1 >> 0x15) >> (uVar2 & 0xff);
    }
  }
  else if (param_1 != 0 || (param_2 & 0xfffff) != 0) {
    return 0;
  }
  return 0xffffffff;
}

uint __aeabi_d2f(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint in_r12;
  bool bVar4;
  bool bVar5;

  uVar2 = param_2 * 2;
  bVar5 = uVar2 < 0x70000000;
  uVar3 = uVar2 + 0x90000000;
  uVar1 = uVar3;
  if (!bVar5) {
    in_r12 = uVar2 + 0x8fe00000;
    uVar1 = in_r12;
  }
  bVar4 = uVar1 == 0;
  if (!bVar5 && uVar3 >= 0x200000) {
    bVar4 = in_r12 == 0x1fc00000;
  }
  if (((bVar5 || uVar3 < 0x200000) || 0x1fc00000 < in_r12) || bVar4) {
    if ((param_2 & 0x40000000) != 0) {
      if (((int)uVar2 >> 0x15 == -1) && (param_1 != 0 || (param_2 & 0xfffff) != 0)) {
        return 0x7fc00000;
      }
      return param_2 & 0x80000000 | 0x7f800000;
    }
    if ((int)uVar3 < -0x2e00000) {
      return param_2 & 0x80000000;
    }
    uVar2 = 0x18 - (uVar2 + 0x92e00000 >> 0x15);
    uVar1 = param_1 >> (uVar2 & 0xff);
    if (param_1 << (0x20 - uVar2 & 0xff) != 0) {
      uVar1 = uVar1 | 1;
    }
    uVar3 = param_2 & 0x1fffff | 0x100000;
    param_1 = uVar1 | uVar3 << (0x20 - uVar2 & 0xff);
    uVar3 = (uVar3 >> (uVar2 & 0xff)) << 1;
  }
  uVar1 = (param_2 & 0x80000000 | param_1 >> 0x1d) + uVar3 * 4 + (uint)(0x7fffffff < param_1 * 8);
  if (param_1 * 8 == 0x80000000) {
    uVar1 = uVar1 & 0xfffffffe;
  }
  return uVar1;
}

uint __aeabi_fneg(uint param_1)

{
  return param_1 ^ 0x80000000;
}

void __aeabi_frsub(uint param_1)

{
  __addsf3(param_1 ^ 0x80000000);
  return;
}

uint __aeabi_fsub(uint param_1,uint param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;

  uVar3 = param_2 ^ 0x80000000;
  uVar5 = param_1 << 1;
  bVar8 = uVar5 == 0;
  if (!bVar8) {
    param_4 = param_2 << 1;
    bVar8 = param_4 == 0;
  }
  if (!bVar8) {
    bVar8 = uVar5 == param_4;
  }
  iVar1 = (int)uVar5 >> 0x18;
  if (!bVar8) {
    bVar8 = iVar1 == -1;
  }
  if (!bVar8) {
    bVar8 = (int)param_4 >> 0x18 == -1;
  }
  if (bVar8) {
    iVar2 = (int)(param_2 << 1) >> 0x18;
    if (iVar1 == -1 || iVar2 == -1) {
      uVar5 = uVar3;
      if (iVar1 == -1) {
        uVar5 = param_1;
      }
      if (iVar1 != -1 || iVar2 != -1) {
        uVar3 = uVar5;
      }
      if (((uVar5 & 0x7fffff) != 0 || (uVar3 & 0x7fffff) != 0) || uVar5 != uVar3) {
        uVar5 = uVar5 | 0x400000;
      }
      return uVar5;
    }
    if (((param_1 ^ param_2) & 0x7fffffff) != 0) {
      if (uVar5 == 0) {
        param_1 = uVar3;
      }
      return param_1;
    }
    if (param_1 != uVar3) {
      return 0;
    }
    if ((uVar5 & 0xff000000) == 0) {
      uVar3 = param_1 << 1;
      if ((param_1 & 0x80000000) != 0) {
        uVar3 = uVar3 | 0x80000000;
      }
      return uVar3;
    }
    if (uVar5 < 0xfe000000) {
      return param_1 + 0x800000;
    }
    param_1 = param_1 & 0x80000000;
LAB_420d0c36:
    return param_1 | 0x7f800000;
  }
  uVar6 = (param_1 & 0x7fffffff) >> 0x17;
  param_4 = param_4 >> 0x18;
  uVar5 = param_4 - uVar6;
  uVar4 = uVar3;
  uVar7 = uVar6;
  if (uVar5 != 0 && uVar6 <= param_4) {
    uVar7 = uVar6 + uVar5;
    uVar4 = param_1;
    param_1 = uVar3;
  }
  if (param_4 < uVar6) {
    uVar5 = -uVar5;
  }
  if (0x19 < uVar5) {
    return param_1;
  }
  uVar3 = param_1 & 0xffffff | 0x800000;
  if ((param_1 & 0x80000000) != 0) {
    uVar3 = -uVar3;
  }
  uVar6 = uVar4 & 0xffffff | 0x800000;
  if ((uVar4 & 0x80000000) != 0) {
    uVar6 = -uVar6;
  }
  if (uVar7 == uVar5) {
    uVar6 = uVar6 ^ 0x800000;
    if (uVar7 == 0) {
      uVar3 = uVar3 ^ 0x800000;
      uVar7 = 1;
    }
    else {
      uVar5 = uVar5 - 1;
    }
  }
  uVar3 = uVar3 + ((int)uVar6 >> (uVar5 & 0xff));
  uVar6 = uVar6 << (0x20 - uVar5 & 0xff);
  param_1 = uVar3 & 0x80000000;
  if ((int)uVar3 < 0) {
    bVar8 = uVar6 != 0;
    uVar6 = -uVar6;
    uVar3 = -uVar3 - (uint)bVar8;
  }
  if (uVar3 < 0x800000) {
    uVar5 = uVar6 & 0x80000000;
    uVar6 = uVar6 << 1;
    uVar3 = uVar3 * 2 + (uint)(uVar5 != 0);
    uVar5 = uVar7 - 2;
    if (uVar7 - 1 == 0 || uVar3 < 0x800000) {
      uVar7 = LZCOUNT(uVar3) - 8;
      uVar3 = uVar3 << (uVar7 & 0xff);
      if ((int)uVar5 < (int)uVar7) {
        uVar3 = uVar3 >> (-(uVar5 - uVar7) & 0xff);
      }
      else {
        uVar3 = uVar3 + (uVar5 - uVar7) * 0x800000;
      }
      return uVar3 | param_1;
    }
  }
  else {
    uVar5 = uVar7 - 1;
    if (0xffffff < uVar3) {
      uVar5 = uVar3 & 1;
      uVar3 = uVar3 >> 1;
      uVar6 = (uint)(uVar5 != 0) << 0x1f | uVar6 >> 1;
      uVar5 = uVar7;
      if (0xfd < uVar7) goto LAB_420d0c36;
    }
  }
  uVar3 = uVar3 + uVar5 * 0x800000 + (uint)(0x7fffffff < uVar6);
  if (uVar6 == 0x80000000) {
    uVar3 = uVar3 & 0xfffffffe;
  }
  return uVar3 | param_1;
}

uint __addsf3(uint param_1,uint param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;

  uVar5 = param_1 << 1;
  bVar8 = uVar5 == 0;
  if (!bVar8) {
    param_4 = param_2 << 1;
    bVar8 = param_4 == 0;
  }
  if (!bVar8) {
    bVar8 = uVar5 == param_4;
  }
  iVar1 = (int)uVar5 >> 0x18;
  if (!bVar8) {
    bVar8 = iVar1 == -1;
  }
  if (!bVar8) {
    bVar8 = (int)param_4 >> 0x18 == -1;
  }
  if (bVar8) {
    iVar2 = (int)(param_2 << 1) >> 0x18;
    if (iVar1 == -1 || iVar2 == -1) {
      uVar5 = param_2;
      if (iVar1 == -1) {
        uVar5 = param_1;
      }
      if (iVar1 != -1 || iVar2 != -1) {
        param_2 = uVar5;
      }
      if (((uVar5 & 0x7fffff) != 0 || (param_2 & 0x7fffff) != 0) || uVar5 != param_2) {
        uVar5 = uVar5 | 0x400000;
      }
      return uVar5;
    }
    if (((param_1 ^ param_2) & 0x7fffffff) != 0) {
      if (uVar5 == 0) {
        param_1 = param_2;
      }
      return param_1;
    }
    if (param_1 != param_2) {
      return 0;
    }
    if ((uVar5 & 0xff000000) == 0) {
      uVar5 = param_1 << 1;
      if ((param_1 & 0x80000000) != 0) {
        uVar5 = uVar5 | 0x80000000;
      }
      return uVar5;
    }
    if (uVar5 < 0xfe000000) {
      return param_1 + 0x800000;
    }
    param_1 = param_1 & 0x80000000;
LAB_420d0c36:
    return param_1 | 0x7f800000;
  }
  uVar6 = (param_1 & 0x7fffffff) >> 0x17;
  param_4 = param_4 >> 0x18;
  uVar5 = param_4 - uVar6;
  uVar3 = param_2;
  uVar7 = uVar6;
  if (uVar5 != 0 && uVar6 <= param_4) {
    uVar7 = uVar6 + uVar5;
    uVar3 = param_1;
    param_1 = param_2;
  }
  if (param_4 < uVar6) {
    uVar5 = -uVar5;
  }
  if (0x19 < uVar5) {
    return param_1;
  }
  uVar6 = param_1 & 0xffffff | 0x800000;
  if ((param_1 & 0x80000000) != 0) {
    uVar6 = -uVar6;
  }
  uVar4 = uVar3 & 0xffffff | 0x800000;
  if ((uVar3 & 0x80000000) != 0) {
    uVar4 = -uVar4;
  }
  if (uVar7 == uVar5) {
    uVar4 = uVar4 ^ 0x800000;
    if (uVar7 == 0) {
      uVar6 = uVar6 ^ 0x800000;
      uVar7 = 1;
    }
    else {
      uVar5 = uVar5 - 1;
    }
  }
  uVar6 = uVar6 + ((int)uVar4 >> (uVar5 & 0xff));
  uVar4 = uVar4 << (0x20 - uVar5 & 0xff);
  param_1 = uVar6 & 0x80000000;
  if ((int)uVar6 < 0) {
    bVar8 = uVar4 != 0;
    uVar4 = -uVar4;
    uVar6 = -uVar6 - (uint)bVar8;
  }
  if (uVar6 < 0x800000) {
    uVar5 = uVar4 & 0x80000000;
    uVar4 = uVar4 << 1;
    uVar6 = uVar6 * 2 + (uint)(uVar5 != 0);
    uVar5 = uVar7 - 2;
    if (uVar7 - 1 == 0 || uVar6 < 0x800000) {
      uVar7 = LZCOUNT(uVar6) - 8;
      uVar6 = uVar6 << (uVar7 & 0xff);
      if ((int)uVar5 < (int)uVar7) {
        uVar6 = uVar6 >> (-(uVar5 - uVar7) & 0xff);
      }
      else {
        uVar6 = uVar6 + (uVar5 - uVar7) * 0x800000;
      }
      return uVar6 | param_1;
    }
  }
  else {
    uVar5 = uVar7 - 1;
    if (0xffffff < uVar6) {
      uVar5 = uVar6 & 1;
      uVar6 = uVar6 >> 1;
      uVar4 = (uint)(uVar5 != 0) << 0x1f | uVar4 >> 1;
      uVar5 = uVar7;
      if (0xfd < uVar7) goto LAB_420d0c36;
    }
  }
  uVar6 = uVar6 + uVar5 * 0x800000 + (uint)(0x7fffffff < uVar4);
  if (uVar4 == 0x80000000) {
    uVar6 = uVar6 & 0xfffffffe;
  }
  return uVar6 | param_1;
}

uint __aeabi_ui2f(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;

  if (param_1 == 0) {
    return 0;
  }
  uVar1 = LZCOUNT(param_1);
  uVar2 = uVar1 - 8;
  iVar3 = uVar2 * -0x800000 + 0x4a800000;
  if (uVar1 < 8) {
    uVar2 = param_1 << uVar1 + 0x18;
    uVar1 = iVar3 + ((param_1 >> (0x20 - (uVar1 + 0x18) & 0xff)) - ((int)uVar2 >> 0x1f));
    if ((uVar2 & 0x7fffffff) == 0) {
      uVar1 = uVar1 & ~(uVar2 >> 0x1f);
    }
    return uVar1;
  }
  uVar4 = 0 << (uVar2 & 0xff);
  uVar1 = iVar3 + (param_1 << (uVar2 & 0xff)) +
          (0U >> (0x20 - uVar2 & 0xff)) + (uint)(0x7fffffff < uVar4);
  if (uVar4 == 0x80000000) {
    uVar1 = uVar1 & 0xfffffffe;
  }
  return uVar1;
}

uint __aeabi_i2f(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  uVar3 = param_1 & 0x80000000;
  if ((int)uVar3 < 0) {
    param_1 = -param_1;
  }
  if (param_1 == 0) {
    return 0;
  }
  uVar1 = LZCOUNT(param_1);
  uVar2 = uVar1 - 8;
  iVar4 = ((uVar3 | 0x4b000000) - 0x800000) + uVar2 * -0x800000;
  if (uVar1 < 8) {
    uVar2 = param_1 << uVar1 + 0x18;
    uVar3 = iVar4 + ((param_1 >> (0x20 - (uVar1 + 0x18) & 0xff)) - ((int)uVar2 >> 0x1f));
    if ((uVar2 & 0x7fffffff) == 0) {
      uVar3 = uVar3 & ~(uVar2 >> 0x1f);
    }
    return uVar3;
  }
  uVar1 = 0 << (uVar2 & 0xff);
  uVar3 = iVar4 + (param_1 << (uVar2 & 0xff)) +
          (0U >> (0x20 - uVar2 & 0xff)) + (uint)(0x7fffffff < uVar1);
  if (uVar1 == 0x80000000) {
    uVar3 = uVar3 & 0xfffffffe;
  }
  return uVar3;
}

uint __floatundisf(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;

  if (param_1 == 0 && param_2 == 0) {
    return param_1;
  }
  uVar1 = param_1;
  uVar2 = param_2;
  if (param_2 == 0) {
    uVar1 = 0;
    uVar2 = param_1;
  }
  iVar5 = 0x5b000000;
  if (param_2 == 0) {
    iVar5 = 0x4b000000;
  }
  uVar3 = LZCOUNT(uVar2);
  uVar4 = uVar3 - 8;
  iVar5 = iVar5 + -0x800000 + uVar4 * -0x800000;
  if (uVar3 < 8) {
    uVar4 = uVar2 << uVar3 + 0x18;
    uVar2 = iVar5 + ((uVar2 >> (0x20 - (uVar3 + 0x18) & 0xff)) - ((int)uVar4 >> 0x1f));
    if (uVar1 == 0 && (uVar4 & 0x7fffffff) == 0) {
      uVar2 = uVar2 & ~(uVar4 >> 0x1f);
    }
    return uVar2;
  }
  uVar3 = uVar1 << (uVar4 & 0xff);
  uVar2 = iVar5 + (uVar2 << (uVar4 & 0xff)) +
          (uVar1 >> (0x20 - uVar4 & 0xff)) + (uint)(0x7fffffff < uVar3);
  if (uVar3 == 0x80000000) {
    uVar2 = uVar2 & 0xfffffffe;
  }
  return uVar2;
}

uint __floatdisf(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;

  if (param_1 == 0 && param_2 == 0) {
    return param_1;
  }
  uVar5 = param_2 & 0x80000000;
  if ((int)uVar5 < 0) {
    bVar7 = param_1 != 0;
    param_1 = -param_1;
    param_2 = -param_2 - (uint)bVar7;
  }
  uVar2 = param_1;
  uVar1 = param_2;
  if (param_2 == 0) {
    uVar2 = 0;
    uVar1 = param_1;
  }
  uVar5 = uVar5 | 0x5b000000;
  if (param_2 == 0) {
    uVar5 = uVar5 + 0xf0000000;
  }
  uVar3 = LZCOUNT(uVar1);
  uVar4 = uVar3 - 8;
  iVar6 = (uVar5 - 0x800000) + uVar4 * -0x800000;
  if (uVar3 < 8) {
    uVar4 = uVar1 << uVar3 + 0x18;
    uVar5 = iVar6 + ((uVar1 >> (0x20 - (uVar3 + 0x18) & 0xff)) - ((int)uVar4 >> 0x1f));
    if (uVar2 == 0 && (uVar4 & 0x7fffffff) == 0) {
      uVar5 = uVar5 & ~(uVar4 >> 0x1f);
    }
    return uVar5;
  }
  uVar3 = uVar2 << (uVar4 & 0xff);
  uVar5 = iVar6 + (uVar1 << (uVar4 & 0xff)) +
          (uVar2 >> (0x20 - uVar4 & 0xff)) + (uint)(0x7fffffff < uVar3);
  if (uVar3 == 0x80000000) {
    uVar5 = uVar5 & 0xfffffffe;
  }
  return uVar5;
}

uint __mulsf3(uint param_1,uint param_2,undefined4 param_3,uint param_4)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  bool bVar10;

  uVar3 = param_1 >> 0x17 & 0xff;
  bVar9 = uVar3 == 0;
  if (!bVar9) {
    param_4 = param_2 >> 0x17 & 0xff;
    bVar9 = param_4 == 0;
  }
  if (!bVar9) {
    bVar9 = uVar3 == 0xff;
  }
  if (!bVar9) {
    bVar9 = param_4 == 0xff;
  }
  if (bVar9) {
    param_4 = param_2 >> 0x17 & 0xff;
    if (uVar3 == 0xff || param_4 == 0xff) {
      uVar2 = param_2;
      if (param_1 != 0 && param_1 != 0x80000000) {
        uVar2 = param_1;
      }
      uVar5 = uVar2;
      if (((((param_1 == 0 || param_1 == 0x80000000) || param_2 == 0) || param_2 == 0x80000000) ||
          ((uVar3 == 0xff && ((uVar2 & 0x7fffff) != 0)))) ||
         ((param_4 == 0xff && (uVar5 = param_2, (param_2 & 0x7fffff) != 0)))) {
        return uVar5 | 0x7fc00000;
      }
      uVar2 = uVar2 ^ param_2;
      goto LAB_420d0e60;
    }
    if ((param_1 & 0x7fffffff) == 0 || (param_2 & 0x7fffffff) == 0) {
      return (param_1 ^ param_2) & 0x80000000;
    }
    bVar9 = uVar3 == 0;
    uVar2 = param_1 & 0x80000000;
    while( true ) {
      if (bVar9) {
        param_1 = param_1 << 1;
        bVar9 = (param_1 & 0x800000) == 0;
      }
      if (!bVar9) break;
      uVar3 = uVar3 - 1;
    }
    param_1 = param_1 | uVar2;
    bVar9 = param_4 == 0;
    uVar2 = param_2 & 0x80000000;
    while( true ) {
      if (bVar9) {
        param_2 = param_2 << 1;
        bVar9 = (param_2 & 0x800000) == 0;
      }
      if (!bVar9) break;
      param_4 = param_4 - 1;
    }
    param_2 = param_2 | uVar2;
  }
  iVar4 = uVar3 + param_4;
  uVar3 = param_1 ^ param_2;
  bVar9 = param_1 << 9 == 0;
  if (!bVar9) {
    param_2 = param_2 << 9;
    bVar9 = param_2 == 0;
  }
  if (bVar9) {
    if (param_1 << 9 == 0) {
      param_2 = param_2 << 9;
    }
    uVar2 = uVar3 & 0x80000000 | param_1 & 0x7fffff | param_2 >> 9;
    bVar10 = SBORROW4(iVar4,0x7f);
    iVar6 = iVar4 + -0x7f;
    bVar9 = iVar6 == 0;
    iVar7 = iVar6;
    if (!bVar9 && 0x7e < iVar4) {
      bVar10 = SBORROW4(0xff,iVar6);
      iVar7 = -iVar6 + 0xff;
      bVar9 = -iVar6 == -0xff;
    }
    if (!bVar9 && iVar7 < 0 == bVar10) {
      return uVar2 | iVar6 * 0x800000;
    }
    uVar2 = uVar2 | 0x800000;
    uVar8 = 0;
    bVar10 = SBORROW4(iVar6,1);
    uVar5 = iVar4 - 0x80;
    bVar9 = uVar5 == 0;
    uVar3 = uVar5;
  }
  else {
    lVar1 = (ulonglong)((param_1 & 0x7fffff) << 4 | 0x8000000) *
            (ulonglong)(param_2 >> 5 | 0x8000000);
    bVar9 = (uint)((ulonglong)lVar1 >> 0x20) < 0x800000;
    if (bVar9) {
      lVar1 = lVar1 * 2;
    }
    uVar8 = (uint)lVar1;
    uVar2 = uVar3 & 0x80000000 | (uint)((ulonglong)lVar1 >> 0x20);
    uVar5 = (iVar4 + -0x7f) - (uint)bVar9;
    bVar10 = SBORROW4(uVar5,0xfd);
    bVar9 = uVar5 == 0xfd;
    uVar3 = uVar5 - 0xfd;
    if (uVar5 < 0xfe) {
      uVar2 = uVar2 + uVar5 * 0x800000 + (uint)(0x7fffffff < uVar8);
      if (uVar8 == 0x80000000) {
        uVar2 = uVar2 & 0xfffffffe;
      }
      return uVar2;
    }
  }
  if (bVar9 || (int)uVar3 < 0 != bVar10) {
    if ((int)uVar5 < -0x18) {
      return uVar2 & 0x80000000;
    }
    uVar3 = (uVar2 << 1) >> (-uVar5 & 0xff);
    uVar5 = uVar2 << (uVar5 + 0x20 & 0xff);
    uVar3 = ((uint)((uVar2 & 0x80000000) != 0) << 0x1f | uVar3 >> 1) + (uint)((byte)uVar3 & 1);
    if (uVar8 == 0 && (uVar5 & 0x7fffffff) == 0) {
      uVar3 = uVar3 & ~(uVar5 >> 0x1f);
    }
    return uVar3;
  }
LAB_420d0e60:
  return uVar2 & 0x80000000 | 0x7f800000;
}

uint __aeabi_fdiv(uint param_1,uint param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  bool bVar9;

  uVar2 = param_1 >> 0x17 & 0xff;
  bVar8 = uVar2 == 0;
  if (!bVar8) {
    param_4 = param_2 >> 0x17 & 0xff;
    bVar8 = param_4 == 0;
  }
  if (!bVar8) {
    bVar8 = uVar2 == 0xff;
  }
  if (!bVar8) {
    bVar8 = param_4 == 0xff;
  }
  if (bVar8) {
    param_4 = param_2 >> 0x17 & 0xff;
    if (uVar2 == 0xff) {
      if ((param_1 & 0x7fffff) != 0) {
LAB_420d0e6e:
        return param_1 | 0x7fc00000;
      }
      if (param_4 == 0xff) {
        param_1 = param_2;
        goto LAB_420d0e6e;
      }
    }
    else {
      if (param_4 == 0xff) {
        if ((param_2 & 0x7fffff) == 0) {
LAB_420d0e24:
          return (param_1 ^ param_2) & 0x80000000;
        }
        param_1 = param_2;
        goto LAB_420d0e6e;
      }
      if ((param_1 & 0x7fffffff) != 0 && (param_2 & 0x7fffffff) != 0) {
        bVar8 = uVar2 == 0;
        uVar6 = param_1 & 0x80000000;
        while( true ) {
          if (bVar8) {
            param_1 = param_1 << 1;
            bVar8 = (param_1 & 0x800000) == 0;
          }
          if (!bVar8) break;
          uVar2 = uVar2 - 1;
        }
        param_1 = param_1 | uVar6;
        bVar8 = param_4 == 0;
        uVar6 = param_2 & 0x80000000;
        while( true ) {
          if (bVar8) {
            param_2 = param_2 << 1;
            bVar8 = (param_2 & 0x800000) == 0;
          }
          if (!bVar8) break;
          param_4 = param_4 - 1;
        }
        param_2 = param_2 | uVar6;
        goto LAB_420d0e90;
      }
      if ((param_1 & 0x7fffffff) == 0) {
        if ((param_2 & 0x7fffffff) != 0) goto LAB_420d0e24;
        goto LAB_420d0e6e;
      }
    }
    param_1 = param_1 ^ param_2;
  }
  else {
LAB_420d0e90:
    iVar3 = uVar2 - param_4;
    if ((param_2 & 0x7fffff) == 0) {
      param_1 = (param_1 ^ param_2) & 0x80000000 | param_1 & 0x7fffff;
      bVar9 = SCARRY4(iVar3,0x7f);
      iVar5 = iVar3 + 0x7f;
      bVar8 = iVar5 == 0;
      iVar7 = iVar5;
      if (!bVar8 && -0x80 < iVar3) {
        bVar9 = SBORROW4(0xff,iVar5);
        iVar7 = -iVar5 + 0xff;
        bVar8 = -iVar5 == -0xff;
      }
      if (!bVar8 && iVar7 < 0 == bVar9) {
        return param_1 | iVar5 * 0x800000;
      }
      param_1 = param_1 | 0x800000;
      uVar6 = 0;
      bVar9 = SBORROW4(iVar5,1);
      uVar4 = iVar3 + 0x7e;
      bVar8 = uVar4 == 0;
      uVar2 = uVar4;
    }
    else {
      uVar1 = (param_2 & 0x7fffff) << 5 | 0x10000000;
      uVar6 = (param_1 & 0x7fffff) << 5 | 0x10000000;
      param_1 = (param_1 ^ param_2) & 0x80000000;
      bVar8 = uVar1 <= uVar6;
      if (!bVar8) {
        uVar6 = uVar6 << 1;
      }
      uVar4 = iVar3 + 0x7d + (uint)bVar8;
      uVar2 = 0x800000;
      do {
        if (uVar1 <= uVar6) {
          uVar6 = uVar6 - uVar1;
          param_1 = param_1 | uVar2;
        }
        if (uVar1 >> 1 <= uVar6) {
          uVar6 = uVar6 - (uVar1 >> 1);
          param_1 = param_1 | uVar2 >> 1;
        }
        if (uVar1 >> 2 <= uVar6) {
          uVar6 = uVar6 - (uVar1 >> 2);
          param_1 = param_1 | uVar2 >> 2;
        }
        if (uVar1 >> 3 <= uVar6) {
          uVar6 = uVar6 - (uVar1 >> 3);
          param_1 = param_1 | uVar2 >> 3;
        }
        uVar6 = uVar6 * 0x10;
        bVar8 = uVar6 == 0;
        if (!bVar8) {
          uVar2 = uVar2 >> 4;
          bVar8 = uVar2 == 0;
        }
      } while (!bVar8);
      bVar9 = SBORROW4(uVar4,0xfd);
      bVar8 = uVar4 == 0xfd;
      uVar2 = uVar4 - 0xfd;
      if (uVar4 < 0xfe) {
        param_1 = param_1 + uVar4 * 0x800000 + (uint)(uVar1 <= uVar6);
        if (uVar6 == uVar1) {
          param_1 = param_1 & 0xfffffffe;
        }
        return param_1;
      }
    }
    if (bVar8 || (int)uVar2 < 0 != bVar9) {
      if ((int)uVar4 < -0x18) {
        return param_1 & 0x80000000;
      }
      uVar2 = (param_1 << 1) >> (-uVar4 & 0xff);
      uVar4 = param_1 << (uVar4 + 0x20 & 0xff);
      uVar2 = ((uint)((param_1 & 0x80000000) != 0) << 0x1f | uVar2 >> 1) + (uint)((byte)uVar2 & 1);
      if (uVar6 == 0 && (uVar4 & 0x7fffffff) == 0) {
        uVar2 = uVar2 & ~(uVar4 >> 0x1f);
      }
      return uVar2;
    }
  }
  return param_1 & 0x80000000 | 0x7f800000;
}

uint __gesf2(uint param_1,uint param_2)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;

  uVar3 = param_1 * 2;
  uVar4 = param_2 * 2;
  if (((int)uVar3 >> 0x18 == -1 || (int)uVar4 >> 0x18 == -1) &&
     ((((int)uVar3 >> 0x18 == -1 && ((param_1 & 0x7fffff) != 0)) ||
      (((int)uVar4 >> 0x18 == -1 && ((param_2 & 0x7fffff) != 0)))))) {
    return 0xffffffff;
  }
  bVar2 = (param_2 & 0x7fffffff) == 0;
  bVar5 = uVar3 == 0 && bVar2;
  uVar1 = 0;
  if (uVar3 != 0 || !bVar2) {
    uVar1 = param_1 ^ param_2;
    bVar5 = uVar1 == 0;
  }
  bVar2 = -1 < (int)uVar1;
  if (bVar2) {
    param_1 = uVar3 + param_2 * -2;
    bVar5 = param_1 == 0;
  }
  if ((bVar2 && uVar4 <= uVar3) && !bVar5) {
    param_1 = (int)param_2 >> 0x1f;
  }
  if (!bVar2 || uVar4 > uVar3) {
    param_1 = ~((int)param_2 >> 0x1f);
  }
  if (!bVar5) {
    param_1 = param_1 | 1;
  }
  return param_1;
}

uint __lesf2(uint param_1,uint param_2)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;

  uVar3 = param_1 * 2;
  uVar4 = param_2 * 2;
  if (((int)uVar3 >> 0x18 == -1 || (int)uVar4 >> 0x18 == -1) &&
     ((((int)uVar3 >> 0x18 == -1 && ((param_1 & 0x7fffff) != 0)) ||
      (((int)uVar4 >> 0x18 == -1 && ((param_2 & 0x7fffff) != 0)))))) {
    return 1;
  }
  bVar2 = (param_2 & 0x7fffffff) == 0;
  bVar5 = uVar3 == 0 && bVar2;
  uVar1 = 0;
  if (uVar3 != 0 || !bVar2) {
    uVar1 = param_1 ^ param_2;
    bVar5 = uVar1 == 0;
  }
  bVar2 = -1 < (int)uVar1;
  if (bVar2) {
    param_1 = uVar3 + param_2 * -2;
    bVar5 = param_1 == 0;
  }
  if ((bVar2 && uVar4 <= uVar3) && !bVar5) {
    param_1 = (int)param_2 >> 0x1f;
  }
  if (!bVar2 || uVar4 > uVar3) {
    param_1 = ~((int)param_2 >> 0x1f);
  }
  if (!bVar5) {
    param_1 = param_1 | 1;
  }
  return param_1;
}

uint __nesf2(uint param_1,uint param_2)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;

  uVar3 = param_1 * 2;
  uVar4 = param_2 * 2;
  if (((int)uVar3 >> 0x18 == -1 || (int)uVar4 >> 0x18 == -1) &&
     ((((int)uVar3 >> 0x18 == -1 && ((param_1 & 0x7fffff) != 0)) ||
      (((int)uVar4 >> 0x18 == -1 && ((param_2 & 0x7fffff) != 0)))))) {
    return 1;
  }
  bVar2 = (param_2 & 0x7fffffff) == 0;
  bVar5 = uVar3 == 0 && bVar2;
  uVar1 = 0;
  if (uVar3 != 0 || !bVar2) {
    uVar1 = param_1 ^ param_2;
    bVar5 = uVar1 == 0;
  }
  bVar2 = -1 < (int)uVar1;
  if (bVar2) {
    param_1 = uVar3 + param_2 * -2;
    bVar5 = param_1 == 0;
  }
  if ((bVar2 && uVar4 <= uVar3) && !bVar5) {
    param_1 = (int)param_2 >> 0x1f;
  }
  if (!bVar2 || uVar4 > uVar3) {
    param_1 = ~((int)param_2 >> 0x1f);
  }
  if (!bVar5) {
    param_1 = param_1 | 1;
  }
  return param_1;
}

void __aeabi_cfrcmple(undefined4 param_1,undefined4 param_2)

{
  __aeabi_cfcmple(param_2,param_1);
  return;
}

undefined8 __aeabi_cfcmple(undefined4 param_1,undefined4 param_2)

{
  __nesf2();
  return CONCAT44(param_2,param_1);
}

bool __aeabi_fcmpeq(void)

{
  char in_ZR;

  __aeabi_cfcmple();
  return in_ZR != '\0';
}

bool __aeabi_fcmplt(void)

{
  char in_CY;

  __aeabi_cfcmple();
  return in_CY == '\0';
}

bool __aeabi_fcmple(void)

{
  undefined1 in_ZR;
  undefined1 in_CY;

  __aeabi_cfcmple();
  return !(bool)in_CY || (bool)in_ZR;
}

bool __aeabi_fcmpge(void)

{
  undefined1 in_ZR;
  undefined1 in_CY;

  __aeabi_cfrcmple();
  return !(bool)in_CY || (bool)in_ZR;
}

bool __aeabi_fcmpgt(void)

{
  char in_CY;

  __aeabi_cfrcmple();
  return in_CY == '\0';
}

undefined4 __unordsf2(uint param_1,uint param_2)

{
  if ((((int)(param_1 << 1) >> 0x18 == -1) && ((param_1 & 0x7fffff) != 0)) ||
     (((int)(param_2 << 1) >> 0x18 == -1 && ((param_2 & 0x7fffff) != 0)))) {
    return 1;
  }
  return 0;
}

uint __aeabi_f2iz(uint param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  if (param_1 << 1 < 0x7f000000) {
    return 0;
  }
  uVar2 = (param_1 & 0x7fffffff) >> 0x17;
  iVar1 = -uVar2;
  uVar3 = iVar1 + 0x9e;
  if (uVar2 < 0x9f && uVar3 != 0) {
    uVar2 = (param_1 << 8 | 0x80000000) >> (uVar3 & 0xff);
    if ((param_1 & 0x80000000) != 0) {
      uVar2 = -uVar2;
    }
    return uVar2;
  }
  if ((iVar1 == -0xff) && ((param_1 & 0x7fffff) != 0)) {
    return 0;
  }
  param_1 = param_1 & 0x80000000;
  if (param_1 == 0) {
    param_1 = 0x7fffffff;
  }
  return param_1;
}

uint __fixunssfsi(uint param_1)

{
  int iVar1;
  uint uVar2;

  if (((param_1 & 0x80000000) != 0) || (param_1 << 1 < 0x7f000000)) {
    return 0;
  }
  iVar1 = -((param_1 & 0x7fffffff) >> 0x17);
  uVar2 = iVar1 + 0x9e;
  if (-1 < (int)uVar2) {
    return (param_1 << 8 | 0x80000000) >> (uVar2 & 0xff);
  }
  if ((iVar1 == -0xff) && ((param_1 & 0x7fffff) != 0)) {
    return 0;
  }
  return 0xffffffff;
}

int __clzsi2(undefined4 param_1)

{
  return LZCOUNT(param_1);
}

int __clzdi2(undefined4 param_1,int param_2)

{
  int iVar1;

  if (param_2 == 0) {
    iVar1 = LZCOUNT(param_1) + 0x20;
  }
  else {
    iVar1 = LZCOUNT(param_2);
  }
  return iVar1;
}

int __ctzsi2(uint param_1)

{
  return 0x1f - LZCOUNT(param_1 & -param_1);
}

uint __aeabi_lcmp(uint param_1,int param_2,uint param_3,int param_4)

{
  uint uVar1;
  bool bVar2;

  if (param_2 < param_4) {
    param_1 = 0xffffffff;
  }
  if (param_4 < param_2) {
    param_1 = 1;
  }
  if (param_2 != param_4) {
    return param_1;
  }
  uVar1 = param_1 - param_3;
  bVar2 = uVar1 != 0;
  if (param_1 < param_3) {
    uVar1 = 0xffffffff;
  }
  if (param_1 >= param_3 && bVar2) {
    uVar1 = 1;
  }
  return uVar1;
}

uint __aeabi_ulcmp(uint param_1,uint param_2,uint param_3,uint param_4)

{
  bool bVar1;
  bool bVar2;

  if (param_2 < param_4) {
    param_1 = 0xffffffff;
  }
  if (param_2 >= param_4 && param_2 != param_4) {
    param_1 = 1;
  }
  if (param_2 != param_4) {
    return param_1;
  }
  bVar2 = param_1 < param_3;
  bVar1 = param_1 == param_3;
  if (bVar2) {
    param_1 = 0xffffffff;
  }
  if (!bVar2 && !bVar1) {
    param_1 = 1;
  }
  if (bVar1) {
    param_1 = 0;
  }
  return param_1;
}

int __aeabi_ldivmod(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int local_8;

  if ((param_4 == 0) && (param_3 == 0)) {
    if (param_2 < 0) {
      param_2 = -0x80000000;
    }
    else if (param_2 != 0 || param_1 != 0) {
      param_2 = 0x7fffffff;
    }
    local_8 = param_2;
    iVar1 = raise(8);
    return iVar1;
  }
  if (param_2 < 0) {
    iVar1 = -param_2 - (uint)(param_1 != 0);
    if (param_4 < 0) {
      iVar1 = __udivmoddi4(-param_1,iVar1,-param_3,-param_4 - (uint)(param_3 != 0),&local_8);
      return iVar1;
    }
    iVar1 = __udivmoddi4(-param_1,iVar1,param_3,param_4,&local_8);
    return -iVar1;
  }
  if (param_4 < 0) {
    iVar1 = __udivmoddi4(param_1,param_2,-param_3,-param_4 - (uint)(param_3 != 0),&local_8);
    return -iVar1;
  }
  iVar1 = __udivmoddi4();
  return iVar1;
}

void __aeabi_uldivmod(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  if ((param_4 == 0) && (param_3 == 0)) {
    raise(8);
    return;
  }
  __udivmoddi4();
  return;
}

void __aeabi_idiv0(void)

{
  raise(8);
  return;
}

void __clear_cache(void)

{
  software_interrupt(0);
  return;
}

undefined8 __muldi3(uint param_1,int param_2,uint param_3,int param_4)

{
  return CONCAT44(param_2 * param_3 +
                  param_4 * param_1 + (int)((ulonglong)param_1 * (ulonglong)param_3 >> 0x20),
                  (int)((ulonglong)param_1 * (ulonglong)param_3));
}

undefined8 __negdi2(int param_1,int param_2)

{
  param_2 = -param_2;
  if (param_1 != 0) {
    param_2 = param_2 + -1;
  }
  return CONCAT44(param_2,-param_1);
}

undefined4 __cmpdi2(uint param_1,int param_2,uint param_3,int param_4)

{
  if (param_2 < param_4) {
    return 0;
  }
  if (param_2 <= param_4) {
    if (param_1 < param_3) {
      return 0;
    }
    if (param_1 <= param_3) {
      return 1;
    }
  }
  return 2;
}

undefined4 __ucmpdi2(uint param_1,uint param_2,uint param_3,uint param_4)

{
  if (param_2 < param_4) {
    return 0;
  }
  if (param_2 <= param_4) {
    if (param_1 < param_3) {
      return 0;
    }
    if (param_1 <= param_3) {
      return 1;
    }
  }
  return 2;
}

void __absvsi2(int param_1)

{
  if ((param_1 < 0) && (-param_1 < 0)) {

    abort();
  }
  return;
}

undefined8 __absvdi2(int param_1,int param_2)

{
  bool bVar1;

  if (param_2 < 0) {
    bVar1 = param_1 != 0;
    param_1 = -param_1;
    param_2 = -param_2 - (uint)bVar1;
    if (param_2 < 0) {

      abort();
    }
  }
  return CONCAT44(param_2,param_1);
}

void __addvsi3(int param_1,int param_2)

{
  bool bVar1;

  if (param_2 < 0) {
    bVar1 = param_1 < param_1 + param_2;
  }
  else if (param_1 + param_2 < param_1) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {

    abort();
  }
  return;
}

void __addvdi3(uint param_1,int param_2,uint param_3,int param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;

  uVar2 = param_1 + param_3;
  iVar3 = param_2 + param_4 + (uint)CARRY4(param_1,param_3);
  if (param_4 < 0) {
    bVar1 = (int)((param_2 - iVar3) - (uint)(param_1 < uVar2)) < 0 !=
            (SBORROW4(param_2,iVar3) != SBORROW4(param_2 - iVar3,(uint)(param_1 < uVar2)));
  }
  else if ((int)((iVar3 - param_2) - (uint)(uVar2 < param_1)) < 0 ==
           (SBORROW4(iVar3,param_2) != SBORROW4(iVar3 - param_2,(uint)(uVar2 < param_1)))) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {

    abort();
  }
  return;
}

void __subvsi3(int param_1,int param_2)

{
  bool bVar1;

  if (param_2 < 0) {
    bVar1 = param_1 - param_2 < param_1;
  }
  else if (param_1 < param_1 - param_2) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {

    abort();
  }
  return;
}

void __subvdi3(uint param_1,int param_2,uint param_3,int param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;

  uVar2 = param_1 - param_3;
  iVar3 = (param_2 - param_4) - (uint)(param_1 < param_3);
  if (param_4 < 0) {
    bVar1 = (int)((iVar3 - param_2) - (uint)(uVar2 < param_1)) < 0 !=
            (SBORROW4(iVar3,param_2) != SBORROW4(iVar3 - param_2,(uint)(uVar2 < param_1)));
  }
  else if ((int)((param_2 - iVar3) - (uint)(param_1 < uVar2)) < 0 ==
           (SBORROW4(param_2,iVar3) != SBORROW4(param_2 - iVar3,(uint)(param_1 < uVar2)))) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {

    abort();
  }
  return;
}

void __mulvsi3(int param_1,int param_2)

{
  if ((int)((ulonglong)((longlong)param_1 * (longlong)param_2) >> 0x20) !=
      (int)((longlong)param_1 * (longlong)param_2) >> 0x1f) {

    abort();
  }
  return;
}

longlong __mulvdi3(uint param_1,uint param_2,uint param_3,uint param_4)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;

  if (param_2 == (int)param_1 >> 0x1f) {
    if (param_4 == (int)param_3 >> 0x1f) {
      return (longlong)(int)param_1 * (longlong)(int)param_3;
    }
    uVar3 = (uint)((ulonglong)param_4 * (ulonglong)param_1);
    iVar5 = (int)((ulonglong)param_4 * (ulonglong)param_1 >> 0x20);
    lVar1 = (ulonglong)param_3 * (ulonglong)param_1;
    if ((int)param_4 < 0) {
      iVar5 = iVar5 - param_1;
    }
    if ((int)param_1 < 0) {
      bVar7 = uVar3 < param_3;
      uVar3 = uVar3 - param_3;
      iVar5 = (iVar5 - param_4) - (uint)bVar7;
    }
  }
  else {
    if (param_4 != (int)param_3 >> 0x1f) {
      if ((int)param_2 < 0) {
        if ((int)param_4 < 0) {
          if ((((param_4 & param_2) == 0xffffffff) && (param_3 != 0 || param_1 != 0)) &&
             (iVar5 = ((int)((ulonglong)param_1 * (ulonglong)param_3 >> 0x20) - param_1) - param_3,
             -1 < iVar5)) {
            return CONCAT44(iVar5,(int)((ulonglong)param_1 * (ulonglong)param_3));
          }
          goto LAB_420d14fc;
        }
        if (param_2 != 0xffffffff || param_4 != 0) goto LAB_420d14fc;
        uVar4 = (undefined4)((ulonglong)param_1 * (ulonglong)param_3);
        iVar5 = (int)((ulonglong)param_1 * (ulonglong)param_3 >> 0x20) - param_3;
      }
      else {
        if (-1 < (int)param_4) {
          if ((param_4 == 0 && param_2 == 0) &&
             (-1 < (longlong)((ulonglong)param_1 * (ulonglong)param_3))) {
            return (ulonglong)param_1 * (ulonglong)param_3;
          }
          goto LAB_420d14fc;
        }
        if (param_4 != 0xffffffff || param_2 != 0) goto LAB_420d14fc;
        uVar4 = (undefined4)((ulonglong)param_1 * (ulonglong)param_3);
        iVar5 = (int)((ulonglong)param_1 * (ulonglong)param_3 >> 0x20) - param_1;
      }
      if (iVar5 < 0) {
        return CONCAT44(iVar5,uVar4);
      }
      goto LAB_420d14fc;
    }
    uVar3 = (uint)((ulonglong)param_2 * (ulonglong)param_3);
    iVar5 = (int)((ulonglong)param_2 * (ulonglong)param_3 >> 0x20);
    lVar1 = (ulonglong)param_1 * (ulonglong)param_3;
    if ((int)param_2 < 0) {
      iVar5 = iVar5 - param_3;
    }
    if ((int)param_3 < 0) {
      bVar7 = uVar3 < param_1;
      uVar3 = uVar3 - param_1;
      iVar5 = (iVar5 - param_2) - (uint)bVar7;
    }
  }
  uVar6 = (uint)((ulonglong)lVar1 >> 0x20);
  iVar2 = uVar3 + uVar6;
  if (iVar5 + (uint)CARRY4(uVar3,uVar6) == iVar2 >> 0x1f) {
    return CONCAT44(iVar2,(int)lVar1);
  }
LAB_420d14fc:

  abort();
}

void __negvsi2(int param_1)

{
  uint uVar1;

  if (param_1 < 0) {
    uVar1 = (uint)-param_1 >> 0x1f;
  }
  else if (param_1 == 0 || -param_1 < 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  if (uVar1 != 0) {

    abort();
  }
  return;
}

void __negvdi2(int param_1,int param_2)

{
  uint uVar1;

  uVar1 = -param_2 - (uint)(param_1 != 0);
  if (param_2 < 0) {
    uVar1 = uVar1 >> 0x1f;
  }
  else if ((int)uVar1 < (int)(uint)(param_1 == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  if (uVar1 != 0) {

    abort();
  }
  return;
}

int __ffssi2(int param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;

  iVar5 = 0;
  if (param_1 != 0) {
    bVar2 = (byte)param_1;
    bVar3 = (byte)((uint)param_1 >> 8);
    bVar4 = (byte)((uint)param_1 >> 0x10);
    bVar1 = (byte)((uint)param_1 >> 0x18);
    iVar5 = LZCOUNT((uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 | bVar2 >> 2 & 1) <<
                                     1 | bVar2 >> 3 & 1) << 1 | bVar2 >> 4 & 1) << 1 |
                                  bVar2 >> 5 & 1) << 1 | bVar2 >> 6 & 1) << 1 | bVar2 >> 7) << 0x18
                    | (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 | bVar3 >> 2 & 1)
                                       << 1 | bVar3 >> 3 & 1) << 1 | bVar3 >> 4 & 1) << 1 |
                                    bVar3 >> 5 & 1) << 1 | bVar3 >> 6 & 1) << 1 | bVar3 >> 7) <<
                      0x10 | (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 |
                                              bVar4 >> 2 & 1) << 1 | bVar4 >> 3 & 1) << 1 |
                                            bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                                          bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 8 |
                    (uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 | bVar1 >> 2 & 1) <<
                                     1 | bVar1 >> 3 & 1) << 1 | bVar1 >> 4 & 1) << 1 |
                                  bVar1 >> 5 & 1) << 1 | bVar1 >> 6 & 1) << 1 | bVar1 >> 7)) + 1;
  }
  return iVar5;
}

int __ffsdi2(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;

  iVar5 = 1;
  if (param_1 == 0) {
    if (param_2 == 0) {
      return 0;
    }
    iVar5 = 0x21;
    param_1 = param_2;
  }
  bVar2 = (byte)param_1;
  bVar3 = (byte)((uint)param_1 >> 8);
  bVar4 = (byte)((uint)param_1 >> 0x10);
  bVar1 = (byte)((uint)param_1 >> 0x18);
  return LZCOUNT((uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 | bVar2 >> 2 & 1) << 1 |
                                 bVar2 >> 3 & 1) << 1 | bVar2 >> 4 & 1) << 1 | bVar2 >> 5 & 1) << 1
                              | bVar2 >> 6 & 1) << 1 | bVar2 >> 7) << 0x18 |
                 (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 | bVar3 >> 2 & 1) << 1 |
                                 bVar3 >> 3 & 1) << 1 | bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1
                              | bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x10 |
                 (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1) << 1 |
                                 bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1
                              | bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 8 |
                 (uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 | bVar1 >> 2 & 1) << 1 |
                                 bVar1 >> 3 & 1) << 1 | bVar1 >> 4 & 1) << 1 | bVar1 >> 5 & 1) << 1
                              | bVar1 >> 6 & 1) << 1 | bVar1 >> 7)) + iVar5;
}

int __ctzdi2(int param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;

  if (param_1 == 0) {
    bVar2 = (byte)param_2;
    bVar3 = (byte)((uint)param_2 >> 8);
    bVar4 = (byte)((uint)param_2 >> 0x10);
    bVar1 = (byte)((uint)param_2 >> 0x18);
    return LZCOUNT((uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 | bVar2 >> 2 & 1) << 1
                                   | bVar2 >> 3 & 1) << 1 | bVar2 >> 4 & 1) << 1 | bVar2 >> 5 & 1)
                                 << 1 | bVar2 >> 6 & 1) << 1 | bVar2 >> 7) << 0x18 |
                   (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 | bVar3 >> 2 & 1) << 1
                                   | bVar3 >> 3 & 1) << 1 | bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1)
                                 << 1 | bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x10 |
                   (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1) << 1
                                   | bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1)
                                 << 1 | bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 8 |
                   (uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 | bVar1 >> 2 & 1) << 1
                                   | bVar1 >> 3 & 1) << 1 | bVar1 >> 4 & 1) << 1 | bVar1 >> 5 & 1)
                                 << 1 | bVar1 >> 6 & 1) << 1 | bVar1 >> 7)) + 0x20;
  }
  bVar2 = (byte)param_1;
  bVar3 = (byte)((uint)param_1 >> 8);
  bVar4 = (byte)((uint)param_1 >> 0x10);
  bVar1 = (byte)((uint)param_1 >> 0x18);
  return LZCOUNT((uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 | bVar2 >> 2 & 1) << 1 |
                                 bVar2 >> 3 & 1) << 1 | bVar2 >> 4 & 1) << 1 | bVar2 >> 5 & 1) << 1
                              | bVar2 >> 6 & 1) << 1 | bVar2 >> 7) << 0x18 |
                 (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 | bVar3 >> 2 & 1) << 1 |
                                 bVar3 >> 3 & 1) << 1 | bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1
                              | bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x10 |
                 (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1) << 1 |
                                 bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1
                              | bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 8 |
                 (uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 | bVar1 >> 2 & 1) << 1 |
                                 bVar1 >> 3 & 1) << 1 | bVar1 >> 4 & 1) << 1 | bVar1 >> 5 & 1) << 1
                              | bVar1 >> 6 & 1) << 1 | bVar1 >> 7));
}

uint __popcountsi2(uint param_1)

{
  uint uVar1;

  param_1 = param_1 - (param_1 >> 1 & 0x55555555);
  uVar1 = (param_1 >> 2 & 0x33333333) + (param_1 & 0x33333333);
  return (uVar1 + (uVar1 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
}

uint __popcountdi2(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;

  param_1 = param_1 - (param_1 >> 1 & 0x55555555);
  param_2 = param_2 - (param_2 >> 1 & 0x55555555);
  uVar1 = (param_1 >> 2 & 0x33333333) + (param_1 & 0x33333333);
  uVar2 = (param_2 >> 2 & 0x33333333) + (param_2 & 0x33333333);
  return ((uVar1 + (uVar1 >> 4) & 0xf0f0f0f) + (uVar2 + (uVar2 >> 4) & 0xf0f0f0f)) * 0x1010101 >>
         0x18;
}

uint __paritysi2(uint param_1)

{
  param_1 = param_1 ^ param_1 >> 0x10;
  param_1 = param_1 ^ param_1 >> 8;
  return 0x6996 >> ((param_1 ^ param_1 >> 4) & 0xf) & 1;
}

uint __paritydi2(uint param_1,uint param_2)

{
  uint uVar1;

  uVar1 = param_2 ^ param_1 ^ (param_2 ^ param_1) >> 0x10;
  uVar1 = uVar1 ^ uVar1 >> 8;
  return 0x6996 >> ((uVar1 ^ uVar1 >> 4) & 0xf) & 1;
}

float __powisf2(float param_1,uint param_2)

{
  uint uVar1;
  float fVar2;

  uVar1 = (param_2 ^ (int)param_2 >> 0x1f) - ((int)param_2 >> 0x1f);
  fVar2 = param_1;
  if ((uVar1 & 1) == 0) {
    fVar2 = 1.0;
  }
  while (uVar1 = uVar1 >> 1, uVar1 != 0) {
    while (param_1 = param_1 * param_1, (int)(uVar1 << 0x1f) < 0) {
      uVar1 = uVar1 >> 1;
      fVar2 = fVar2 * param_1;
      if (uVar1 == 0) goto LAB_420d16fa;
    }
  }
LAB_420d16fa:
  if ((int)param_2 < 0) {
    fVar2 = 1.0 / fVar2;
  }
  return fVar2;
}

undefined4 __powidf2(uint param_1)

{
  uint uVar1;
  double in_d0;
  double dVar2;

  uVar1 = (param_1 ^ (int)param_1 >> 0x1f) - ((int)param_1 >> 0x1f);
  dVar2 = 1.0;
  if ((uVar1 & 1) != 0) {
    dVar2 = in_d0;
  }
  while (uVar1 = uVar1 >> 1, uVar1 != 0) {
    while (in_d0 = in_d0 * in_d0, (int)(uVar1 << 0x1f) < 0) {
      uVar1 = uVar1 >> 1;
      dVar2 = dVar2 * in_d0;
      if (uVar1 == 0) goto LAB_420d1732;
    }
  }
LAB_420d1732:
  if ((int)param_1 < 0) {
    dVar2 = 1.0 / dVar2;
  }
  return SUB84(dVar2,0);
}

undefined8 __mulsc3(float param_1,float param_2,float param_3,float param_4)

{
  byte bVar1;
  undefined4 uVar2;
  bool bVar3;
  bool bVar4;
  uint in_fpscr;
  uint uVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;

  fVar14 = param_1 * param_3;
  fVar12 = param_2 * param_4;
  fVar11 = param_1 * param_4;
  fVar10 = param_3 * param_2;
  fVar16 = fVar14 - fVar12;
  fVar15 = fVar11 + fVar10;
  bVar4 = NAN(fVar15) && NAN(fVar16);
  if (!NAN(fVar15) || !NAN(fVar16)) goto LAB_420d191e;
  fVar13 = ABS(param_1);
  fVar8 = ABS(param_2);
  uVar5 = in_fpscr & 0xfffffff | (uint)(fVar13 < 3.4028235e+38) << 0x1f |
          (uint)(fVar13 == 3.4028235e+38) << 0x1e;
  bVar1 = (byte)(uVar5 >> 0x18);
  fVar7 = param_4;
  if ((bool)(bVar1 >> 6 & 1) || (bool)(bVar1 >> 7) != NAN(fVar13)) {
    uVar2 = 0;
    uVar5 = in_fpscr & 0xfffffff | (uint)(fVar8 < 3.4028235e+38) << 0x1f |
            (uint)(fVar8 == 3.4028235e+38) << 0x1e;
    bVar1 = (byte)(uVar5 >> 0x18);
    if (!(bool)(bVar1 >> 6 & 1) && (bool)(bVar1 >> 7) == NAN(fVar8)) goto LAB_420d179e;
    bVar4 = false;
  }
  else {
    uVar2 = 1;
LAB_420d179e:
    fVar13 = (float)VectorSignedToFloat(uVar2,(byte)(uVar5 >> 0x16) & 3);
    uVar5 = uVar5 & 0xfffffff;
    uVar6 = uVar5 | (uint)(fVar8 < 3.4028235e+38) << 0x1f | (uint)(fVar8 == 3.4028235e+38) << 0x1e;
    bVar3 = (int)param_1 < 0;
    param_1 = ABS(fVar13);
    if (bVar3) {
      param_1 = -ABS(fVar13);
    }
    bVar1 = (byte)(uVar6 >> 0x18);
    fVar8 = (float)VectorSignedToFloat((uint)(!(bool)(bVar1 >> 6 & 1) &&
                                             (bool)(bVar1 >> 7) == NAN(fVar8)),
                                       (byte)(uVar6 >> 0x16) & 3);
    bVar3 = (int)param_2 < 0;
    param_2 = ABS(fVar8);
    if (bVar3) {
      param_2 = -ABS(fVar8);
    }
    if (NAN(param_3)) {
      bVar3 = -1 < (int)param_3;
      param_3 = -0.0;
      if (bVar3) {
        param_3 = 0.0;
      }
    }
    if (NAN(param_4)) {
      fVar7 = -0.0;
      if (-1 < (int)param_4) {
        fVar7 = 0.0;
      }
    }
  }
  fVar9 = ABS(param_3);
  fVar13 = ABS(fVar7);
  uVar6 = uVar5 & 0xfffffff | (uint)(fVar9 < 3.4028235e+38) << 0x1f |
          (uint)(fVar9 == 3.4028235e+38) << 0x1e;
  bVar1 = (byte)(uVar6 >> 0x18);
  fVar8 = param_2;
  if (((bool)(bVar1 >> 6 & 1) || (bool)(bVar1 >> 7) != NAN(fVar9)) &&
     (uVar6 = uVar5 & 0xfffffff | (uint)(fVar13 < 3.4028235e+38) << 0x1f |
              (uint)(fVar13 == 3.4028235e+38) << 0x1e, bVar1 = (byte)(uVar6 >> 0x18),
     (bool)(bVar1 >> 6 & 1) || (bool)(bVar1 >> 7) != NAN(fVar13))) {
    fVar13 = fVar7;
    if (!bVar4) {
      if ((((ABS(fVar14) <= 3.4028235e+38) && (ABS(fVar12) <= 3.4028235e+38)) &&
          (ABS(fVar11) <= 3.4028235e+38)) && (ABS(fVar10) <= 3.4028235e+38)) goto LAB_420d191e;
      if (NAN(param_1)) {
        bVar4 = -1 < (int)param_1;
        param_1 = -0.0;
        if (bVar4) {
          param_1 = 0.0;
        }
      }
      if (NAN(param_2)) {
        fVar8 = -0.0;
        if (-1 < (int)param_2) {
          fVar8 = 0.0;
        }
      }
      if (NAN(param_3)) {
        bVar4 = -1 < (int)param_3;
        param_3 = -0.0;
        if (bVar4) {
          param_3 = 0.0;
        }
      }
      if (NAN(fVar7)) {
        fVar13 = -0.0;
        if (-1 < (int)fVar7) {
          fVar13 = 0.0;
        }
      }
    }
  }
  else {
    uVar5 = uVar6 & 0xfffffff | (uint)(fVar13 < 3.4028235e+38) << 0x1f |
            (uint)(fVar13 == 3.4028235e+38) << 0x1e;
    fVar10 = (float)VectorSignedToFloat((uint)(3.4028235e+38 < fVar9),(byte)(uVar5 >> 0x16) & 3);
    bVar4 = (int)param_3 < 0;
    param_3 = ABS(fVar10);
    if (bVar4) {
      param_3 = -ABS(fVar10);
    }
    bVar1 = (byte)(uVar5 >> 0x18);
    fVar13 = (float)VectorSignedToFloat((uint)(!(bool)(bVar1 >> 6 & 1) &&
                                              (bool)(bVar1 >> 7) == NAN(fVar13)),
                                        (byte)(uVar5 >> 0x16) & 3);
    fVar13 = ABS(fVar13);
    if ((int)fVar7 < 0) {
      fVar13 = -fVar13;
    }
    if (NAN(param_1)) {
      bVar4 = -1 < (int)param_1;
      param_1 = -0.0;
      if (bVar4) {
        param_1 = 0.0;
      }
    }
    if (NAN(param_2)) {
      fVar8 = -0.0;
      if (-1 < (int)param_2) {
        fVar8 = 0.0;
      }
    }
  }
  fVar16 = (param_1 * param_3 - fVar8 * fVar13) * INFINITY;
  fVar15 = (fVar8 * param_3 + param_1 * fVar13) * INFINITY;
LAB_420d191e:
  return CONCAT44(fVar15,fVar16);
}

undefined4 __muldc3(void)

{
  byte bVar1;
  undefined4 uVar2;
  bool bVar3;
  bool bVar4;
  uint in_fpscr;
  uint uVar5;
  uint uVar6;
  double in_d0;
  double in_d1;
  double in_d2;
  double in_d3;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;

  dVar8 = in_d0 * in_d2;
  dVar12 = in_d1 * in_d3;
  dVar13 = in_d0 * in_d3;
  dVar14 = in_d2 * in_d1;
  dVar7 = dVar8 - dVar12;
  bVar4 = NAN(dVar13 + dVar14);
  bVar3 = bVar4 && NAN(dVar7);
  if (!bVar4 || !NAN(dVar7)) goto LAB_420d1bd6;
  dVar9 = ABS(in_d0);
  dVar16 = ABS(in_d1);
  uVar5 = in_fpscr & 0xfffffff | (uint)(dVar9 < 1.79769313486232e+308) << 0x1f |
          (uint)(dVar9 == 1.79769313486232e+308) << 0x1e;
  bVar1 = (byte)(uVar5 >> 0x18);
  dVar10 = in_d2;
  dVar11 = in_d3;
  if ((bool)(bVar1 >> 6 & 1) || (bool)(bVar1 >> 7) != NAN(dVar9)) {
    uVar2 = 0;
    uVar5 = in_fpscr & 0xfffffff | (uint)(dVar16 < 1.79769313486232e+308) << 0x1f |
            (uint)(dVar16 == 1.79769313486232e+308) << 0x1e;
    bVar1 = (byte)(uVar5 >> 0x18);
    if (!(bool)(bVar1 >> 6 & 1) && (bool)(bVar1 >> 7) == NAN(dVar16)) goto LAB_420d1a52;
    bVar3 = false;
  }
  else {
    uVar2 = 1;
LAB_420d1a52:
    dVar9 = (double)VectorSignedToFloat(uVar2,(byte)(uVar5 >> 0x16) & 3);
    uVar5 = uVar5 & 0xfffffff;
    uVar6 = uVar5 | (uint)(dVar16 < 1.79769313486232e+308) << 0x1f |
            (uint)(dVar16 == 1.79769313486232e+308) << 0x1e;
    bVar4 = (longlong)in_d0 < 0;
    in_d0 = ABS(dVar9);
    if (bVar4) {
      in_d0 = -ABS(dVar9);
    }
    bVar1 = (byte)(uVar6 >> 0x18);
    dVar9 = (double)VectorSignedToFloat((uint)(!(bool)(bVar1 >> 6 & 1) &&
                                              (bool)(bVar1 >> 7) == NAN(dVar16)),
                                        (byte)(uVar6 >> 0x16) & 3);
    bVar4 = (longlong)in_d1 < 0;
    in_d1 = ABS(dVar9);
    if (bVar4) {
      in_d1 = -ABS(dVar9);
    }
    if ((NAN(in_d2)) && (dVar10 = -0.0, -1 < (longlong)in_d2)) {
      dVar10 = 0.0;
    }
    if ((NAN(in_d3)) && (dVar11 = -0.0, -1 < (longlong)in_d3)) {
      dVar11 = 0.0;
    }
  }
  dVar15 = ABS(dVar10);
  dVar17 = ABS(dVar11);
  uVar6 = uVar5 & 0xfffffff | (uint)(dVar15 < 1.79769313486232e+308) << 0x1f |
          (uint)(dVar15 == 1.79769313486232e+308) << 0x1e;
  bVar1 = (byte)(uVar6 >> 0x18);
  dVar16 = in_d0;
  dVar9 = in_d1;
  if (((bool)(bVar1 >> 6 & 1) || (bool)(bVar1 >> 7) != NAN(dVar15)) &&
     (uVar6 = uVar5 & 0xfffffff | (uint)(dVar17 < 1.79769313486232e+308) << 0x1f |
              (uint)(dVar17 == 1.79769313486232e+308) << 0x1e, bVar1 = (byte)(uVar6 >> 0x18),
     (bool)(bVar1 >> 6 & 1) || (bool)(bVar1 >> 7) != NAN(dVar17))) {
    dVar15 = dVar10;
    dVar17 = dVar11;
    if (!bVar3) {
      if ((((ABS(dVar8) <= 1.79769313486232e+308) && (ABS(dVar12) <= 1.79769313486232e+308)) &&
          (ABS(dVar13) <= 1.79769313486232e+308)) && (ABS(dVar14) <= 1.79769313486232e+308))
      goto LAB_420d1bd6;
      if ((NAN(in_d0)) && (dVar16 = -0.0, -1 < (longlong)in_d0)) {
        dVar16 = 0.0;
      }
      if ((NAN(in_d1)) && (dVar9 = -0.0, -1 < (longlong)in_d1)) {
        dVar9 = 0.0;
      }
      if ((NAN(dVar10)) && (dVar15 = -0.0, -1 < (longlong)dVar10)) {
        dVar15 = 0.0;
      }
      if ((NAN(dVar11)) && (dVar17 = -0.0, -1 < (longlong)dVar11)) {
        dVar17 = 0.0;
      }
    }
  }
  else {
    uVar5 = uVar6 & 0xfffffff | (uint)(dVar17 < 1.79769313486232e+308) << 0x1f |
            (uint)(dVar17 == 1.79769313486232e+308) << 0x1e;
    dVar15 = (double)VectorSignedToFloat((uint)(1.79769313486232e+308 < dVar15),
                                         (byte)(uVar5 >> 0x16) & 3);
    dVar15 = ABS(dVar15);
    if ((longlong)dVar10 < 0) {
      dVar15 = -dVar15;
    }
    bVar1 = (byte)(uVar5 >> 0x18);
    dVar17 = (double)VectorSignedToFloat((uint)(!(bool)(bVar1 >> 6 & 1) &&
                                               (bool)(bVar1 >> 7) == NAN(dVar17)),
                                         (byte)(uVar5 >> 0x16) & 3);
    dVar17 = ABS(dVar17);
    if ((longlong)dVar11 < 0) {
      dVar17 = -dVar17;
    }
    if ((NAN(in_d0)) && (dVar16 = -0.0, -1 < (longlong)in_d0)) {
      dVar16 = 0.0;
    }
    if ((NAN(in_d1)) && (dVar9 = -0.0, -1 < (longlong)in_d1)) {
      dVar9 = 0.0;
    }
  }
  dVar7 = (dVar16 * dVar15 - dVar9 * dVar17) * INFINITY;
LAB_420d1bd6:
  return SUB84(dVar7,0);
}

undefined8 __divsc3(float param_1,float param_2,float param_3,float param_4)

{
  uint uVar1;
  uint in_fpscr;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;

  fVar7 = ABS(param_3);
  fVar5 = ABS(param_4);
  if (fVar5 <= fVar7) {
    fVar8 = param_4 / param_3;
    fVar4 = param_3 + param_4 * fVar8;
    fVar6 = (param_1 + fVar8 * param_2) / fVar4;
    fVar4 = (param_2 - fVar8 * param_1) / fVar4;
  }
  else {
    fVar8 = param_3 / param_4;
    fVar4 = param_4 + param_3 * fVar8;
    fVar6 = (param_2 + param_1 * fVar8) / fVar4;
    fVar4 = (param_2 * fVar8 - param_1) / fVar4;
  }
  if (!NAN(fVar4) || !NAN(fVar6)) goto LAB_420d1d7c;
  if ((param_4 == 0.0 && param_3 == 0.0) && (!NAN(param_2) || !NAN(param_1))) {
    fVar4 = INFINITY;
    if ((int)param_3 < 0) {
      fVar4 = -INFINITY;
    }
    fVar6 = fVar4 * param_1;
    fVar4 = fVar4 * param_2;
    goto LAB_420d1d7c;
  }
  fVar8 = ABS(param_1);
  uVar2 = in_fpscr & 0xfffffff | (uint)(fVar8 < 3.4028235e+38) << 0x1f;
  if (fVar8 == 3.4028235e+38 || SUB41(uVar2 >> 0x1f,0) != NAN(fVar8)) {
    fVar3 = ABS(param_2);
    uVar2 = in_fpscr & 0xfffffff | (uint)(fVar3 < 3.4028235e+38) << 0x1f;
    if (fVar3 != 3.4028235e+38 && SUB41(uVar2 >> 0x1f,0) == NAN(fVar3)) goto LAB_420d1e64;
  }
  else {
LAB_420d1e64:
    uVar2 = uVar2 & 0xfffffff;
    if ((fVar7 <= 3.4028235e+38) && (fVar5 <= 3.4028235e+38)) {
      uVar1 = uVar2 | (uint)(fVar8 < 3.4028235e+38) << 0x1f;
      fVar7 = ABS(param_2);
      fVar5 = (float)VectorSignedToFloat((uint)(fVar8 != 3.4028235e+38 &&
                                               SUB41(uVar1 >> 0x1f,0) == NAN(fVar8)),
                                         (byte)(uVar1 >> 0x16) & 3);
      uVar2 = uVar2 | (uint)(fVar7 < 3.4028235e+38) << 0x1f;
      fVar5 = ABS(fVar5);
      if ((int)param_1 < 0) {
        fVar5 = -fVar5;
      }
      fVar7 = (float)VectorSignedToFloat((uint)(fVar7 != 3.4028235e+38 &&
                                               SUB41(uVar2 >> 0x1f,0) == NAN(fVar7)),
                                         (byte)(uVar2 >> 0x16) & 3);
      fVar7 = ABS(fVar7);
      if ((int)param_2 < 0) {
        fVar7 = -fVar7;
      }
      fVar6 = (param_4 * fVar7 + param_3 * fVar5) * INFINITY;
      fVar4 = (param_3 * fVar7 - param_4 * fVar5) * INFINITY;
      goto LAB_420d1d7c;
    }
  }
  uVar1 = (uint)(fVar7 <= 3.4028235e+38);
  if (3.4028235e+38 < fVar5) {
    uVar1 = 0;
  }
  if (((uVar1 == 0) && (fVar8 < 3.4028235e+38)) &&
     (uVar2 = uVar2 & 0xfffffff | (uint)(ABS(param_2) == 3.4028235e+38) << 0x1e,
     uVar1 = uVar2 | (uint)(3.4028235e+38 <= ABS(param_2)) << 0x1d,
     !(bool)((byte)(uVar1 >> 0x1d) & 1) || SUB41(uVar2 >> 0x1e,0))) {
    fVar7 = (float)VectorSignedToFloat(fVar7 <= 3.4028235e+38 ^ 1,(byte)(uVar1 >> 0x16) & 3);
    fVar7 = ABS(fVar7);
    fVar5 = (float)VectorSignedToFloat(fVar5 <= 3.4028235e+38 ^ 1,(byte)(uVar1 >> 0x16) & 3);
    fVar5 = ABS(fVar5);
    if ((int)param_3 < 0) {
      fVar7 = -fVar7;
    }
    if ((int)param_4 < 0) {
      fVar5 = -fVar5;
    }
    fVar6 = (param_2 * fVar5 + param_1 * fVar7) * 0.0;
    fVar4 = (param_2 * fVar7 - param_1 * fVar5) * 0.0;
  }
LAB_420d1d7c:
  return CONCAT44(fVar4,fVar6);
}

undefined4 __divdc3(void)

{
  uint uVar1;
  uint in_fpscr;
  uint uVar2;
  double in_d0;
  double in_d1;
  undefined4 in_s4;
  int in_s5;
  double in_d3;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;

  dVar4 = ABS((double)CONCAT44(in_s5,in_s4));
  dVar6 = ABS(in_d3);
  if (dVar6 <= dVar4) {
    dVar3 = in_d3 / (double)CONCAT44(in_s5,in_s4);
    dVar7 = (double)CONCAT44(in_s5,in_s4) + in_d3 * dVar3;
    dVar5 = (in_d0 + dVar3 * in_d1) / dVar7;
    dVar7 = (in_d1 - dVar3 * in_d0) / dVar7;
  }
  else {
    dVar3 = (double)CONCAT44(in_s5,in_s4) / in_d3;
    dVar7 = in_d3 + (double)CONCAT44(in_s5,in_s4) * dVar3;
    dVar5 = (in_d1 + in_d0 * dVar3) / dVar7;
    dVar7 = (in_d1 * dVar3 - in_d0) / dVar7;
  }
  if (!NAN(dVar7) || !NAN(dVar5)) goto LAB_420d1fac;
  if ((in_d3 == 0.0 && (double)CONCAT44(in_s5,in_s4) == 0.0) && (!NAN(in_d1) || !NAN(in_d0))) {
    dVar5 = INFINITY;
    if (in_s5 < 0) {
      dVar5 = -INFINITY;
    }
    dVar5 = dVar5 * in_d0;
    goto LAB_420d1fac;
  }
  dVar7 = ABS(in_d0);
  uVar2 = in_fpscr & 0xfffffff | (uint)(dVar7 < 1.79769313486232e+308) << 0x1f;
  if (dVar7 == 1.79769313486232e+308 || SUB41(uVar2 >> 0x1f,0) != NAN(dVar7)) {
    dVar3 = ABS(in_d1);
    uVar2 = in_fpscr & 0xfffffff | (uint)(dVar3 < 1.79769313486232e+308) << 0x1f;
    if (dVar3 != 1.79769313486232e+308 && SUB41(uVar2 >> 0x1f,0) == NAN(dVar3)) goto LAB_420d2094;
  }
  else {
LAB_420d2094:
    uVar2 = uVar2 & 0xfffffff;
    if ((dVar4 <= 1.79769313486232e+308) && (dVar6 <= 1.79769313486232e+308)) {
      uVar1 = uVar2 | (uint)(dVar7 < 1.79769313486232e+308) << 0x1f;
      dVar4 = ABS(in_d1);
      dVar6 = (double)VectorSignedToFloat((uint)(dVar7 != 1.79769313486232e+308 &&
                                                SUB41(uVar1 >> 0x1f,0) == NAN(dVar7)),
                                          (byte)(uVar1 >> 0x16) & 3);
      uVar2 = uVar2 | (uint)(dVar4 < 1.79769313486232e+308) << 0x1f;
      dVar6 = ABS(dVar6);
      if ((longlong)in_d0 < 0) {
        dVar6 = -dVar6;
      }
      dVar4 = (double)VectorSignedToFloat((uint)(dVar4 != 1.79769313486232e+308 &&
                                                SUB41(uVar2 >> 0x1f,0) == NAN(dVar4)),
                                          (byte)(uVar2 >> 0x16) & 3);
      dVar4 = ABS(dVar4);
      if ((longlong)in_d1 < 0) {
        dVar4 = -dVar4;
      }
      dVar5 = (in_d3 * dVar4 + (double)CONCAT44(in_s5,in_s4) * dVar6) * INFINITY;
      goto LAB_420d1fac;
    }
  }
  uVar1 = (uint)(dVar4 <= 1.79769313486232e+308);
  if (1.79769313486232e+308 < dVar6) {
    uVar1 = 0;
  }
  if (((uVar1 == 0) && (dVar7 < 1.79769313486232e+308)) &&
     (uVar2 = uVar2 & 0xfffffff | (uint)(ABS(in_d1) == 1.79769313486232e+308) << 0x1e,
     uVar1 = uVar2 | (uint)(1.79769313486232e+308 <= ABS(in_d1)) << 0x1d,
     !(bool)((byte)(uVar1 >> 0x1d) & 1) || SUB41(uVar2 >> 0x1e,0))) {
    dVar5 = (double)VectorSignedToFloat(dVar4 <= 1.79769313486232e+308 ^ 1,(byte)(uVar1 >> 0x16) & 3
                                       );
    dVar4 = (double)VectorSignedToFloat(dVar6 <= 1.79769313486232e+308 ^ 1,(byte)(uVar1 >> 0x16) & 3
                                       );
    dVar5 = ABS(dVar5);
    dVar4 = ABS(dVar4);
    if (in_s5 < 0) {
      dVar5 = -dVar5;
    }
    if ((longlong)in_d3 < 0) {
      dVar4 = -dVar4;
    }
    dVar5 = (in_d1 * dVar4 + in_d0 * dVar5) * 0.0;
  }
LAB_420d1fac:
  return SUB84(dVar5,0);
}

uint __bswapsi2(uint param_1)

{
  return param_1 << 0x18 | (param_1 >> 8 & 0xff) << 0x10 | (param_1 >> 0x10 & 0xff) << 8 |
         param_1 >> 0x18;
}

undefined8 __bswapdi2(uint param_1,uint param_2)

{
  return CONCAT44(param_1 << 0x18 | (param_1 >> 8 & 0xff) << 0x10 | (param_1 >> 0x10 & 0xff) << 8 |
                  param_1 >> 0x18,
                  param_2 << 0x18 | (param_2 >> 8 & 0xff) << 0x10 | (param_2 >> 0x10 & 0xff) << 8 |
                  param_2 >> 0x18);
}

int __clrsbsi2(uint param_1)

{
  if ((int)param_1 < (int)~param_1) {
    param_1 = ~param_1;
  }
  if (param_1 == 0) {
    return 0x1f;
  }
  return LZCOUNT(param_1) + -1;
}

int __clrsbdi2(uint param_1,uint param_2)

{
  if (param_2 != 0) {
    if (param_2 != 0xffffffff) {
      if ((int)param_2 < 0) {
        param_2 = ~param_2;
      }
      return LZCOUNT(param_2) + -1;
    }
    param_1 = ~param_1;
  }
  if (param_1 == 0) {
    return 0x3f;
  }
  return LZCOUNT(param_1) + 0x1f;
}

undefined8 __fixsfdi(float param_1)

{
  undefined8 uVar1;

  if (param_1 < 0.0) {
    uVar1 = __aeabi_f2ulz(-param_1);
    return CONCAT44(-(int)((ulonglong)uVar1 >> 0x20) - (uint)((int)uVar1 != 0),-(int)uVar1);
  }
  uVar1 = __aeabi_f2ulz();
  return uVar1;
}

undefined8 __aeabi_d2lz(undefined4 param_1,undefined4 param_2)

{
  double dVar1;
  undefined8 uVar2;

  if ((double)CONCAT44(param_2,param_1) < 0.0) {
    dVar1 = -(double)CONCAT44(param_2,param_1);
    uVar2 = __fixunsdfdi(SUB84(dVar1,0),(int)((ulonglong)dVar1 >> 0x20));
    return CONCAT44(-(int)((ulonglong)uVar2 >> 0x20) - (uint)((int)uVar2 != 0),-(int)uVar2);
  }
  uVar2 = __fixunsdfdi();
  return uVar2;
}

undefined8 __aeabi_f2ulz(float param_1)

{
  int iVar1;
  uint in_fpscr;
  double dVar2;

  dVar2 = (double)param_1 * 2.3283064365386963e-10;
  iVar1 = (uint)(0.0 < dVar2) * (int)(longlong)dVar2;
  dVar2 = (double)VectorUnsignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
  dVar2 = (double)param_1 - dVar2 * 4294967296.0;
  return CONCAT44(iVar1,(uint)(0.0 < dVar2) * (int)(longlong)dVar2);
}

undefined8 __fixunsdfdi(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint in_fpscr;
  double dVar2;

  dVar2 = (double)CONCAT44(param_2,param_1) * 2.3283064365386963e-10;
  iVar1 = (uint)(0.0 < dVar2) * (int)(longlong)dVar2;
  dVar2 = (double)VectorUnsignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
  dVar2 = (double)CONCAT44(param_2,param_1) - dVar2 * 4294967296.0;
  return CONCAT44(iVar1,(uint)(0.0 < dVar2) * (int)(longlong)dVar2);
}

undefined8 __divdi3(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;

  if ((int)param_2 < 0) {
    bVar11 = param_1 != 0;
    param_1 = -param_1;
    uVar10 = 0xffffffff;
    param_2 = -param_2 - (uint)bVar11;
  }
  else {
    uVar10 = 0;
  }
  if ((int)param_4 < 0) {
    bVar11 = param_3 != 0;
    param_3 = -param_3;
    uVar10 = ~uVar10;
    param_4 = -param_4 - (uint)bVar11;
  }
  bVar11 = param_4 <= param_2;
  if (param_2 == param_4) {
    bVar11 = param_3 <= param_1;
  }
  if (bVar11) {
    iVar8 = LZCOUNT(param_4);
    if (param_4 == 0) {
      iVar8 = LZCOUNT(param_3) + 0x20;
    }
    iVar3 = LZCOUNT(param_2);
    if (param_2 == 0) {
      iVar3 = LZCOUNT(param_1) + 0x20;
    }
    uVar9 = iVar8 - iVar3;
    uVar6 = param_4 << (uVar9 & 0xff) | param_3 << (uVar9 - 0x20 & 0xff) |
            param_3 >> (0x20 - uVar9 & 0xff);
    param_3 = param_3 << (uVar9 & 0xff);
    bVar11 = uVar6 <= param_2;
    if (param_2 == uVar6) {
      bVar11 = param_3 <= param_1;
    }
    if (bVar11) {
      bVar11 = param_1 < param_3;
      param_1 = param_1 - param_3;
      param_2 = (param_2 - uVar6) - (uint)bVar11;
      uVar2 = 0 << (uVar9 & 0xff) | 1 << (uVar9 - 0x20 & 0xff) | 1U >> (0x20 - uVar9 & 0xff);
      uVar1 = 1 << (uVar9 & 0xff);
    }
    else {
      uVar1 = 0;
      uVar2 = 0;
    }
    if (uVar9 != 0) {
      uVar5 = param_3 >> 1 | uVar6 << 0x1f;
      uVar6 = uVar6 >> 1;
      uVar7 = uVar9;
      do {
        while( true ) {
          bVar11 = uVar6 <= param_2;
          if (param_2 == uVar6) {
            bVar11 = uVar5 <= param_1;
          }
          if (bVar11) break;
          bVar11 = CARRY4(param_1,param_1);
          param_1 = param_1 * 2;
          param_2 = param_2 * 2 + (uint)bVar11;
          uVar7 = uVar7 - 1;
          if (uVar7 == 0) goto LAB_420d2354;
        }
        bVar11 = param_1 < uVar5;
        uVar4 = param_1 - uVar5;
        param_1 = uVar4 * 2 + 1;
        param_2 = ((param_2 - uVar6) - (uint)bVar11) * 2 + (uint)CARRY4(uVar4,uVar4) +
                  (uint)(0xfffffffe < uVar4 * 2);
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
LAB_420d2354:
      bVar11 = CARRY4(uVar1,param_1);
      uVar6 = uVar1 + param_1;
      uVar7 = param_1 >> (uVar9 & 0xff) | param_2 << (0x20 - uVar9 & 0xff) |
              param_2 >> (uVar9 - 0x20 & 0xff);
      uVar5 = uVar7 << (uVar9 & 0xff);
      uVar1 = uVar6 - uVar5;
      uVar2 = ((uVar2 + param_2 + (uint)bVar11) -
              ((param_2 >> (uVar9 & 0xff)) << (uVar9 & 0xff) | uVar7 << (uVar9 - 0x20 & 0xff) |
              uVar7 >> (0x20 - uVar9 & 0xff))) - (uint)(uVar6 < uVar5);
    }
  }
  else {
    uVar1 = 0;
    uVar2 = 0;
  }
  if (uVar10 != 0) {
    bVar11 = uVar1 != 0;
    uVar1 = -uVar1;
    uVar2 = -uVar2 - (uint)bVar11;
  }
  return CONCAT44(uVar2,uVar1);
}

undefined8 __moddi3(uint param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  bool bVar9;

  if ((int)param_2 < 0) {
    bVar9 = param_1 != 0;
    param_1 = -param_1;
    iVar8 = -1;
    param_2 = -param_2 - (uint)bVar9;
  }
  else {
    iVar8 = 0;
  }
  if ((int)param_4 < 0) {
    bVar9 = param_3 != 0;
    param_3 = -param_3;
    param_4 = -param_4 - (uint)bVar9;
  }
  bVar9 = param_4 <= param_2;
  if (param_2 == param_4) {
    bVar9 = param_3 <= param_1;
  }
  if (bVar9) {
    iVar1 = LZCOUNT(param_4);
    if (param_4 == 0) {
      iVar1 = LZCOUNT(param_3) + 0x20;
    }
    iVar4 = LZCOUNT(param_2);
    if (param_2 == 0) {
      iVar4 = LZCOUNT(param_1) + 0x20;
    }
    uVar2 = iVar1 - iVar4;
    uVar7 = param_4 << (uVar2 & 0xff) | param_3 << (uVar2 - 0x20 & 0xff) |
            param_3 >> (0x20 - uVar2 & 0xff);
    param_3 = param_3 << (uVar2 & 0xff);
    bVar9 = uVar7 <= param_2;
    if (param_2 == uVar7) {
      bVar9 = param_3 <= param_1;
    }
    if (bVar9) {
      bVar9 = param_1 < param_3;
      param_1 = param_1 - param_3;
      param_2 = (param_2 - uVar7) - (uint)bVar9;
    }
    if (uVar2 != 0) {
      uVar6 = param_3 >> 1 | uVar7 << 0x1f;
      uVar7 = uVar7 >> 1;
      uVar3 = uVar2;
      do {
        while( true ) {
          bVar9 = uVar7 <= param_2;
          if (param_2 == uVar7) {
            bVar9 = uVar6 <= param_1;
          }
          if (bVar9) break;
          bVar9 = CARRY4(param_1,param_1);
          param_1 = param_1 * 2;
          param_2 = param_2 * 2 + (uint)bVar9;
          uVar3 = uVar3 - 1;
          if (uVar3 == 0) goto LAB_420d2464;
        }
        bVar9 = param_1 < uVar6;
        uVar5 = param_1 - uVar6;
        param_1 = uVar5 * 2 + 1;
        param_2 = ((param_2 - uVar7) - (uint)bVar9) * 2 + (uint)CARRY4(uVar5,uVar5) +
                  (uint)(0xfffffffe < uVar5 * 2);
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
LAB_420d2464:
      param_1 = param_1 >> (uVar2 & 0xff) | param_2 << (0x20 - uVar2 & 0xff) |
                param_2 >> (uVar2 - 0x20 & 0xff);
      param_2 = param_2 >> (uVar2 & 0xff);
    }
  }
  if (iVar8 != 0) {
    bVar9 = param_1 != 0;
    param_1 = -param_1;
    param_2 = -param_2 - (uint)bVar9;
  }
  return CONCAT44(param_2,param_1);
}

undefined8 __divmoddi4(uint param_1,uint param_2,uint param_3,uint param_4,uint *param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;

  if ((int)param_2 < 0) {
    bVar12 = param_1 != 0;
    param_1 = -param_1;
    uVar10 = 0xffffffff;
    param_2 = -param_2 - (uint)bVar12;
  }
  else {
    uVar10 = 0;
  }
  if ((int)param_4 < 0) {
    bVar12 = param_3 != 0;
    param_3 = -param_3;
    uVar11 = ~uVar10;
    param_4 = -param_4 - (uint)bVar12;
  }
  else {
    uVar11 = uVar10;
  }
  bVar12 = param_4 <= param_2;
  if (param_2 == param_4) {
    bVar12 = param_3 <= param_1;
  }
  if (bVar12) {
    iVar2 = LZCOUNT(param_4);
    if (param_4 == 0) {
      iVar2 = LZCOUNT(param_3) + 0x20;
    }
    iVar6 = LZCOUNT(param_2);
    if (param_2 == 0) {
      iVar6 = LZCOUNT(param_1) + 0x20;
    }
    uVar5 = iVar2 - iVar6;
    uVar9 = param_4 << (uVar5 & 0xff) | param_3 << (uVar5 - 0x20 & 0xff) |
            param_3 >> (0x20 - uVar5 & 0xff);
    param_3 = param_3 << (uVar5 & 0xff);
    bVar12 = uVar9 <= param_2;
    if (param_2 == uVar9) {
      bVar12 = param_3 <= param_1;
    }
    if (bVar12) {
      uVar4 = 0 << (uVar5 & 0xff) | 1 << (uVar5 - 0x20 & 0xff) | 1U >> (0x20 - uVar5 & 0xff);
      bVar12 = param_1 < param_3;
      param_1 = param_1 - param_3;
      param_2 = (param_2 - uVar9) - (uint)bVar12;
      uVar1 = 1 << (uVar5 & 0xff);
    }
    else {
      uVar1 = 0;
      uVar4 = 0;
    }
    if (uVar5 != 0) {
      uVar8 = param_3 >> 1 | uVar9 << 0x1f;
      uVar9 = uVar9 >> 1;
      uVar3 = uVar5;
      do {
        while( true ) {
          bVar12 = uVar9 <= param_2;
          if (param_2 == uVar9) {
            bVar12 = uVar8 <= param_1;
          }
          if (bVar12) break;
          bVar12 = CARRY4(param_1,param_1);
          param_1 = param_1 * 2;
          param_2 = param_2 * 2 + (uint)bVar12;
          uVar3 = uVar3 - 1;
          if (uVar3 == 0) goto LAB_420d2598;
        }
        bVar12 = param_1 < uVar8;
        uVar7 = param_1 - uVar8;
        param_1 = uVar7 * 2 + 1;
        param_2 = ((param_2 - uVar9) - (uint)bVar12) * 2 + (uint)CARRY4(uVar7,uVar7) +
                  (uint)(0xfffffffe < uVar7 * 2);
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
LAB_420d2598:
      uVar3 = uVar1 + param_1;
      iVar2 = param_2 + CARRY4(uVar1,param_1);
      param_1 = param_1 >> (uVar5 & 0xff) | param_2 << (0x20 - uVar5 & 0xff) |
                param_2 >> (uVar5 - 0x20 & 0xff);
      param_2 = param_2 >> (uVar5 & 0xff);
      uVar9 = param_1 << (uVar5 & 0xff);
      uVar1 = uVar3 - uVar9;
      uVar4 = ((uVar4 + iVar2) -
              (param_2 << (uVar5 & 0xff) | param_1 << (uVar5 - 0x20 & 0xff) |
              param_1 >> (0x20 - uVar5 & 0xff))) - (uint)(uVar3 < uVar9);
    }
  }
  else {
    uVar1 = 0;
    uVar4 = 0;
  }
  if (uVar11 != 0) {
    bVar12 = uVar1 != 0;
    uVar1 = -uVar1;
    uVar4 = -uVar4 - (uint)bVar12;
  }
  if (uVar10 != 0) {
    bVar12 = param_1 != 0;
    param_1 = -param_1;
    param_2 = -param_2 - (uint)bVar12;
  }
  *param_5 = param_1;
  param_5[1] = param_2;
  return CONCAT44(uVar4,uVar1);
}

undefined8 __udivdi3(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;

  bVar10 = param_4 <= param_2;
  if (param_2 == param_4) {
    bVar10 = param_3 <= param_1;
  }
  if (bVar10) {
    iVar3 = LZCOUNT(param_4);
    if (param_4 == 0) {
      iVar3 = LZCOUNT(param_3) + 0x20;
    }
    iVar6 = LZCOUNT(param_2);
    if (param_2 == 0) {
      iVar6 = LZCOUNT(param_1) + 0x20;
    }
    uVar4 = iVar3 - iVar6;
    uVar9 = param_4 << (uVar4 & 0xff) | param_3 << (uVar4 - 0x20 & 0xff) |
            param_3 >> (0x20 - uVar4 & 0xff);
    param_3 = param_3 << (uVar4 & 0xff);
    bVar10 = uVar9 <= param_2;
    if (param_2 == uVar9) {
      bVar10 = param_3 <= param_1;
    }
    if (bVar10) {
      bVar10 = param_1 < param_3;
      param_1 = param_1 - param_3;
      param_2 = (param_2 - uVar9) - (uint)bVar10;
      uVar2 = 0 << (uVar4 & 0xff) | 1 << (uVar4 - 0x20 & 0xff) | 1U >> (0x20 - uVar4 & 0xff);
      uVar1 = 1 << (uVar4 & 0xff);
    }
    else {
      uVar1 = 0;
      uVar2 = 0;
    }
    if (uVar4 != 0) {
      uVar8 = param_3 >> 1 | uVar9 << 0x1f;
      uVar9 = uVar9 >> 1;
      uVar5 = uVar4;
      do {
        while( true ) {
          bVar10 = uVar9 <= param_2;
          if (param_2 == uVar9) {
            bVar10 = uVar8 <= param_1;
          }
          if (bVar10) break;
          bVar10 = CARRY4(param_1,param_1);
          param_1 = param_1 * 2;
          param_2 = param_2 * 2 + (uint)bVar10;
          uVar5 = uVar5 - 1;
          if (uVar5 == 0) goto LAB_420d26d2;
        }
        bVar10 = param_1 < uVar8;
        uVar7 = param_1 - uVar8;
        param_1 = uVar7 * 2 + 1;
        param_2 = ((param_2 - uVar9) - (uint)bVar10) * 2 + (uint)CARRY4(uVar7,uVar7) +
                  (uint)(0xfffffffe < uVar7 * 2);
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
LAB_420d26d2:
      bVar10 = CARRY4(uVar1,param_1);
      uVar9 = uVar1 + param_1;
      uVar5 = param_1 >> (uVar4 & 0xff) | param_2 << (0x20 - uVar4 & 0xff) |
              param_2 >> (uVar4 - 0x20 & 0xff);
      uVar8 = uVar5 << (uVar4 & 0xff);
      uVar1 = uVar9 - uVar8;
      uVar2 = ((uVar2 + param_2 + (uint)bVar10) -
              ((param_2 >> (uVar4 & 0xff)) << (uVar4 & 0xff) | uVar5 << (uVar4 - 0x20 & 0xff) |
              uVar5 >> (0x20 - uVar4 & 0xff))) - (uint)(uVar9 < uVar8);
    }
  }
  else {
    uVar1 = 0;
    uVar2 = 0;
  }
  return CONCAT44(uVar2,uVar1);
}

undefined8 __umoddi3(uint param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;

  bVar8 = param_4 <= param_2;
  if (param_2 == param_4) {
    bVar8 = param_3 <= param_1;
  }
  if (bVar8) {
    iVar1 = LZCOUNT(param_4);
    if (param_4 == 0) {
      iVar1 = LZCOUNT(param_3) + 0x20;
    }
    iVar4 = LZCOUNT(param_2);
    if (param_2 == 0) {
      iVar4 = LZCOUNT(param_1) + 0x20;
    }
    uVar2 = iVar1 - iVar4;
    uVar7 = param_4 << (uVar2 & 0xff) | param_3 << (uVar2 - 0x20 & 0xff) |
            param_3 >> (0x20 - uVar2 & 0xff);
    param_3 = param_3 << (uVar2 & 0xff);
    bVar8 = uVar7 <= param_2;
    if (param_2 == uVar7) {
      bVar8 = param_3 <= param_1;
    }
    if (bVar8) {
      bVar8 = param_1 < param_3;
      param_1 = param_1 - param_3;
      param_2 = (param_2 - uVar7) - (uint)bVar8;
    }
    if (uVar2 != 0) {
      uVar6 = param_3 >> 1 | uVar7 << 0x1f;
      uVar7 = uVar7 >> 1;
      uVar3 = uVar2;
      do {
        while( true ) {
          bVar8 = uVar7 <= param_2;
          if (param_2 == uVar7) {
            bVar8 = uVar6 <= param_1;
          }
          if (bVar8) break;
          bVar8 = CARRY4(param_1,param_1);
          param_1 = param_1 * 2;
          param_2 = param_2 * 2 + (uint)bVar8;
          uVar3 = uVar3 - 1;
          if (uVar3 == 0) goto LAB_420d27a8;
        }
        bVar8 = param_1 < uVar6;
        uVar5 = param_1 - uVar6;
        param_1 = uVar5 * 2 + 1;
        param_2 = ((param_2 - uVar7) - (uint)bVar8) * 2 + (uint)CARRY4(uVar5,uVar5) +
                  (uint)(0xfffffffe < uVar5 * 2);
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
LAB_420d27a8:
      param_1 = param_1 >> (uVar2 & 0xff) | param_2 << (0x20 - uVar2 & 0xff) |
                param_2 >> (uVar2 - 0x20 & 0xff);
      param_2 = param_2 >> (uVar2 & 0xff);
    }
  }
  return CONCAT44(param_2,param_1);
}

undefined8 __udivmoddi4(uint param_1,uint param_2,uint param_3,uint param_4,uint *param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;

  bVar10 = param_4 <= param_2;
  if (param_2 == param_4) {
    bVar10 = param_3 <= param_1;
  }
  if (bVar10) {
    iVar3 = LZCOUNT(param_4);
    if (param_4 == 0) {
      iVar3 = LZCOUNT(param_3) + 0x20;
    }
    iVar6 = LZCOUNT(param_2);
    if (param_2 == 0) {
      iVar6 = LZCOUNT(param_1) + 0x20;
    }
    uVar4 = iVar3 - iVar6;
    uVar9 = param_4 << (uVar4 & 0xff) | param_3 << (uVar4 - 0x20 & 0xff) |
            param_3 >> (0x20 - uVar4 & 0xff);
    param_3 = param_3 << (uVar4 & 0xff);
    bVar10 = uVar9 <= param_2;
    if (param_2 == uVar9) {
      bVar10 = param_3 <= param_1;
    }
    if (bVar10) {
      bVar10 = param_1 < param_3;
      param_1 = param_1 - param_3;
      param_2 = (param_2 - uVar9) - (uint)bVar10;
      uVar2 = 0 << (uVar4 & 0xff) | 1 << (uVar4 - 0x20 & 0xff) | 1U >> (0x20 - uVar4 & 0xff);
      uVar1 = 1 << (uVar4 & 0xff);
    }
    else {
      uVar1 = 0;
      uVar2 = 0;
    }
    if (uVar4 != 0) {
      uVar8 = param_3 >> 1 | uVar9 << 0x1f;
      uVar9 = uVar9 >> 1;
      uVar5 = uVar4;
      do {
        while( true ) {
          bVar10 = uVar9 <= param_2;
          if (param_2 == uVar9) {
            bVar10 = uVar8 <= param_1;
          }
          if (bVar10) break;
          bVar10 = CARRY4(param_1,param_1);
          param_1 = param_1 * 2;
          param_2 = param_2 * 2 + (uint)bVar10;
          uVar5 = uVar5 - 1;
          if (uVar5 == 0) goto LAB_420d288c;
        }
        bVar10 = param_1 < uVar8;
        uVar7 = param_1 - uVar8;
        param_1 = uVar7 * 2 + 1;
        param_2 = ((param_2 - uVar9) - (uint)bVar10) * 2 + (uint)CARRY4(uVar7,uVar7) +
                  (uint)(0xfffffffe < uVar7 * 2);
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
LAB_420d288c:
      bVar10 = CARRY4(uVar1,param_1);
      uVar9 = uVar1 + param_1;
      uVar1 = param_2 << (0x20 - uVar4 & 0xff);
      uVar5 = param_2 >> (uVar4 - 0x20 & 0xff);
      iVar3 = uVar2 + param_2;
      param_2 = param_2 >> (uVar4 & 0xff);
      param_1 = param_1 >> (uVar4 & 0xff) | uVar1 | uVar5;
      uVar2 = param_1 << (uVar4 & 0xff);
      uVar1 = uVar9 - uVar2;
      uVar2 = ((iVar3 + (uint)bVar10) -
              (param_2 << (uVar4 & 0xff) | param_1 << (uVar4 - 0x20 & 0xff) |
              param_1 >> (0x20 - uVar4 & 0xff))) - (uint)(uVar9 < uVar2);
    }
  }
  else {
    uVar1 = 0;
    uVar2 = 0;
  }
  if (param_5 != (uint *)0x0) {
    *param_5 = param_1;
    param_5[1] = param_2;
  }
  return CONCAT44(uVar2,uVar1);
}

int __gnu_addqq3(int param_1,int param_2)

{
  return param_1 + param_2;
}

int __gnu_addhq3(int param_1,int param_2)

{
  return param_1 + param_2;
}

int __gnu_addsq3(int param_1,int param_2)

{
  return param_1 + param_2;
}

undefined8 __gnu_adddq3(uint param_1,int param_2,uint param_3,int param_4)

{
  return CONCAT44(param_2 + param_4 + (uint)CARRY4(param_1,param_3),param_1 + param_3);
}

int __gnu_addha3(int param_1,int param_2)

{
  return param_1 + param_2;
}

int __gnu_addsa3(int param_1,int param_2)

{
  return param_1 + param_2;
}

undefined8 __gnu_addda3(uint param_1,int param_2,uint param_3,int param_4)

{
  return CONCAT44(param_2 + param_4 + (uint)CARRY4(param_1,param_3),param_1 + param_3);
}

int __gnu_adduqq3(int param_1,int param_2)

{
  return param_1 + param_2;
}

int __gnu_adduhq3(int param_1,int param_2)

{
  return param_1 + param_2;
}

int __gnu_addusq3(int param_1,int param_2)

{
  return param_1 + param_2;
}

undefined8 __gnu_addudq3(uint param_1,int param_2,uint param_3,int param_4)

{
  return CONCAT44(param_2 + param_4 + (uint)CARRY4(param_1,param_3),param_1 + param_3);
}

int __gnu_adduha3(int param_1,int param_2)

{
  return param_1 + param_2;
}

int __gnu_addusa3(int param_1,int param_2)

{
  return param_1 + param_2;
}

undefined8 __gnu_adduda3(uint param_1,int param_2,uint param_3,int param_4)

{
  return CONCAT44(param_2 + param_4 + (uint)CARRY4(param_1,param_3),param_1 + param_3);
}

int __gnu_subqq3(int param_1,int param_2)

{
  return param_1 - param_2;
}

int __gnu_subhq3(int param_1,int param_2)

{
  return param_1 - param_2;
}

int __gnu_subsq3(int param_1,int param_2)

{
  return param_1 - param_2;
}

undefined8 __gnu_subdq3(uint param_1,int param_2,uint param_3,int param_4)

{
  return CONCAT44((param_2 - param_4) - (uint)(param_1 < param_3),param_1 - param_3);
}

int __gnu_subha3(int param_1,int param_2)

{
  return param_1 - param_2;
}

int __gnu_subsa3(int param_1,int param_2)

{
  return param_1 - param_2;
}

undefined8 __gnu_subda3(uint param_1,int param_2,uint param_3,int param_4)

{
  return CONCAT44((param_2 - param_4) - (uint)(param_1 < param_3),param_1 - param_3);
}

int __gnu_subuqq3(int param_1,int param_2)

{
  return param_1 - param_2;
}

int __gnu_subuhq3(int param_1,int param_2)

{
  return param_1 - param_2;
}

int __gnu_subusq3(int param_1,int param_2)

{
  return param_1 - param_2;
}

undefined8 __gnu_subudq3(uint param_1,int param_2,uint param_3,int param_4)

{
  return CONCAT44((param_2 - param_4) - (uint)(param_1 < param_3),param_1 - param_3);
}

int __gnu_subuha3(int param_1,int param_2)

{
  return param_1 - param_2;
}

int __gnu_subusa3(int param_1,int param_2)

{
  return param_1 - param_2;
}

undefined8 __gnu_subuda3(uint param_1,int param_2,uint param_3,int param_4)

{
  return CONCAT44((param_2 - param_4) - (uint)(param_1 < param_3),param_1 - param_3);
}

int __gnu_negqq2(int param_1)

{
  return -param_1;
}

int __gnu_neghq2(int param_1)

{
  return -param_1;
}

int __gnu_negsq2(int param_1)

{
  return -param_1;
}

undefined8 __gnu_negdq2(int param_1,int param_2)

{
  return CONCAT44(-param_2 - (uint)(param_1 != 0),-param_1);
}

int __gnu_negha2(int param_1)

{
  return -param_1;
}

int __gnu_negsa2(int param_1)

{
  return -param_1;
}

undefined8 __gnu_negda2(int param_1,int param_2)

{
  return CONCAT44(-param_2 - (uint)(param_1 != 0),-param_1);
}

int __gnu_neguqq2(int param_1)

{
  return -param_1;
}

int __gnu_neguhq2(int param_1)

{
  return -param_1;
}

int __gnu_negusq2(int param_1)

{
  return -param_1;
}

undefined8 __gnu_negudq2(int param_1,int param_2)

{
  return CONCAT44(-param_2 - (uint)(param_1 != 0),-param_1);
}

int __gnu_neguha2(int param_1)

{
  return -param_1;
}

int __gnu_negusa2(int param_1)

{
  return -param_1;
}

undefined8 __gnu_neguda2(int param_1,int param_2)

{
  return CONCAT44(-param_2 - (uint)(param_1 != 0),-param_1);
}

int __gnu_mulqq3(char param_1,char param_2)

{
  return ((int)(short)param_1 * (int)(short)param_2 + 0x40) * 0x10000 >> 0x17;
}

int __gnu_mulhq3(short param_1,short param_2)

{
  return (int)param_1 * (int)param_2 + 0x4000 >> 0xf;
}

longlong __gnu_mulsq3(int param_1,int param_2)

{
  return (longlong)param_2 * (longlong)param_1 + 0x40000000 >> 0x1f;
}

void __gnu_muldq3(void)

{
  FUN_420d2b28();
  return;
}

int __gnu_mulha3(short param_1,short param_2)

{
  return (int)param_1 * (int)param_2 + 0x40 >> 7;
}

longlong __gnu_mulsa3(int param_1,int param_2)

{
  return (longlong)param_2 * (longlong)param_1 + 0x4000 >> 0xf;
}

void __gnu_mulda3(void)

{
  FUN_420d2cb4();
  return;
}

uint __gnu_muluqq3(byte param_1,byte param_2)

{
  return ((int)(short)(ushort)param_1 * (int)(short)(ushort)param_2 + 0x80U & 0xffff) >> 8;
}

uint __gnu_muluhq3(ushort param_1,ushort param_2)

{
  return (uint)param_2 * (uint)param_1 + 0x8000 >> 0x10;
}

undefined4 __gnu_mulusq3(uint param_1,uint param_2)

{
  return (int)((ulonglong)param_2 * (ulonglong)param_1 + 0x80000000 >> 0x20);
}

void __gnu_muludq3(void)

{
  FUN_420d2e78();
  return;
}

uint __gnu_muluha3(ushort param_1,ushort param_2)

{
  return (uint)param_2 * (uint)param_1 + 0x80 >> 8;
}

ulonglong __gnu_mulusa3(uint param_1,uint param_2)

{
  return (ulonglong)param_2 * (ulonglong)param_1 + 0x8000 >> 0x10;
}

void __gnu_muluda3(void)

{
  FUN_420d2fa8();
  return;
}

undefined8 FUN_420d2b28(uint param_1,uint param_2,uint param_3,uint param_4,int param_5)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  int local_38;
  int iStack_34;
  uint local_30;
  int iStack_2c;

  uVar1 = (ulonglong)param_3 * (ulonglong)param_2;
  uVar4 = (uint)uVar1;
  lVar2 = (ulonglong)param_1 * (ulonglong)param_3;
  uVar6 = (uint)((ulonglong)lVar2 >> 0x20);
  uVar8 = (uint)((ulonglong)param_1 * (ulonglong)param_4);
  lVar3 = lVar2 + (uVar1 << 0x20);
  uVar5 = (uint)((ulonglong)lVar3 >> 0x20);
  bVar9 = uVar6 <= uVar5;
  if (uVar5 == uVar6) {
    bVar9 = (uint)lVar2 <= (uint)lVar3;
  }
  if (bVar9) {
    uVar6 = (uint)(uVar5 != uVar4 && uVar5 < uVar4);
    if (uVar5 == uVar4 || uVar5 >= uVar4) {
      uVar6 = 0;
    }
  }
  else {
    uVar6 = 1;
  }
  uVar4 = 0;
  uVar7 = uVar5 + uVar8;
  if ((uVar7 != uVar5 && uVar7 < uVar5) || (uVar7 != uVar8 && uVar7 < uVar8)) {
    bVar9 = 0xfffffffe < uVar6;
    uVar6 = uVar6 + 1;
    uVar4 = (uint)bVar9;
  }
  lVar2 = (ulonglong)param_4 * (ulonglong)param_2 + (uVar1 >> 0x20) +
          ((ulonglong)param_1 * (ulonglong)param_4 >> 0x20) + CONCAT44(uVar4,uVar6);
  if ((int)param_2 < 0) {
    lVar2 = lVar2 - CONCAT44(param_4,param_3);
  }
  if ((int)param_4 < 0) {
    lVar2 = lVar2 - CONCAT44(param_2,param_1);
  }
  uVar4 = uVar7 + 0x40000000;
  if (uVar4 != uVar7 && uVar4 < uVar7 || 0xbfffffff < uVar7) {
    lVar2 = lVar2 + 1;
  }
  local_38 = (int)((ulonglong)lVar2 >> 0x20);
  uVar5 = (uint)lVar2;
  iStack_2c = local_38 * 2 + (uint)CARRY4(uVar5,uVar5);
  local_38 = local_38 >> 0x1f;
  local_30 = uVar4 >> 0x1f | uVar5 * 2;
  if (param_5 == 0) {
    return CONCAT44(iStack_2c,local_30);
  }
  iStack_34 = local_38;
  FUN_420d3c68(&local_38,&local_30);
  return CONCAT44(iStack_2c,local_30);
}

undefined8 FUN_420d2cb4(uint param_1,uint param_2,uint param_3,uint param_4,int param_5)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  bool bVar11;
  longlong local_38;
  uint local_30;
  uint uStack_2c;

  uVar1 = (ulonglong)param_3 * (ulonglong)param_2;
  uVar4 = (uint)uVar1;
  lVar2 = (ulonglong)param_1 * (ulonglong)param_3;
  uVar7 = (uint)((ulonglong)lVar2 >> 0x20);
  uVar9 = (uint)((ulonglong)param_1 * (ulonglong)param_4);
  lVar3 = lVar2 + (uVar1 << 0x20);
  uVar5 = (uint)lVar3;
  uVar6 = (uint)((ulonglong)lVar3 >> 0x20);
  bVar10 = uVar7 <= uVar6;
  if (uVar6 == uVar7) {
    bVar10 = (uint)lVar2 <= uVar5;
  }
  if (bVar10) {
    uVar7 = (uint)(uVar6 != uVar4 && uVar6 < uVar4);
    if (uVar6 == uVar4 || uVar6 >= uVar4) {
      uVar7 = 0;
    }
  }
  else {
    uVar7 = 1;
  }
  uVar4 = 0;
  uVar8 = uVar6 + uVar9;
  if ((uVar8 != uVar6 && uVar8 < uVar6) || (uVar8 != uVar9 && uVar8 < uVar9)) {
    bVar10 = 0xfffffffe < uVar7;
    uVar7 = uVar7 + 1;
    uVar4 = (uint)bVar10;
  }
  lVar2 = (ulonglong)param_4 * (ulonglong)param_2 + (uVar1 >> 0x20) +
          ((ulonglong)param_1 * (ulonglong)param_4 >> 0x20) + CONCAT44(uVar4,uVar7);
  if ((int)param_2 < 0) {
    lVar2 = lVar2 - CONCAT44(param_4,param_3);
  }
  if ((int)param_4 < 0) {
    lVar2 = lVar2 - CONCAT44(param_2,param_1);
  }
  uVar4 = uVar8 + (0xbfffffff < uVar5);
  bVar10 = 0xfffffffe < uVar8;
  if (uVar8 == 0xffffffff) {
    bVar10 = 0xbfffffff < uVar5;
  }
  bVar11 = uVar8 <= uVar4;
  if (uVar4 == uVar8) {
    bVar11 = uVar5 <= uVar5 + 0x40000000;
  }
  if (!bVar11) {
    bVar10 = true;
  }
  if (bVar10) {
    lVar2 = lVar2 + 1;
  }
  local_30 = uVar5 + 0x40000000 >> 0x1f | uVar4 * 2;
  local_38 = lVar2 >> 0x1f;
  uStack_2c = uVar4 >> 0x1f | (int)lVar2 << 1;
  if (param_5 == 0) {
    return CONCAT44(uStack_2c,local_30);
  }
  FUN_420d3ccc(&local_38,&local_30);
  return CONCAT44(uStack_2c,local_30);
}

longlong FUN_420d2e78(uint param_1,uint param_2,uint param_3,uint param_4,int param_5)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  uint local_50;
  uint local_4c;
  uint local_44;
  undefined8 local_38;
  longlong local_30;

  lVar1 = (ulonglong)param_3 * (ulonglong)param_2;
  uVar8 = (uint)lVar1;
  lVar2 = (ulonglong)param_1 * (ulonglong)param_3;
  uVar4 = (uint)lVar2;
  uVar6 = (uint)((ulonglong)lVar2 >> 0x20);
  uVar3 = uVar6 + uVar8;
  if (uVar6 != uVar8 && uVar6 < uVar8) {
    lVar2 = lVar1 << 0x20;
  }
  uVar6 = (uint)((ulonglong)lVar2 >> 0x20);
  bVar9 = uVar6 <= uVar3;
  if (uVar3 == uVar6) {
    bVar9 = (uint)lVar2 <= uVar4;
  }
  local_50 = (uint)((ulonglong)param_1 * (ulonglong)param_4);
  uVar7 = (uint)!bVar9;
  uVar6 = uVar3 + local_50;
  uVar8 = 0;
  uVar5 = uVar4;
  if (uVar3 != local_50 && uVar3 < local_50) {
    uVar5 = 0;
    uVar3 = local_50;
  }
  bVar9 = uVar3 <= uVar6;
  if (uVar6 == uVar3) {
    bVar9 = uVar5 <= uVar4;
  }
  if (!bVar9) {
    bVar9 = 0xfffffffe < uVar7;
    uVar7 = uVar7 + 1;
    uVar8 = (uint)bVar9;
  }
  local_44 = (uint)((ulonglong)lVar1 >> 0x20);
  local_4c = (uint)((ulonglong)param_1 * (ulonglong)param_4 >> 0x20);
  local_30 = (ulonglong)param_4 * (ulonglong)param_2 +
             (ulonglong)CONCAT14(CARRY4(local_44,local_4c),local_44 + local_4c) +
             CONCAT44(uVar8,uVar7);
  if ((int)uVar6 < 0) {
    local_30 = local_30 + 1;
  }
  local_38 = 0;
  if (param_5 == 0) {
    return local_30;
  }
  FUN_420d3d30(&local_38,&local_30);
  return local_30;
}

undefined8 FUN_420d2fa8(uint param_1,uint param_2,uint param_3,uint param_4,int param_5)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  uint local_50;
  uint local_4c;
  uint local_44;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  undefined4 uStack_2c;

  lVar1 = (ulonglong)param_3 * (ulonglong)param_2;
  uVar3 = (uint)lVar1;
  lVar2 = (ulonglong)param_1 * (ulonglong)param_3;
  uVar5 = (uint)lVar2;
  uVar6 = (uint)((ulonglong)lVar2 >> 0x20);
  uVar7 = uVar6 + uVar3;
  if (uVar6 != uVar3 && uVar6 < uVar3) {
    lVar2 = lVar1 << 0x20;
  }
  uVar3 = (uint)((ulonglong)lVar2 >> 0x20);
  bVar9 = uVar3 <= uVar7;
  if (uVar7 == uVar3) {
    bVar9 = (uint)lVar2 <= uVar5;
  }
  local_50 = (uint)((ulonglong)param_1 * (ulonglong)param_4);
  uVar4 = (uint)!bVar9;
  uVar8 = uVar7 + local_50;
  uVar3 = 0;
  uVar6 = uVar5;
  if (uVar7 != local_50 && uVar7 < local_50) {
    uVar6 = 0;
    uVar7 = local_50;
  }
  bVar9 = uVar7 <= uVar8;
  if (uVar8 == uVar7) {
    bVar9 = uVar6 <= uVar5;
  }
  if (!bVar9) {
    bVar9 = 0xfffffffe < uVar4;
    uVar4 = uVar4 + 1;
    uVar3 = (uint)bVar9;
  }
  local_44 = (uint)((ulonglong)lVar1 >> 0x20);
  local_4c = (uint)((ulonglong)param_1 * (ulonglong)param_4 >> 0x20);
  lVar1 = (ulonglong)param_4 * (ulonglong)param_2 +
          (ulonglong)CONCAT14(CARRY4(local_44,local_4c),local_44 + local_4c) + CONCAT44(uVar3,uVar4)
  ;
  local_30 = uVar8 + (0x7fffffff < uVar5);
  if (CARRY4(uVar8,(uint)(0x7fffffff < uVar5))) {
    lVar1 = lVar1 + 1;
  }
  local_38 = (undefined4)((ulonglong)lVar1 >> 0x20);
  uStack_2c = (undefined4)lVar1;
  local_34 = 0;
  if (param_5 == 0) {
    return CONCAT44(uStack_2c,local_30);
  }
  FUN_420d3d4c(&local_38,&local_30);
  return CONCAT44(uStack_2c,local_30);
}

undefined8 FUN_420d3120(uint param_1,int param_2,uint param_3,uint param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  uint extraout_r2;
  uint uVar3;
  int extraout_r3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  char cVar7;
  bool bVar8;
  undefined8 local_30;
  uint local_28;
  int iStack_24;

  cVar7 = param_2 < 0;
  if ((bool)cVar7) {
    bVar8 = param_1 != 0;
    param_1 = -param_1;
    param_2 = -param_2 - (uint)bVar8;
  }
  if ((int)param_4 < 0) {
    bVar8 = param_3 != 0;
    param_3 = -param_3;
    cVar7 = cVar7 + '\x01';
    param_4 = -param_4 - (uint)bVar8;
  }
  local_30 = __aeabi_uldivmod(param_1 >> 1 | param_2 << 0x1f,param_2 >> 1,param_3,param_4);
  uVar2 = (uint)((ulonglong)local_30 >> 0x20);
  uVar1 = (uint)local_30;
  uVar3 = extraout_r2 * 2;
  uVar4 = extraout_r3 * 2 + (uint)CARRY4(extraout_r2,extraout_r2);
  if ((int)(param_1 * -0x80000000) < 0) {
    bVar8 = 0xfffffffe < uVar3;
    uVar3 = uVar3 + 1;
    uVar4 = uVar4 + bVar8;
  }
  local_28 = 0;
  iStack_24 = 0;
  iVar6 = 0x40;
  uVar5 = 0;
  while( true ) {
    bVar8 = CARRY4(local_28,local_28);
    local_28 = local_28 * 2;
    iStack_24 = iStack_24 * 2 + (uint)bVar8;
    bVar8 = param_4 <= uVar4;
    if (uVar4 == param_4) {
      bVar8 = param_3 <= uVar3;
    }
    if (bVar8) {
      uVar5 = 1;
    }
    if (uVar5 != 0) {
      bVar8 = uVar3 < param_3;
      uVar3 = uVar3 - param_3;
      uVar4 = (uVar4 - param_4) - (uint)bVar8;
      bVar8 = 0xfffffffe < local_28;
      local_28 = local_28 + 1;
      iStack_24 = iStack_24 + (uint)bVar8;
    }
    iVar6 = iVar6 + -1;
    uVar5 = uVar4 >> 0x1f;
    if (iVar6 == 0) break;
    bVar8 = CARRY4(uVar3,uVar3);
    uVar3 = uVar3 * 2;
    uVar4 = uVar4 * 2 + (uint)bVar8;
  }
  if (cVar7 == '\x01') {
    iVar6 = -iStack_24 - (uint)(local_28 != 0);
    if (local_28 == 0 && iStack_24 == 0) {
      local_30 = CONCAT44(-uVar2 - (uint)(uVar1 != 0),-uVar1);
      iStack_24 = iVar6;
      local_28 = -local_28;
    }
    else {
      local_30 = CONCAT44(~uVar2,~uVar1);
      iStack_24 = iVar6;
      local_28 = -local_28;
    }
  }
  if (param_5 == 0) {
    return CONCAT44(iStack_24,local_28);
  }
  FUN_420d3c68(&local_30,&local_28);
  return CONCAT44(iStack_24,local_28);
}

undefined8 FUN_420d326c(uint param_1,int param_2,uint param_3,uint param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint extraout_r2;
  uint uVar4;
  uint extraout_r3;
  uint uVar5;
  uint uVar6;
  int iVar7;
  char cVar8;
  bool bVar9;
  undefined8 local_38;
  uint local_30;
  int iStack_2c;

  cVar8 = param_2 < 0;
  if ((bool)cVar8) {
    bVar9 = param_1 != 0;
    param_1 = -param_1;
    param_2 = -param_2 - (uint)bVar9;
  }
  if ((int)param_4 < 0) {
    bVar9 = param_3 != 0;
    param_3 = -param_3;
    cVar8 = cVar8 + '\x01';
    param_4 = -param_4 - (uint)bVar9;
  }
  local_38 = __aeabi_uldivmod(param_2 >> 1,param_2 >> 0x1f,param_3,param_4);
  uVar2 = (uint)((ulonglong)local_38 >> 0x20);
  uVar1 = (uint)local_38;
  uVar6 = param_2 << 0x1f | param_1 >> 1;
  param_1 = param_1 << 0x1f;
  local_30 = 0;
  iStack_2c = 0;
  iVar7 = 0x40;
  uVar4 = extraout_r2;
  uVar5 = extraout_r3;
  do {
    bVar9 = CARRY4(uVar4,uVar4);
    uVar4 = uVar4 * 2;
    uVar3 = uVar5 >> 0x1f;
    uVar5 = uVar5 * 2 + (uint)bVar9;
    if ((int)uVar6 < 0) {
      bVar9 = 0xfffffffe < uVar4;
      uVar4 = uVar4 + 1;
      uVar5 = uVar5 + bVar9;
    }
    bVar9 = CARRY4(local_30,local_30);
    local_30 = local_30 * 2;
    iStack_2c = iStack_2c * 2 + (uint)bVar9;
    bVar9 = param_4 <= uVar5;
    if (uVar5 == param_4) {
      bVar9 = param_3 <= uVar4;
    }
    if (bVar9) {
      uVar3 = 1;
    }
    bVar9 = CARRY4(param_1,param_1);
    param_1 = 0;
    uVar6 = uVar6 * 2 + (uint)bVar9;
    if (uVar3 != 0) {
      bVar9 = uVar4 < param_3;
      uVar4 = uVar4 - param_3;
      uVar5 = (uVar5 - param_4) - (uint)bVar9;
      bVar9 = 0xfffffffe < local_30;
      local_30 = local_30 + 1;
      iStack_2c = iStack_2c + (uint)bVar9;
    }
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  if (cVar8 == '\x01') {
    iVar7 = -iStack_2c - (uint)(local_30 != 0);
    if (local_30 == 0 && iStack_2c == 0) {
      local_38 = CONCAT44(-uVar2 - (uint)(uVar1 != 0),-uVar1);
      iStack_2c = iVar7;
      local_30 = -local_30;
    }
    else {
      local_38 = CONCAT44(~uVar2,~uVar1);
      iStack_2c = iVar7;
      local_30 = -local_30;
    }
  }
  if (param_5 == 0) {
    return CONCAT44(iStack_2c,local_30);
  }
  FUN_420d3ccc(&local_38,&local_30);
  return CONCAT44(iStack_2c,local_30);
}

undefined8 FUN_420d33e8(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4,int param_5)

{
  uint extraout_r2;
  int iVar1;
  uint extraout_r3;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  undefined8 local_30;
  uint local_28;
  int iStack_24;

  local_30 = __aeabi_uldivmod();
  local_28 = 0;
  iStack_24 = 0;
  iVar1 = 0x40;
  uVar3 = extraout_r2;
  uVar4 = extraout_r3;
  do {
    bVar5 = CARRY4(uVar3,uVar3);
    uVar3 = uVar3 * 2;
    uVar2 = uVar4 >> 0x1f;
    uVar4 = uVar4 * 2 + (uint)bVar5;
    bVar5 = CARRY4(local_28,local_28);
    local_28 = local_28 * 2;
    iStack_24 = iStack_24 * 2 + (uint)bVar5;
    bVar5 = param_4 <= uVar4;
    if (uVar4 == param_4) {
      bVar5 = param_3 <= uVar3;
    }
    if (bVar5) {
      uVar2 = 1;
    }
    if (uVar2 != 0) {
      bVar5 = uVar3 < param_3;
      uVar3 = uVar3 - param_3;
      uVar4 = (uVar4 - param_4) - (uint)bVar5;
      bVar5 = 0xfffffffe < local_28;
      local_28 = local_28 + 1;
      iStack_24 = iStack_24 + (uint)bVar5;
    }
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  if (param_5 == 0) {
    return CONCAT44(iStack_24,local_28);
  }
  FUN_420d3d30(&local_30,&local_28);
  return CONCAT44(iStack_24,local_28);
}

undefined8 FUN_420d34b8(int param_1,undefined4 param_2,uint param_3,uint param_4,int param_5)

{
  uint extraout_r2;
  int iVar1;
  uint extraout_r3;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  undefined8 local_38;
  uint local_30;
  int iStack_2c;

  local_38 = __aeabi_uldivmod(param_2,0);
  local_30 = 0;
  iStack_2c = 0;
  iVar1 = 0x40;
  uVar3 = extraout_r2;
  uVar4 = extraout_r3;
  do {
    bVar5 = CARRY4(uVar3,uVar3);
    uVar3 = uVar3 * 2;
    uVar2 = uVar4 >> 0x1f;
    uVar4 = uVar4 * 2 + (uint)bVar5;
    if (param_1 < 0) {
      bVar5 = 0xfffffffe < uVar3;
      uVar3 = uVar3 + 1;
      uVar4 = uVar4 + bVar5;
    }
    bVar5 = CARRY4(local_30,local_30);
    local_30 = local_30 * 2;
    iStack_2c = iStack_2c * 2 + (uint)bVar5;
    bVar5 = param_4 <= uVar4;
    if (uVar4 == param_4) {
      bVar5 = param_3 <= uVar3;
    }
    if (bVar5) {
      uVar2 = 1;
    }
    param_1 = param_1 * 2;
    if (uVar2 != 0) {
      bVar5 = uVar3 < param_3;
      uVar3 = uVar3 - param_3;
      uVar4 = (uVar4 - param_4) - (uint)bVar5;
      bVar5 = 0xfffffffe < local_30;
      local_30 = local_30 + 1;
      iStack_2c = iStack_2c + (uint)bVar5;
    }
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  if (param_5 == 0) {
    return CONCAT44(iStack_2c,local_30);
  }
  FUN_420d3d4c(&local_38,&local_30);
  return CONCAT44(iStack_2c,local_30);
}

int __gnu_ashlqq3(char param_1,uint param_2)

{
  int iVar1;

  if ((int)param_2 < 8) {
    iVar1 = (int)(short)((int)param_1 << (param_2 & 0xff));
  }
  else {
    iVar1 = (int)param_1 << 8;
  }
  return iVar1;
}

int __gnu_ashlhq3(short param_1,uint param_2)

{
  int iVar1;

  if ((int)param_2 < 0x10) {
    iVar1 = (int)param_1 << (param_2 & 0xff);
  }
  else {
    iVar1 = (int)param_1 << 0x10;
  }
  return iVar1;
}

undefined8 __gnu_ashlsq3(uint param_1,uint param_2)

{
  int iVar1;

  if ((int)param_2 < 0x20) {
    iVar1 = param_1 << (param_2 & 0xff);
    param_1 = ((int)param_1 >> 0x1f) << (param_2 & 0xff) | param_1 << (param_2 - 0x20 & 0xff) |
              param_1 >> (0x20 - param_2 & 0xff);
  }
  else {
    iVar1 = 0;
  }
  return CONCAT44(param_1,iVar1);
}

undefined8 __gnu_ashldq3(uint param_1,int param_2,uint param_3)

{
  undefined8 local_20;

  if ((int)param_3 < 0x40) {
    local_20 = CONCAT44(param_2 << (param_3 & 0xff) | param_1 << (param_3 - 0x20 & 0xff) |
                        param_1 >> (0x20 - param_3 & 0xff),param_1 << (param_3 & 0xff));
  }
  else {
    local_20 = 0;
  }
  return local_20;
}

int __gnu_ashlha3(short param_1,uint param_2)

{
  int iVar1;

  if ((int)param_2 < 0x10) {
    iVar1 = (int)param_1 << (param_2 & 0xff);
  }
  else {
    iVar1 = (int)param_1 << 0x10;
  }
  return iVar1;
}

undefined8 __gnu_ashlsa3(uint param_1,uint param_2)

{
  int iVar1;

  if ((int)param_2 < 0x20) {
    iVar1 = param_1 << (param_2 & 0xff);
    param_1 = ((int)param_1 >> 0x1f) << (param_2 & 0xff) | param_1 << (param_2 - 0x20 & 0xff) |
              param_1 >> (0x20 - param_2 & 0xff);
  }
  else {
    iVar1 = 0;
  }
  return CONCAT44(param_1,iVar1);
}

undefined8 __gnu_ashlda3(uint param_1,int param_2,uint param_3)

{
  undefined8 local_20;

  if ((int)param_3 < 0x40) {
    local_20 = CONCAT44(param_2 << (param_3 & 0xff) | param_1 << (param_3 - 0x20 & 0xff) |
                        param_1 >> (0x20 - param_3 & 0xff),param_1 << (param_3 & 0xff));
  }
  else {
    local_20 = 0;
  }
  return local_20;
}

uint __gnu_ashluqq3(byte param_1,uint param_2)

{
  uint uVar1;

  if ((int)param_2 < 8) {
    uVar1 = (uint)param_1 << (param_2 & 0xff) & 0xffff;
  }
  else {
    uVar1 = (uint)param_1 << 8;
  }
  return uVar1;
}

int __gnu_ashluhq3(ushort param_1,uint param_2)

{
  int iVar1;

  if ((int)param_2 < 0x10) {
    iVar1 = (uint)param_1 << (param_2 & 0xff);
  }
  else {
    iVar1 = (uint)param_1 << 0x10;
  }
  return iVar1;
}

undefined8 __gnu_ashlusq3(uint param_1,uint param_2)

{
  int iVar1;

  if ((int)param_2 < 0x20) {
    iVar1 = param_1 << (param_2 & 0xff);
    param_1 = 0 << (param_2 & 0xff) | param_1 << (param_2 - 0x20 & 0xff) |
              param_1 >> (0x20 - param_2 & 0xff);
  }
  else {
    iVar1 = 0;
  }
  return CONCAT44(param_1,iVar1);
}

undefined8 __gnu_ashludq3(uint param_1,int param_2,uint param_3)

{
  undefined8 local_20;

  if ((int)param_3 < 0x40) {
    local_20 = CONCAT44(param_2 << (param_3 & 0xff) | param_1 << (param_3 - 0x20 & 0xff) |
                        param_1 >> (0x20 - param_3 & 0xff),param_1 << (param_3 & 0xff));
  }
  else {
    local_20 = 0;
  }
  return local_20;
}

int __gnu_ashluha3(ushort param_1,uint param_2)

{
  int iVar1;

  if ((int)param_2 < 0x10) {
    iVar1 = (uint)param_1 << (param_2 & 0xff);
  }
  else {
    iVar1 = (uint)param_1 << 0x10;
  }
  return iVar1;
}

undefined8 __gnu_ashlusa3(uint param_1,uint param_2)

{
  int iVar1;

  if ((int)param_2 < 0x20) {
    iVar1 = param_1 << (param_2 & 0xff);
    param_1 = 0 << (param_2 & 0xff) | param_1 << (param_2 - 0x20 & 0xff) |
              param_1 >> (0x20 - param_2 & 0xff);
  }
  else {
    iVar1 = 0;
  }
  return CONCAT44(param_1,iVar1);
}

undefined8 __gnu_ashluda3(uint param_1,int param_2,uint param_3)

{
  undefined8 local_20;

  if ((int)param_3 < 0x40) {
    local_20 = CONCAT44(param_2 << (param_3 & 0xff) | param_1 << (param_3 - 0x20 & 0xff) |
                        param_1 >> (0x20 - param_3 & 0xff),param_1 << (param_3 & 0xff));
  }
  else {
    local_20 = 0;
  }
  return local_20;
}

undefined4 __gnu_cmpqq2(char param_1,char param_2)

{
  if (param_1 < param_2) {
    return 0;
  }
  if (param_2 < param_1) {
    return 2;
  }
  return 1;
}

undefined4 __gnu_cmphq2(short param_1,short param_2)

{
  if (param_1 < param_2) {
    return 0;
  }
  if (param_2 < param_1) {
    return 2;
  }
  return 1;
}

undefined4 __gnu_cmpsq2(int param_1,int param_2)

{
  if (param_1 < param_2) {
    return 0;
  }
  if (param_2 < param_1) {
    return 2;
  }
  return 1;
}

undefined4 __gnu_cmpdq2(uint param_1,int param_2,uint param_3,int param_4)

{
  undefined4 uVar1;

  if ((int)((param_2 - param_4) - (uint)(param_1 < param_3)) < 0 ==
      (SBORROW4(param_2,param_4) != SBORROW4(param_2 - param_4,(uint)(param_1 < param_3)))) {
    if ((int)((param_4 - param_2) - (uint)(param_3 < param_1)) < 0 ==
        (SBORROW4(param_4,param_2) != SBORROW4(param_4 - param_2,(uint)(param_3 < param_1)))) {
      uVar1 = 1;
    }
    else {
      uVar1 = 2;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

undefined4 __gnu_cmpha2(short param_1,short param_2)

{
  if (param_1 < param_2) {
    return 0;
  }
  if (param_2 < param_1) {
    return 2;
  }
  return 1;
}

undefined4 __gnu_cmpsa2(int param_1,int param_2)

{
  if (param_1 < param_2) {
    return 0;
  }
  if (param_2 < param_1) {
    return 2;
  }
  return 1;
}

undefined4 __gnu_cmpda2(uint param_1,int param_2,uint param_3,int param_4)

{
  undefined4 uVar1;

  if ((int)((param_2 - param_4) - (uint)(param_1 < param_3)) < 0 ==
      (SBORROW4(param_2,param_4) != SBORROW4(param_2 - param_4,(uint)(param_1 < param_3)))) {
    if ((int)((param_4 - param_2) - (uint)(param_3 < param_1)) < 0 ==
        (SBORROW4(param_4,param_2) != SBORROW4(param_4 - param_2,(uint)(param_3 < param_1)))) {
      uVar1 = 1;
    }
    else {
      uVar1 = 2;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

undefined4 __gnu_cmpuqq2(byte param_1,byte param_2)

{
  if (param_1 < param_2) {
    return 0;
  }
  if (param_2 < param_1) {
    return 2;
  }
  return 1;
}

undefined4 __gnu_cmpuhq2(ushort param_1,ushort param_2)

{
  if (param_1 < param_2) {
    return 0;
  }
  if (param_2 < param_1) {
    return 2;
  }
  return 1;
}

undefined4 __gnu_cmpusq2(uint param_1,uint param_2)

{
  if (param_1 < param_2) {
    return 0;
  }
  if (param_2 < param_1) {
    return 2;
  }
  return 1;
}

undefined4 __gnu_cmpudq2(uint param_1,uint param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  bool bVar2;

  bVar2 = param_4 <= param_2;
  if (param_2 == param_4) {
    bVar2 = param_3 <= param_1;
  }
  if (bVar2) {
    bVar2 = param_2 <= param_4;
    if (param_4 == param_2) {
      bVar2 = param_1 <= param_3;
    }
    if (bVar2) {
      uVar1 = 1;
    }
    else {
      uVar1 = 2;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

undefined4 __gnu_cmpuha2(ushort param_1,ushort param_2)

{
  if (param_1 < param_2) {
    return 0;
  }
  if (param_2 < param_1) {
    return 2;
  }
  return 1;
}

undefined4 __gnu_cmpusa2(uint param_1,uint param_2)

{
  if (param_1 < param_2) {
    return 0;
  }
  if (param_2 < param_1) {
    return 2;
  }
  return 1;
}

undefined4 __gnu_cmpuda2(uint param_1,uint param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  bool bVar2;

  bVar2 = param_4 <= param_2;
  if (param_2 == param_4) {
    bVar2 = param_3 <= param_1;
  }
  if (bVar2) {
    bVar2 = param_2 <= param_4;
    if (param_4 == param_2) {
      bVar2 = param_1 <= param_3;
    }
    if (bVar2) {
      uVar1 = 1;
    }
    else {
      uVar1 = 2;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

void FUN_420d3b30(short *param_1)

{
  if (0x7f < *param_1) {
    *param_1 = 0x7f;
    return;
  }
  if (*param_1 < -0x80) {
    *param_1 = -0x80;
  }
  return;
}

void FUN_420d3b4c(int *param_1)

{
  if (0x7fff < *param_1) {
    *param_1 = 0x7fff;
    return;
  }
  if (*param_1 < -0x8000) {
    *param_1 = -0x8000;
  }
  return;
}

void FUN_420d3b70(uint *param_1)

{
  uint uVar1;
  uint uVar2;

  uVar1 = *param_1;
  uVar2 = param_1[1];
  if ((int)(-(uint)(0x7fffffff < uVar1) - uVar2) < 0 ==
      (SBORROW4(0,uVar2) != SBORROW4(-uVar2,(uint)(0x7fffffff < uVar1)))) {
    if ((int)((uVar2 + 1) - (uint)(uVar1 < 0x80000000)) < 0 !=
        (SBORROW4(uVar2,-1) != SBORROW4(uVar2 + 1,(uint)(uVar1 < 0x80000000)))) {
      *param_1 = 0x80000000;
      param_1[1] = 0xffffffff;
    }
  }
  else {
    *param_1 = 0x7fffffff;
    param_1[1] = 0;
  }
  return;
}

void FUN_420d3ba8(int *param_1)

{
  if (0x7fff < *param_1) {
    *param_1 = 0x7fff;
    return;
  }
  if (*param_1 < -0x8000) {
    *param_1 = -0x8000;
  }
  return;
}

void FUN_420d3bcc(uint *param_1)

{
  uint uVar1;
  uint uVar2;

  uVar1 = *param_1;
  uVar2 = param_1[1];
  if ((int)(-(uint)(0x7fffffff < uVar1) - uVar2) < 0 ==
      (SBORROW4(0,uVar2) != SBORROW4(-uVar2,(uint)(0x7fffffff < uVar1)))) {
    if ((int)((uVar2 + 1) - (uint)(uVar1 < 0x80000000)) < 0 !=
        (SBORROW4(uVar2,-1) != SBORROW4(uVar2 + 1,(uint)(uVar1 < 0x80000000)))) {
      *param_1 = 0x80000000;
      param_1[1] = 0xffffffff;
    }
  }
  else {
    *param_1 = 0x7fffffff;
    param_1[1] = 0;
  }
  return;
}

void FUN_420d3c04(ushort *param_1)

{
  if (0xff < *param_1) {
    *param_1 = 0xff;
  }
  return;
}

void FUN_420d3c10(uint *param_1)

{
  if (0xffff < *param_1) {
    *param_1 = 0xffff;
  }
  return;
}

void FUN_420d3c20(undefined4 *param_1)

{
  if (param_1[1] != 0) {
    *param_1 = 0xffffffff;
    param_1[1] = 0;
  }
  return;
}

void FUN_420d3c3c(uint *param_1)

{
  if (0xffff < *param_1) {
    *param_1 = 0xffff;
  }
  return;
}

void FUN_420d3c4c(undefined4 *param_1)

{
  if (param_1[1] != 0) {
    *param_1 = 0xffffffff;
    param_1[1] = 0;
  }
  return;
}

void FUN_420d3c68(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = *param_1;
  iVar2 = param_1[1];
  if ((int)(uint)(iVar1 == 0) <= iVar2) {
LAB_420d3c74:
    param_1[0] = 0;
    param_1[1] = 0;
    *param_2 = 0xffffffff;
    param_2[1] = 0x7fffffff;
    return;
  }
  if (iVar1 == 0 && iVar2 == 0) {
    if ((int)param_2[1] < 0) goto LAB_420d3c74;
  }
  else if ((iVar2 != -1 || iVar1 != -1) || (-1 < (int)param_2[1])) {
    param_1[0] = 0xff;
    param_1[1] = 0;
    *param_2 = 0;
    param_2[1] = 0x80000000;
    return;
  }
  return;
}

void FUN_420d3ccc(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = *param_1;
  iVar2 = param_1[1];
  if ((int)(uint)(iVar1 == 0) <= iVar2) {
LAB_420d3cd8:
    param_1[0] = 0;
    param_1[1] = 0;
    *param_2 = 0xffffffff;
    param_2[1] = 0x7fffffff;
    return;
  }
  if (iVar1 == 0 && iVar2 == 0) {
    if ((int)param_2[1] < 0) goto LAB_420d3cd8;
  }
  else if ((iVar2 != -1 || iVar1 != -1) || (-1 < (int)param_2[1])) {
    param_1[0] = 0xff;
    param_1[1] = 0;
    *param_2 = 0;
    param_2[1] = 0x80000000;
    return;
  }
  return;
}

void FUN_420d3d30(int *param_1,undefined8 *param_2)

{
  if (param_1[1] != 0 || *param_1 != 0) {
    param_1[0] = 0;
    param_1[1] = 0;
    *param_2 = 0xff;
  }
  return;
}

void FUN_420d3d4c(int *param_1,undefined8 *param_2)

{
  if (param_1[1] != 0 || *param_1 != 0) {
    param_1[0] = 0;
    param_1[1] = 0;
    *param_2 = 0xff;
  }
  return;
}

uint __gnu_ssaddqq3(byte param_1,byte param_2)

{
  uint uVar1;

  if (((char)(param_2 ^ param_1) < '\0') || (-1 < (char)(param_1 + param_2 ^ param_1))) {
    return (uint)(byte)(param_1 + param_2);
  }
  if ((char)param_1 < '\0') {
    uVar1 = 0xffffff80;
  }
  else {
    uVar1 = 0x7f;
  }
  return uVar1;
}

ushort __gnu_ssaddhq3(ushort param_1,ushort param_2)

{
  ushort uVar1;

  if (((short)(param_2 ^ param_1) < 0) || (-1 < (short)(param_1 + param_2 ^ param_1))) {
    return param_1 + param_2;
  }
  if ((short)param_1 < 0) {
    uVar1 = 0x8000;
  }
  else {
    uVar1 = 0x7fff;
  }
  return uVar1;
}

uint __gnu_ssaddsq3(uint param_1,uint param_2)

{
  uint uVar1;

  if (((int)(param_2 ^ param_1) < 0) || (-1 < (int)(param_1 + param_2 ^ param_1))) {
    return param_1 + param_2;
  }
  if ((int)param_1 < 0) {
    uVar1 = 0x80000000;
  }
  else {
    uVar1 = 0x7fffffff;
  }
  return uVar1;
}

undefined8 __gnu_ssadddq3(uint param_1,uint param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;

  uVar2 = param_2 + param_4 + (uint)CARRY4(param_1,param_3);
  if (((int)(param_2 ^ param_4) < 0) || (-1 < (int)(uVar2 ^ param_2))) {
    return CONCAT44(uVar2,param_1 + param_3);
  }
  if ((int)param_2 < 0) {
    uVar1 = 0;
    uVar3 = 0x80000000;
  }
  else {
    uVar1 = 0xffffffff;
    uVar3 = 0x7fffffff;
  }
  return CONCAT44(uVar3,uVar1);
}

ushort __gnu_ssaddha3(ushort param_1,ushort param_2)

{
  ushort uVar1;

  if (((short)(param_2 ^ param_1) < 0) || (-1 < (short)(param_1 + param_2 ^ param_1))) {
    return param_1 + param_2;
  }
  if ((short)param_1 < 0) {
    uVar1 = 0x8000;
  }
  else {
    uVar1 = 0x7fff;
  }
  return uVar1;
}

uint __gnu_ssaddsa3(uint param_1,uint param_2)

{
  uint uVar1;

  if (((int)(param_2 ^ param_1) < 0) || (-1 < (int)(param_1 + param_2 ^ param_1))) {
    return param_1 + param_2;
  }
  if ((int)param_1 < 0) {
    uVar1 = 0x80000000;
  }
  else {
    uVar1 = 0x7fffffff;
  }
  return uVar1;
}

undefined8 __gnu_ssaddda3(uint param_1,uint param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;

  uVar2 = param_2 + param_4 + (uint)CARRY4(param_1,param_3);
  if (((int)(param_2 ^ param_4) < 0) || (-1 < (int)(uVar2 ^ param_2))) {
    return CONCAT44(uVar2,param_1 + param_3);
  }
  if ((int)param_2 < 0) {
    uVar1 = 0;
    uVar3 = 0x80000000;
  }
  else {
    uVar1 = 0xffffffff;
    uVar3 = 0x7fffffff;
  }
  return CONCAT44(uVar3,uVar1);
}

uint __gnu_sssubqq3(byte param_1,byte param_2)

{
  uint uVar1;

  if ((-1 < (char)(param_2 ^ param_1)) || (-1 < (char)(param_1 - param_2 ^ param_1))) {
    return (uint)(byte)(param_1 - param_2);
  }
  if ((char)param_1 < '\0') {
    uVar1 = 0xffffff80;
  }
  else {
    uVar1 = 0x7f;
  }
  return uVar1;
}

ushort __gnu_sssubhq3(ushort param_1,ushort param_2)

{
  ushort uVar1;

  if ((-1 < (short)(param_2 ^ param_1)) || (-1 < (short)(param_1 - param_2 ^ param_1))) {
    return param_1 - param_2;
  }
  if ((short)param_1 < 0) {
    uVar1 = 0x8000;
  }
  else {
    uVar1 = 0x7fff;
  }
  return uVar1;
}

uint __gnu_sssubsq3(uint param_1,uint param_2)

{
  uint uVar1;

  if ((-1 < (int)(param_2 ^ param_1)) || (-1 < (int)(param_1 - param_2 ^ param_1))) {
    return param_1 - param_2;
  }
  if ((int)param_1 < 0) {
    uVar1 = 0x80000000;
  }
  else {
    uVar1 = 0x7fffffff;
  }
  return uVar1;
}

undefined8 __gnu_sssubdq3(uint param_1,uint param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;

  uVar2 = (param_2 - param_4) - (uint)(param_1 < param_3);
  if ((-1 < (int)(param_4 ^ param_2)) || (-1 < (int)(uVar2 ^ param_2))) {
    return CONCAT44(uVar2,param_1 - param_3);
  }
  if ((int)param_2 < 0) {
    uVar1 = 0;
    uVar3 = 0x80000000;
  }
  else {
    uVar1 = 0xffffffff;
    uVar3 = 0x7fffffff;
  }
  return CONCAT44(uVar3,uVar1);
}

ushort __gnu_sssubha3(ushort param_1,ushort param_2)

{
  ushort uVar1;

  if ((-1 < (short)(param_2 ^ param_1)) || (-1 < (short)(param_1 - param_2 ^ param_1))) {
    return param_1 - param_2;
  }
  if ((short)param_1 < 0) {
    uVar1 = 0x8000;
  }
  else {
    uVar1 = 0x7fff;
  }
  return uVar1;
}

uint __gnu_sssubsa3(uint param_1,uint param_2)

{
  uint uVar1;

  if ((-1 < (int)(param_2 ^ param_1)) || (-1 < (int)(param_1 - param_2 ^ param_1))) {
    return param_1 - param_2;
  }
  if ((int)param_1 < 0) {
    uVar1 = 0x80000000;
  }
  else {
    uVar1 = 0x7fffffff;
  }
  return uVar1;
}

undefined8 __gnu_sssubda3(uint param_1,uint param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;

  uVar2 = (param_2 - param_4) - (uint)(param_1 < param_3);
  if ((-1 < (int)(param_4 ^ param_2)) || (-1 < (int)(uVar2 ^ param_2))) {
    return CONCAT44(uVar2,param_1 - param_3);
  }
  if ((int)param_2 < 0) {
    uVar1 = 0;
    uVar3 = 0x80000000;
  }
  else {
    uVar1 = 0xffffffff;
    uVar3 = 0x7fffffff;
  }
  return CONCAT44(uVar3,uVar1);
}

uint __gnu_ssnegqq2(byte param_1)

{
  uint uVar1;

  uVar1 = -(uint)param_1 & 0xff;
  if (((char)param_1 < '\0') && (uVar1 >> 7 != 0)) {
    uVar1 = 0x7f;
  }
  return uVar1;
}

uint __gnu_ssneghq2(ushort param_1)

{
  uint uVar1;

  uVar1 = -(uint)param_1 & 0xffff;
  if (((short)param_1 < 0) && (uVar1 >> 0xf != 0)) {
    uVar1 = 0x7fff;
  }
  return uVar1;
}

int __gnu_ssnegsq2(int param_1)

{
  if (param_1 == -0x80000000) {
    param_1 = 0x7fffffff;
  }
  else {
    param_1 = -param_1;
  }
  return param_1;
}

undefined8 __gnu_ssnegdq2(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;

  iVar1 = -param_1;
  uVar2 = -param_2 - (uint)(param_1 != 0);
  if ((int)(uVar2 & param_2) < 0) {
    iVar1 = -1;
    uVar2 = 0x7fffffff;
  }
  return CONCAT44(uVar2,iVar1);
}

uint __gnu_ssnegha2(ushort param_1)

{
  uint uVar1;

  uVar1 = -(uint)param_1 & 0xffff;
  if (((short)param_1 < 0) && (uVar1 >> 0xf != 0)) {
    uVar1 = 0x7fff;
  }
  return uVar1;
}

int __gnu_ssnegsa2(int param_1)

{
  if (param_1 == -0x80000000) {
    param_1 = 0x7fffffff;
  }
  else {
    param_1 = -param_1;
  }
  return param_1;
}

undefined8 __gnu_ssnegda2(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;

  iVar1 = -param_1;
  uVar2 = -param_2 - (uint)(param_1 != 0);
  if ((int)(uVar2 & param_2) < 0) {
    iVar1 = -1;
    uVar2 = 0x7fffffff;
  }
  return CONCAT44(uVar2,iVar1);
}

int __gnu_ssmulqq3(char param_1,char param_2)

{
  short asStack_a [3];

  asStack_a[0] = (short)((short)param_1 * (short)param_2 + 0x40) >> 7;
  FUN_420d3b30(asStack_a);
  return (int)asStack_a[0];
}

int __gnu_ssmulhq3(short param_1,short param_2)

{
  int aiStack_c [2];

  aiStack_c[0] = (int)param_1 * (int)param_2 + 0x4000 >> 0xf;
  FUN_420d3b4c(aiStack_c);
  return aiStack_c[0];
}

longlong __gnu_ssmulsq3(int param_1,int param_2)

{
  longlong lStack_18;

  lStack_18 = (longlong)param_2 * (longlong)param_1 + 0x40000000 >> 0x1f;
  FUN_420d3b70(&lStack_18);
  return lStack_18;
}

void __gnu_ssmuldq3(void)

{
  FUN_420d2b28();
  return;
}

int __gnu_ssmulha3(short param_1,short param_2)

{
  int aiStack_c [2];

  aiStack_c[0] = (int)param_1 * (int)param_2 + 0x40 >> 7;
  FUN_420d3ba8(aiStack_c);
  return aiStack_c[0];
}

longlong __gnu_ssmulsa3(int param_1,int param_2)

{
  longlong lStack_18;

  lStack_18 = (longlong)param_2 * (longlong)param_1 + 0x4000 >> 0xf;
  FUN_420d3bcc(&lStack_18);
  return lStack_18;
}

void __gnu_ssmulda3(void)

{
  FUN_420d2cb4();
  return;
}

int __gnu_ssdivqq3(char param_1,char param_2)

{
  short local_a;

  local_a = __divsi3((int)param_1 << 7,(int)param_2);
  FUN_420d3b30(&local_a);
  return (int)local_a;
}

undefined4 __gnu_ssdivhq3(short param_1,short param_2)

{
  undefined4 local_c;

  local_c = __divsi3((int)param_1 << 0xf,(int)param_2);
  FUN_420d3b4c(&local_c);
  return local_c;
}

undefined4 __gnu_ssdivsq3(uint param_1,int param_2)

{
  undefined8 local_18;

  local_18 = __aeabi_ldivmod(param_1 << 0x1f,((int)param_1 >> 0x1f) << 0x1f | param_1 >> 1,param_2,
                             param_2 >> 0x1f);
  FUN_420d3b70(&local_18);
  return (undefined4)local_18;
}

void __gnu_ssdivdq3(void)

{
  FUN_420d3120();
  return;
}

undefined4 __gnu_ssdivha3(short param_1,short param_2)

{
  undefined4 local_c;

  local_c = __divsi3((int)param_1 << 7,(int)param_2);
  FUN_420d3ba8(&local_c);
  return local_c;
}

undefined4 __gnu_ssdivsa3(uint param_1,int param_2)

{
  undefined8 local_18;

  local_18 = __aeabi_ldivmod(param_1 << 0xf,((int)param_1 >> 0x1f) << 0xf | param_1 >> 0x11,param_2,
                             param_2 >> 0x1f);
  FUN_420d3bcc(&local_18);
  return (undefined4)local_18;
}

void __gnu_ssdivda3(void)

{
  FUN_420d326c();
  return;
}

int __gnu_divqq3(char param_1,char param_2)

{
  short sVar1;

  sVar1 = __divsi3((int)param_1 << 7,(int)param_2);
  return (int)sVar1;
}

undefined4 __gnu_divhq3(short param_1,short param_2)

{
  undefined4 uVar1;

  uVar1 = __divsi3((int)param_1 << 0xf,(int)param_2);
  return uVar1;
}

undefined4 __gnu_divsq3(uint param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = __aeabi_ldivmod(param_1 << 0x1f,((int)param_1 >> 0x1f) << 0x1f | param_1 >> 1,param_2,
                          param_2 >> 0x1f);
  return uVar1;
}

void __gnu_divdq3(void)

{
  FUN_420d3120();
  return;
}

undefined4 __gnu_divha3(short param_1,short param_2)

{
  undefined4 uVar1;

  uVar1 = __divsi3((int)param_1 << 7,(int)param_2);
  return uVar1;
}

undefined4 __gnu_divsa3(uint param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = __aeabi_ldivmod(param_1 << 0xf,((int)param_1 >> 0x1f) << 0xf | param_1 >> 0x11,param_2,
                          param_2 >> 0x1f);
  return uVar1;
}

void __gnu_divda3(void)

{
  FUN_420d326c();
  return;
}

int __gnu_ssashlqq3(char param_1,uint param_2)

{
  short asStack_a [3];

  if ((int)param_2 < 8) {
    asStack_a[0] = (short)((int)param_1 << (param_2 & 0xff));
  }
  else {
    asStack_a[0] = (short)((int)param_1 << 8);
  }
  FUN_420d3b30(asStack_a);
  return (int)asStack_a[0];
}

int __gnu_ssashlhq3(short param_1,uint param_2)

{
  int aiStack_c [2];

  if ((int)param_2 < 0x10) {
    aiStack_c[0] = (int)param_1 << (param_2 & 0xff);
  }
  else {
    aiStack_c[0] = (int)param_1 << 0x10;
  }
  FUN_420d3b4c(aiStack_c);
  return aiStack_c[0];
}

undefined8 __gnu_ssashlsq3(uint param_1,uint param_2)

{
  int iStack_10;
  uint uStack_c;

  if ((int)param_2 < 0x20) {
    iStack_10 = param_1 << (param_2 & 0xff);
    param_1 = ((int)param_1 >> 0x1f) << (param_2 & 0xff) | param_1 << (param_2 - 0x20 & 0xff) |
              param_1 >> (0x20 - param_2 & 0xff);
  }
  else {
    iStack_10 = 0;
  }
  uStack_c = param_1;
  FUN_420d3b70(&iStack_10);
  return CONCAT44(uStack_c,iStack_10);
}

undefined8 __gnu_ssashldq3(uint param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  uint uStack_28;
  int iStack_24;
  undefined8 uStack_20;

  if ((int)param_3 < 0x40) {
    uVar2 = -param_3 + 0x40;
    uVar1 = -param_3 + 0x20;
    bVar3 = -1 < (int)uVar1;
    uStack_28 = param_1 >> (uVar2 & 0xff) | param_2 << (0x20 - uVar2 & 0xff);
    if (bVar3) {
      uVar1 = param_2 >> (uVar1 & 0xff);
    }
    if (bVar3) {
      uStack_28 = uStack_28 | uVar1;
    }
    iStack_24 = param_2 >> (uVar2 & 0xff);
    uStack_20 = CONCAT44(param_2 << (param_3 & 0xff) | param_1 << (param_3 - 0x20 & 0xff) |
                         param_1 >> (0x20 - param_3 & 0xff),param_1 << (param_3 & 0xff));
  }
  else {
    iStack_24 = (int)param_3 >> 0x1f;
    uStack_20 = 0;
    uStack_28 = param_3;
  }
  FUN_420d3c68(&uStack_28,&uStack_20);
  return uStack_20;
}

int __gnu_ssashlha3(short param_1,uint param_2)

{
  int aiStack_c [2];

  if ((int)param_2 < 0x10) {
    aiStack_c[0] = (int)param_1 << (param_2 & 0xff);
  }
  else {
    aiStack_c[0] = (int)param_1 << 0x10;
  }
  FUN_420d3ba8(aiStack_c);
  return aiStack_c[0];
}

undefined8 __gnu_ssashlsa3(uint param_1,uint param_2)

{
  int iStack_10;
  uint uStack_c;

  if ((int)param_2 < 0x20) {
    iStack_10 = param_1 << (param_2 & 0xff);
    param_1 = ((int)param_1 >> 0x1f) << (param_2 & 0xff) | param_1 << (param_2 - 0x20 & 0xff) |
              param_1 >> (0x20 - param_2 & 0xff);
  }
  else {
    iStack_10 = 0;
  }
  uStack_c = param_1;
  FUN_420d3bcc(&iStack_10);
  return CONCAT44(uStack_c,iStack_10);
}

undefined8 __gnu_ssashlda3(uint param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  uint uStack_28;
  int iStack_24;
  undefined8 uStack_20;

  if ((int)param_3 < 0x40) {
    uVar2 = -param_3 + 0x40;
    uVar1 = -param_3 + 0x20;
    bVar3 = -1 < (int)uVar1;
    uStack_28 = param_1 >> (uVar2 & 0xff) | param_2 << (0x20 - uVar2 & 0xff);
    if (bVar3) {
      uVar1 = param_2 >> (uVar1 & 0xff);
    }
    if (bVar3) {
      uStack_28 = uStack_28 | uVar1;
    }
    iStack_24 = param_2 >> (uVar2 & 0xff);
    uStack_20 = CONCAT44(param_2 << (param_3 & 0xff) | param_1 << (param_3 - 0x20 & 0xff) |
                         param_1 >> (0x20 - param_3 & 0xff),param_1 << (param_3 & 0xff));
  }
  else {
    iStack_24 = (int)param_3 >> 0x1f;
    uStack_20 = 0;
    uStack_28 = param_3;
  }
  FUN_420d3ccc(&uStack_28,&uStack_20);
  return uStack_20;
}

int __gnu_ashrqq3(char param_1,uint param_2)

{
  return (int)param_1 >> (param_2 & 0xff);
}

int __gnu_ashrhq3(short param_1,uint param_2)

{
  return (int)param_1 >> (param_2 & 0xff);
}

int __gnu_ashrsq3(int param_1,uint param_2)

{
  return param_1 >> (param_2 & 0xff);
}

undefined8 __gnu_ashrdq3(uint param_1,int param_2,uint param_3)

{
  uint uVar1;

  uVar1 = param_1 >> (param_3 & 0xff) | param_2 << (0x20 - param_3 & 0xff);
  if (-1 < (int)(param_3 - 0x20)) {
    uVar1 = uVar1 | param_2 >> (param_3 - 0x20 & 0xff);
  }
  return CONCAT44(param_2 >> (param_3 & 0xff),uVar1);
}

int __gnu_ashrha3(short param_1,uint param_2)

{
  return (int)param_1 >> (param_2 & 0xff);
}

int __gnu_ashrsa3(int param_1,uint param_2)

{
  return param_1 >> (param_2 & 0xff);
}

undefined8 __gnu_ashrda3(uint param_1,int param_2,uint param_3)

{
  uint uVar1;

  uVar1 = param_1 >> (param_3 & 0xff) | param_2 << (0x20 - param_3 & 0xff);
  if (-1 < (int)(param_3 - 0x20)) {
    uVar1 = uVar1 | param_2 >> (param_3 - 0x20 & 0xff);
  }
  return CONCAT44(param_2 >> (param_3 & 0xff),uVar1);
}

uint __gnu_usadduqq3(byte param_1,byte param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar1 = (uint)param_1;
  uVar2 = (uint)param_2;
  uVar3 = uVar1 + uVar2 & 0xff;
  if (uVar1 < uVar2) {
    uVar1 = uVar2;
  }
  if (uVar3 < uVar1) {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}

uint __gnu_usadduhq3(ushort param_1,ushort param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar1 = (uint)param_1;
  uVar2 = (uint)param_2;
  uVar3 = uVar1 + uVar2 & 0xffff;
  if (uVar1 < uVar2) {
    uVar1 = uVar2;
  }
  if (uVar3 < uVar1) {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}

uint __gnu_usaddusq3(uint param_1,uint param_2)

{
  uint uVar1;

  uVar1 = param_1 + param_2;
  if (param_1 < param_2) {
    param_1 = param_2;
  }
  if (uVar1 < param_1) {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

undefined8 __gnu_usaddudq3(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;

  uVar1 = param_1 + param_3;
  uVar2 = param_2 + param_4 + (uint)CARRY4(param_1,param_3);
  bVar3 = param_4 <= param_2;
  if (param_2 == param_4) {
    bVar3 = param_3 <= param_1;
  }
  if (!bVar3) {
    param_2 = param_4;
    param_1 = param_3;
  }
  bVar3 = param_2 <= uVar2;
  if (uVar2 == param_2) {
    bVar3 = param_1 <= uVar1;
  }
  if (!bVar3) {
    uVar1 = 0xffffffff;
    uVar2 = 0xffffffff;
  }
  return CONCAT44(uVar2,uVar1);
}

uint __gnu_usadduha3(ushort param_1,ushort param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar1 = (uint)param_1;
  uVar2 = (uint)param_2;
  uVar3 = uVar1 + uVar2 & 0xffff;
  if (uVar1 < uVar2) {
    uVar1 = uVar2;
  }
  if (uVar3 < uVar1) {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}

uint __gnu_usaddusa3(uint param_1,uint param_2)

{
  uint uVar1;

  uVar1 = param_1 + param_2;
  if (param_1 < param_2) {
    param_1 = param_2;
  }
  if (uVar1 < param_1) {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

undefined8 __gnu_usadduda3(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;

  uVar1 = param_1 + param_3;
  uVar2 = param_2 + param_4 + (uint)CARRY4(param_1,param_3);
  bVar3 = param_4 <= param_2;
  if (param_2 == param_4) {
    bVar3 = param_3 <= param_1;
  }
  if (!bVar3) {
    param_2 = param_4;
    param_1 = param_3;
  }
  bVar3 = param_2 <= uVar2;
  if (uVar2 == param_2) {
    bVar3 = param_1 <= uVar1;
  }
  if (!bVar3) {
    uVar1 = 0xffffffff;
    uVar2 = 0xffffffff;
  }
  return CONCAT44(uVar2,uVar1);
}

int __gnu_ussubuqq3(byte param_1,byte param_2)

{
  int iVar1;

  if ((uint)param_1 < (uint)param_2) {
    iVar1 = 0;
  }
  else {
    iVar1 = (uint)param_1 - (uint)param_2;
  }
  return iVar1;
}

int __gnu_ussubuhq3(ushort param_1,ushort param_2)

{
  int iVar1;

  if ((uint)param_1 < (uint)param_2) {
    iVar1 = 0;
  }
  else {
    iVar1 = (uint)param_1 - (uint)param_2;
  }
  return iVar1;
}

int __gnu_ussubusq3(uint param_1,uint param_2)

{
  int iVar1;

  if (param_1 < param_2) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_1 - param_2;
  }
  return iVar1;
}

undefined8 __gnu_ussubudq3(uint param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  bool bVar3;

  bVar3 = param_4 <= param_2;
  if (param_2 == param_4) {
    bVar3 = param_3 <= param_1;
  }
  if (bVar3) {
    iVar1 = param_1 - param_3;
    iVar2 = (param_2 - param_4) - (uint)(param_1 < param_3);
  }
  else {
    iVar1 = 0;
    iVar2 = 0;
  }
  return CONCAT44(iVar2,iVar1);
}

int __gnu_ussubuha3(ushort param_1,ushort param_2)

{
  int iVar1;

  if ((uint)param_1 < (uint)param_2) {
    iVar1 = 0;
  }
  else {
    iVar1 = (uint)param_1 - (uint)param_2;
  }
  return iVar1;
}

int __gnu_ussubusa3(uint param_1,uint param_2)

{
  int iVar1;

  if (param_1 < param_2) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_1 - param_2;
  }
  return iVar1;
}

undefined8 __gnu_ussubuda3(uint param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  bool bVar3;

  bVar3 = param_4 <= param_2;
  if (param_2 == param_4) {
    bVar3 = param_3 <= param_1;
  }
  if (bVar3) {
    iVar1 = param_1 - param_3;
    iVar2 = (param_2 - param_4) - (uint)(param_1 < param_3);
  }
  else {
    iVar1 = 0;
    iVar2 = 0;
  }
  return CONCAT44(iVar2,iVar1);
}

undefined4 __gnu_usneguqq2(void)

{
  return 0;
}

undefined4 __gnu_usneguhq2(void)

{
  return 0;
}

undefined4 __gnu_usnegusq2(void)

{
  return 0;
}

undefined8 __gnu_usnegudq2(void)

{
  return 0;
}

undefined4 __gnu_usneguha2(void)

{
  return 0;
}

undefined4 __gnu_usnegusa2(void)

{
  return 0;
}

undefined8 __gnu_usneguda2(void)

{
  return 0;
}

ushort __gnu_usmuluqq3(byte param_1,byte param_2)

{
  ushort auStack_a [3];

  auStack_a[0] = (ushort)((uint)((int)(short)(ushort)param_1 * (int)(short)(ushort)param_2 + 0x80)
                         >> 8) & 0xff;
  FUN_420d3c04(auStack_a);
  return auStack_a[0];
}

uint __gnu_usmuluhq3(ushort param_1,ushort param_2)

{
  uint auStack_c [2];

  auStack_c[0] = (uint)param_2 * (uint)param_1 + 0x8000 >> 0x10;
  FUN_420d3c10(auStack_c);
  return auStack_c[0];
}

undefined4 __gnu_usmulusq3(uint param_1,uint param_2)

{
  undefined4 uStack_18;
  undefined4 uStack_14;

  uStack_18 = (undefined4)((ulonglong)param_2 * (ulonglong)param_1 + 0x80000000 >> 0x20);
  uStack_14 = 0;
  FUN_420d3c20(&uStack_18);
  return uStack_18;
}

void __gnu_usmuludq3(void)

{
  FUN_420d2e78();
  return;
}

uint __gnu_usmuluha3(ushort param_1,ushort param_2)

{
  uint auStack_c [2];

  auStack_c[0] = (uint)param_2 * (uint)param_1 + 0x80 >> 8;
  FUN_420d3c3c(auStack_c);
  return auStack_c[0];
}

ulonglong __gnu_usmulusa3(uint param_1,uint param_2)

{
  ulonglong uStack_18;

  uStack_18 = (ulonglong)param_2 * (ulonglong)param_1 + 0x8000 >> 0x10;
  FUN_420d3c4c(&uStack_18);
  return uStack_18;
}

void __gnu_usmuluda3(void)

{
  FUN_420d2fa8();
  return;
}

undefined2 __gnu_usdivuqq3(byte param_1,undefined1 param_2)

{
  undefined2 local_a;

  local_a = __aeabi_uidiv((uint)param_1 << 8,param_2);
  FUN_420d3c04(&local_a);
  return local_a;
}

undefined4 __gnu_usdivuhq3(int param_1,undefined2 param_2)

{
  undefined4 local_c;

  local_c = __aeabi_uidiv(param_1 << 0x10,param_2);
  FUN_420d3c10(&local_c);
  return local_c;
}

undefined4 __gnu_usdivusq3(undefined4 param_1,undefined4 param_2)

{
  undefined8 local_10;

  local_10 = __aeabi_uldivmod(0,param_1,param_2,0);
  FUN_420d3c20(&local_10);
  return (undefined4)local_10;
}

void __gnu_usdivudq3(void)

{
  FUN_420d33e8();
  return;
}

undefined4 __gnu_usdivuha3(ushort param_1,undefined2 param_2)

{
  undefined4 local_c;

  local_c = __aeabi_uidiv((uint)param_1 << 8,param_2);
  FUN_420d3c3c(&local_c);
  return local_c;
}

undefined4 __gnu_usdivusa3(uint param_1,undefined4 param_2)

{
  undefined8 local_18;

  local_18 = __aeabi_uldivmod(param_1 << 0x10,param_1 >> 0x10,param_2,0);
  FUN_420d3c4c(&local_18);
  return (undefined4)local_18;
}

void __gnu_usdivuda3(void)

{
  FUN_420d34b8();
  return;
}

undefined2 __gnu_udivuqq3(byte param_1,undefined1 param_2)

{
  undefined2 uVar1;

  uVar1 = __aeabi_uidiv((uint)param_1 << 8,param_2);
  return uVar1;
}

undefined4 __gnu_udivuhq3(int param_1,undefined2 param_2)

{
  undefined4 uVar1;

  uVar1 = __aeabi_uidiv(param_1 << 0x10,param_2);
  return uVar1;
}

undefined4 __gnu_udivusq3(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = __aeabi_uldivmod(0,param_1,param_2,0);
  return uVar1;
}

void __gnu_udivudq3(void)

{
  FUN_420d33e8();
  return;
}

undefined4 __gnu_udivuha3(ushort param_1,undefined2 param_2)

{
  undefined4 uVar1;

  uVar1 = __aeabi_uidiv((uint)param_1 << 8,param_2);
  return uVar1;
}

undefined4 __gnu_udivusa3(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = __aeabi_uldivmod(param_1 << 0x10,param_1 >> 0x10,param_2,0);
  return uVar1;
}

void __gnu_udivuda3(void)

{
  FUN_420d34b8();
  return;
}

short __gnu_usashluqq3(byte param_1,uint param_2)

{
  short asStack_a [3];

  if ((int)param_2 < 8) {
    asStack_a[0] = (ushort)param_1 << (param_2 & 0xff);
  }
  else {
    asStack_a[0] = (ushort)param_1 << 8;
  }
  FUN_420d3c04(asStack_a);
  return asStack_a[0];
}

int __gnu_usashluhq3(ushort param_1,uint param_2)

{
  int aiStack_c [2];

  if ((int)param_2 < 0x10) {
    aiStack_c[0] = (uint)param_1 << (param_2 & 0xff);
  }
  else {
    aiStack_c[0] = (uint)param_1 << 0x10;
  }
  FUN_420d3c10(aiStack_c);
  return aiStack_c[0];
}

undefined8 __gnu_usashlusq3(uint param_1,uint param_2)

{
  int iStack_10;
  uint uStack_c;

  if ((int)param_2 < 0x20) {
    iStack_10 = param_1 << (param_2 & 0xff);
    param_1 = 0 << (param_2 & 0xff) | param_1 << (param_2 - 0x20 & 0xff) |
              param_1 >> (0x20 - param_2 & 0xff);
  }
  else {
    iStack_10 = 0;
  }
  uStack_c = param_1;
  FUN_420d3c20(&iStack_10);
  return CONCAT44(uStack_c,iStack_10);
}

undefined8 __gnu_usashludq3(uint param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uStack_28;
  uint uStack_24;
  undefined8 uStack_20;

  if ((int)param_3 < 0x40) {
    uVar1 = -param_3 + 0x40;
    uStack_28 = param_1 >> (uVar1 & 0xff) | param_2 << (0x20 - uVar1 & 0xff) |
                param_2 >> (-param_3 + 0x20 & 0xff);
    uStack_24 = param_2 >> (uVar1 & 0xff);
    uStack_20 = CONCAT44(param_2 << (param_3 & 0xff) | param_1 << (param_3 - 0x20 & 0xff) |
                         param_1 >> (0x20 - param_3 & 0xff),param_1 << (param_3 & 0xff));
  }
  else {
    uStack_24 = (int)param_3 >> 0x1f;
    uStack_20 = 0;
    uStack_28 = param_3;
  }
  FUN_420d3d30(&uStack_28,&uStack_20);
  return uStack_20;
}

int __gnu_usashluha3(ushort param_1,uint param_2)

{
  int aiStack_c [2];

  if ((int)param_2 < 0x10) {
    aiStack_c[0] = (uint)param_1 << (param_2 & 0xff);
  }
  else {
    aiStack_c[0] = (uint)param_1 << 0x10;
  }
  FUN_420d3c3c(aiStack_c);
  return aiStack_c[0];
}

undefined8 __gnu_usashlusa3(uint param_1,uint param_2)

{
  int iStack_10;
  uint uStack_c;

  if ((int)param_2 < 0x20) {
    iStack_10 = param_1 << (param_2 & 0xff);
    param_1 = 0 << (param_2 & 0xff) | param_1 << (param_2 - 0x20 & 0xff) |
              param_1 >> (0x20 - param_2 & 0xff);
  }
  else {
    iStack_10 = 0;
  }
  uStack_c = param_1;
  FUN_420d3c4c(&iStack_10);
  return CONCAT44(uStack_c,iStack_10);
}

undefined8 __gnu_usashluda3(uint param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uStack_28;
  uint uStack_24;
  undefined8 uStack_20;

  if ((int)param_3 < 0x40) {
    uVar1 = -param_3 + 0x40;
    uStack_28 = param_1 >> (uVar1 & 0xff) | param_2 << (0x20 - uVar1 & 0xff) |
                param_2 >> (-param_3 + 0x20 & 0xff);
    uStack_24 = param_2 >> (uVar1 & 0xff);
    uStack_20 = CONCAT44(param_2 << (param_3 & 0xff) | param_1 << (param_3 - 0x20 & 0xff) |
                         param_1 >> (0x20 - param_3 & 0xff),param_1 << (param_3 & 0xff));
  }
  else {
    uStack_24 = (int)param_3 >> 0x1f;
    uStack_20 = 0;
    uStack_28 = param_3;
  }
  FUN_420d3d4c(&uStack_28,&uStack_20);
  return uStack_20;
}

int __gnu_lshruqq3(byte param_1,uint param_2)

{
  return (int)(uint)param_1 >> (param_2 & 0xff);
}

int __gnu_lshruhq3(ushort param_1,uint param_2)

{
  return (int)(uint)param_1 >> (param_2 & 0xff);
}

uint __gnu_lshrusq3(uint param_1,uint param_2)

{
  return param_1 >> (param_2 & 0xff);
}

undefined8 __gnu_lshrudq3(uint param_1,uint param_2,uint param_3)

{
  return CONCAT44(param_2 >> (param_3 & 0xff),
                  param_1 >> (param_3 & 0xff) | param_2 << (0x20 - param_3 & 0xff) |
                  param_2 >> (param_3 - 0x20 & 0xff));
}

int __gnu_lshruha3(ushort param_1,uint param_2)

{
  return (int)(uint)param_1 >> (param_2 & 0xff);
}

uint __gnu_lshrusa3(uint param_1,uint param_2)

{
  return param_1 >> (param_2 & 0xff);
}

undefined8 __gnu_lshruda3(uint param_1,uint param_2,uint param_3)

{
  return CONCAT44(param_2 >> (param_3 & 0xff),
                  param_1 >> (param_3 & 0xff) | param_2 << (0x20 - param_3 & 0xff) |
                  param_2 >> (param_3 - 0x20 & 0xff));
}

int __gnu_fractqqhq2(char param_1)

{
  return (int)param_1 << 8;
}

int __gnu_fractqqsq2(int param_1)

{
  return param_1 << 0x18;
}

longlong __gnu_fractqqdq2(int param_1)

{
  return (ulonglong)(uint)(param_1 << 0x18) << 0x20;
}

int __gnu_fractqqha(char param_1)

{
  return (int)param_1;
}

int __gnu_fractqqsa(char param_1)

{
  return (int)param_1 << 8;
}

undefined8 __gnu_fractqqda(char param_1)

{
  uint uVar1;

  uVar1 = (uint)param_1;
  return CONCAT44(((int)uVar1 >> 0x1f) << 0x18 | uVar1 >> 8,uVar1 << 0x18);
}

int __gnu_fractqquqq(byte param_1)

{
  return (uint)param_1 << 1;
}

int __gnu_fractqquhq(char param_1)

{
  return (uint)(ushort)(short)param_1 << 9;
}

int __gnu_fractqqusq(int param_1)

{
  return param_1 << 0x19;
}

longlong __gnu_fractqqudq(int param_1)

{
  return (ulonglong)(uint)(param_1 << 0x19) << 0x20;
}

int __gnu_fractqquha(char param_1)

{
  return (uint)(ushort)(short)param_1 << 1;
}

int __gnu_fractqqusa(char param_1)

{
  return (int)param_1 << 9;
}

undefined8 __gnu_fractqquda(char param_1)

{
  uint uVar1;

  uVar1 = (uint)param_1;
  return CONCAT44(((int)uVar1 >> 0x1f) << 0x19 | uVar1 >> 7,uVar1 << 0x19);
}

int __gnu_fractqqqi(char param_1)

{
  uint uVar1;
  int iVar2;

  uVar1 = (uint)param_1;
  if ((int)uVar1 < 0) {
    if ((uVar1 & 0x7f) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = 1;
    }
  }
  else {
    iVar2 = 0;
  }
  return iVar2 + ((int)uVar1 >> 0x1f);
}

int __gnu_fractqqhi(char param_1)

{
  uint uVar1;
  int iVar2;

  uVar1 = (uint)param_1;
  if ((int)uVar1 < 0) {
    if ((uVar1 & 0x7f) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = 1;
    }
  }
  else {
    iVar2 = 0;
  }
  return iVar2 + ((int)uVar1 >> 0x1f);
}

int __gnu_fractqqsi(char param_1)

{
  uint uVar1;
  int iVar2;

  uVar1 = (uint)param_1;
  if ((int)uVar1 < 0) {
    if ((uVar1 & 0x7f) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = 1;
    }
  }
  else {
    iVar2 = 0;
  }
  return iVar2 + ((int)uVar1 >> 0x1f);
}

void __gnu_fractqqdi(void)

{
  return;
}

undefined4 __gnu_fractqqsf(char param_1)

{
  undefined4 uVar1;

  uVar1 = VectorSignedFixedToFloat((int)param_1,0x20,7);
  return uVar1;
}

undefined4 __gnu_fractqqdf(char param_1)

{
  undefined8 in_d0;
  undefined8 uVar1;

  uVar1 = VectorSignedFixedToFloat(CONCAT44((int)((ulonglong)in_d0 >> 0x20),(int)param_1),0x20,7);
  return (int)uVar1;
}

uint __gnu_fracthqqq2(uint param_1)

{
  return (param_1 & 0xffff) >> 8;
}

int __gnu_fracthqsq2(int param_1)

{
  return param_1 << 0x10;
}

longlong __gnu_fracthqdq2(int param_1)

{
  return (ulonglong)(uint)(param_1 << 0x10) << 0x20;
}

int __gnu_fracthqha(int param_1)

{
  return (param_1 << 0x10) >> 0x18;
}

int __gnu_fracthqsa(short param_1)

{
  return (int)param_1;
}

undefined8 __gnu_fracthqda(short param_1)

{
  uint uVar1;

  uVar1 = (uint)param_1;
  return CONCAT44(((int)uVar1 >> 0x1f) << 0x10 | uVar1 >> 0x10,uVar1 << 0x10);
}

uint __gnu_fracthquqq(uint param_1)

{
  return (param_1 & 0x7fff) >> 7;
}

int __gnu_fracthquhq(ushort param_1)

{
  return (uint)param_1 << 1;
}

int __gnu_fracthqusq(int param_1)

{
  return param_1 << 0x11;
}

longlong __gnu_fracthqudq(int param_1)

{
  return (ulonglong)(uint)(param_1 << 0x11) << 0x20;
}

int __gnu_fracthquha(int param_1)

{
  return (param_1 << 0x10) >> 0x17;
}

int __gnu_fracthqusa(short param_1)

{
  return (int)param_1 << 1;
}

undefined8 __gnu_fracthquda(short param_1)

{
  uint uVar1;

  uVar1 = (uint)param_1;
  return CONCAT44(((int)uVar1 >> 0x1f) << 0x11 | uVar1 >> 0xf,uVar1 << 0x11);
}

int __gnu_fracthqqi(short param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = (int)param_1;
  if (iVar1 < 0) {
    iVar2 = 0;
    if ((short)(iVar1 << 1) != 0) {
      iVar2 = 1;
    }
  }
  else {
    iVar2 = 0;
  }
  return iVar2 + (iVar1 >> 0x1f);
}

int __gnu_fracthqhi(short param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = (int)param_1;
  if (iVar1 < 0) {
    iVar2 = 0;
    if ((short)(iVar1 << 1) != 0) {
      iVar2 = 1;
    }
  }
  else {
    iVar2 = 0;
  }
  return iVar2 + (iVar1 >> 0x1f);
}

int __gnu_fracthqsi(short param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = (int)param_1;
  if (iVar1 < 0) {
    iVar2 = 0;
    if ((short)(iVar1 << 1) != 0) {
      iVar2 = 1;
    }
  }
  else {
    iVar2 = 0;
  }
  return iVar2 + (iVar1 >> 0x1f);
}

void __gnu_fracthqdi(void)

{
  return;
}

undefined4 __gnu_fracthqsf(short param_1)

{
  undefined4 uVar1;

  uVar1 = VectorSignedFixedToFloat((int)param_1,0x20,0xf);
  return uVar1;
}

undefined4 __gnu_fracthqdf(short param_1)

{
  undefined8 in_d0;
  undefined8 uVar1;

  uVar1 = VectorSignedFixedToFloat(CONCAT44((int)((ulonglong)in_d0 >> 0x20),(int)param_1),0x20,0xf);
  return (int)uVar1;
}

uint __gnu_fractsqqq2(uint param_1)

{
  return param_1 >> 0x18;
}

uint __gnu_fractsqhq2(uint param_1)

{
  return param_1 >> 0x10;
}

longlong __gnu_fractsqdq2(uint param_1)

{
  return (ulonglong)param_1 << 0x20;
}

int __gnu_fractsqha(int param_1)

{
  return param_1 >> 0x18;
}

int __gnu_fractsqsa(int param_1)

{
  return param_1 >> 0x10;
}

void __gnu_fractsqda(void)

{
  return;
}

uint __gnu_fractsquqq(uint param_1)

{
  return (param_1 & 0x7fffffff) >> 0x17;
}

uint __gnu_fractsquhq(uint param_1)

{
  return (param_1 & 0x7fffffff) >> 0xf;
}

int __gnu_fractsqusq(int param_1)

{
  return param_1 << 1;
}

longlong __gnu_fractsqudq(int param_1)

{
  return (ulonglong)(uint)(param_1 << 1) << 0x20;
}

int __gnu_fractsquha(int param_1)

{
  return param_1 >> 0x17;
}

int __gnu_fractsqusa(int param_1)

{
  return param_1 >> 0xf;
}

undefined8 __gnu_fractsquda(uint param_1)

{
  return CONCAT44(((int)param_1 >> 0x1f) * 2 + (uint)CARRY4(param_1,param_1),param_1 * 2);
}

int __gnu_fractsqqi(uint param_1)

{
  int iVar1;

  if ((int)param_1 < 0) {
    if ((param_1 & 0x7fffffff) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = 1;
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1 + ((int)param_1 >> 0x1f);
}

int __gnu_fractsqhi(uint param_1)

{
  int iVar1;

  if ((int)param_1 < 0) {
    if ((param_1 & 0x7fffffff) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = 1;
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1 + ((int)param_1 >> 0x1f);
}

int __gnu_fractsqsi(uint param_1)

{
  int iVar1;

  if ((int)param_1 < 0) {
    if ((param_1 & 0x7fffffff) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = 1;
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1 + ((int)param_1 >> 0x1f);
}

void __gnu_fractsqdi(void)

{
  return;
}

undefined4 __gnu_fractsqsf(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = VectorSignedFixedToFloat(param_1,0x20,0x1f);
  return uVar1;
}

undefined4 __gnu_fractsqdf(undefined4 param_1)

{
  undefined8 in_d0;
  undefined8 uVar1;

  uVar1 = VectorSignedFixedToFloat(CONCAT44((int)((ulonglong)in_d0 >> 0x20),param_1),0x20,0x1f);
  return (int)uVar1;
}

int __gnu_fractdqqq2(undefined4 param_1,int param_2)

{
  return param_2 >> 0x18;
}

int __gnu_fractdqhq2(undefined4 param_1,int param_2)

{
  return param_2 >> 0x10;
}

undefined4 __gnu_fractdqsq2(undefined4 param_1,undefined4 param_2)

{
  return param_2;
}

int __gnu_fractdqha(undefined4 param_1,int param_2)

{
  return param_2 >> 0x18;
}

int __gnu_fractdqsa(undefined4 param_1,int param_2)

{
  return param_2 >> 0x10;
}

longlong __gnu_fractdqda(undefined4 param_1,int param_2)

{
  return (longlong)param_2;
}

int __gnu_fractdquqq(undefined4 param_1,int param_2)

{
  return param_2 >> 0x17;
}

int __gnu_fractdquhq(undefined4 param_1,int param_2)

{
  return param_2 >> 0xf;
}

uint __gnu_fractdqusq(uint param_1,int param_2)

{
  return param_1 >> 0x1f | param_2 << 1;
}

undefined8 __gnu_fractdqudq(uint param_1,int param_2)

{
  return CONCAT44(param_2 * 2 + (uint)CARRY4(param_1,param_1),param_1 * 2);
}

int __gnu_fractdquha(undefined4 param_1,int param_2)

{
  return param_2 >> 0x17;
}

int __gnu_fractdqusa(undefined4 param_1,int param_2)

{
  return param_2 >> 0xf;
}

undefined8 __gnu_fractdquda(uint param_1,int param_2)

{
  return CONCAT44(param_2 >> 0x1f,param_1 >> 0x1f | param_2 << 1);
}

int __gnu_fractdqqi(uint param_1,int param_2)

{
  char cVar1;

  if (param_2 < 0) {
    if (param_2 * 2 + (uint)CARRY4(param_1,param_1) == 0 && (param_1 & 0x7fffffff) == 0) {
      cVar1 = '\0';
    }
    else {
      cVar1 = '\x01';
    }
  }
  else {
    cVar1 = '\0';
  }
  return (int)(char)(cVar1 + (char)(param_2 >> 0x1f));
}

int __gnu_fractdqhi(uint param_1,int param_2)

{
  short sVar1;

  if (param_2 < 0) {
    if (param_2 * 2 + (uint)CARRY4(param_1,param_1) == 0 && (param_1 & 0x7fffffff) == 0) {
      sVar1 = 0;
    }
    else {
      sVar1 = 1;
    }
  }
  else {
    sVar1 = 0;
  }
  return (int)(short)(sVar1 + (short)(param_2 >> 0x1f));
}

int __gnu_fractdqsi(uint param_1,int param_2)

{
  int iVar1;

  if (param_2 < 0) {
    if (param_2 * 2 + (uint)CARRY4(param_1,param_1) == 0 && (param_1 & 0x7fffffff) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = 1;
    }
  }
  else {
    iVar1 = 0;
  }
  return (param_2 >> 0x1f) + iVar1;
}

undefined8 __gnu_fractdqdi(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;

  if (param_2 < 0) {
    if (param_2 * 2 + (uint)CARRY4(param_1,param_1) == 0 && (param_1 & 0x7fffffff) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  uVar2 = param_2 >> 0x1f;
  return CONCAT44(uVar2 + CARRY4(uVar1,uVar2),uVar1 + uVar2);
}

float __gnu_fractdqsf(void)

{
  float fVar1;

  fVar1 = (float)__floatdisf();
  return fVar1 * 1.0842022e-19;
}

undefined4 __gnu_fractdqdf(void)

{
  double dVar1;

  dVar1 = (double)__floatdidf();
  return SUB84(dVar1 * 1.0842021724855044e-19,0);
}

void __gnu_fracthaqq(void)

{
  return;
}

int __gnu_fracthahq(short param_1)

{
  return (int)param_1 << 8;
}

int __gnu_fracthasq(int param_1)

{
  return param_1 << 0x18;
}

longlong __gnu_fracthadq(int param_1)

{
  return (ulonglong)(uint)(param_1 << 0x18) << 0x20;
}

int __gnu_fracthasa2(short param_1)

{
  return (int)param_1 << 8;
}

undefined8 __gnu_fracthada2(short param_1)

{
  uint uVar1;

  uVar1 = (uint)param_1;
  return CONCAT44(((int)uVar1 >> 0x1f) << 0x18 | uVar1 >> 8,uVar1 << 0x18);
}

int __gnu_fracthauqq(byte param_1)

{
  return (uint)param_1 << 1;
}

int __gnu_fracthauhq(ushort param_1)

{
  return (uint)param_1 << 9;
}

int __gnu_fracthausq(int param_1)

{
  return param_1 << 0x19;
}

longlong __gnu_fracthaudq(int param_1)

{
  return (ulonglong)(uint)(param_1 << 0x19) << 0x20;
}

int __gnu_fracthauha(ushort param_1)

{
  return (uint)param_1 << 1;
}

int __gnu_fracthausa(short param_1)

{
  return (int)param_1 << 9;
}

undefined8 __gnu_fracthauda(short param_1)

{
  uint uVar1;

  uVar1 = (uint)param_1;
  return CONCAT44(((int)uVar1 >> 0x1f) << 0x19 | uVar1 >> 7,uVar1 << 0x19);
}

int __gnu_fracthaqi(ushort param_1)

{
  char cVar1;

  if ((short)param_1 < 0) {
    if ((param_1 & 0x7f) == 0) {
      cVar1 = '\0';
    }
    else {
      cVar1 = '\x01';
    }
  }
  else {
    cVar1 = '\0';
  }
  return (int)(char)(cVar1 + (char)((short)param_1 >> 7));
}

int __gnu_fracthahi(short param_1)

{
  uint uVar1;
  int iVar2;

  uVar1 = (uint)param_1;
  if ((int)uVar1 < 0) {
    if ((uVar1 & 0x7f) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = 1;
    }
  }
  else {
    iVar2 = 0;
  }
  return iVar2 + ((int)uVar1 >> 7);
}

int __gnu_fracthasi(short param_1)

{
  uint uVar1;
  int iVar2;

  uVar1 = (uint)param_1;
  if ((int)uVar1 < 0) {
    if ((uVar1 & 0x7f) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = 1;
    }
  }
  else {
    iVar2 = 0;
  }
  return iVar2 + ((int)uVar1 >> 7);
}

void __gnu_fracthadi(void)

{
  return;
}

undefined4 __gnu_fracthasf(short param_1)

{
  undefined4 uVar1;

  uVar1 = VectorSignedFixedToFloat((int)param_1,0x20,7);
  return uVar1;
}

undefined4 __gnu_fracthadf(short param_1)

{
  undefined8 in_d0;
  undefined8 uVar1;

  uVar1 = VectorSignedFixedToFloat(CONCAT44((int)((ulonglong)in_d0 >> 0x20),(int)param_1),0x20,7);
  return (int)uVar1;
}

uint __gnu_fractsaqq(uint param_1)

{
  return (param_1 & 0xffff) >> 8;
}

void __gnu_fractsahq(void)

{
  return;
}

int __gnu_fractsasq(int param_1)

{
  return param_1 << 0x10;
}

longlong __gnu_fractsadq(int param_1)

{
  return (ulonglong)(uint)(param_1 << 0x10) << 0x20;
}

uint __gnu_fractsaha2(uint param_1)

{
  return (param_1 & 0xffffff) >> 8;
}

undefined8 __gnu_fractsada2(uint param_1)

{
  return CONCAT44(((int)param_1 >> 0x1f) << 0x10 | param_1 >> 0x10,param_1 << 0x10);
}

uint __gnu_fractsauqq(uint param_1)

{
  return (param_1 & 0x7fff) >> 7;
}

int __gnu_fractsauhq(uint param_1)

{
  return (param_1 & 0xffff) << 1;
}

int __gnu_fractsausq(int param_1)

{
  return param_1 << 0x11;
}

longlong __gnu_fractsaudq(int param_1)

{
  return (ulonglong)(uint)(param_1 << 0x11) << 0x20;
}

uint __gnu_fractsauha(uint param_1)

{
  return (param_1 & 0x7fffff) >> 7;
}

int __gnu_fractsausa(int param_1)

{
  return param_1 << 1;
}

undefined8 __gnu_fractsauda(uint param_1)

{
  return CONCAT44(((int)param_1 >> 0x1f) << 0x11 | param_1 >> 0xf,param_1 << 0x11);
}

int __gnu_fractsaqi(uint param_1)

{
  char cVar1;

  if ((int)param_1 < 0) {
    if ((param_1 & 0x7fff) == 0) {
      cVar1 = '\0';
    }
    else {
      cVar1 = '\x01';
    }
  }
  else {
    cVar1 = '\0';
  }
  return (int)(char)(cVar1 + (char)((int)param_1 >> 0xf));
}

int __gnu_fractsahi(uint param_1)

{
  short sVar1;

  if ((int)param_1 < 0) {
    if ((param_1 & 0x7fff) == 0) {
      sVar1 = 0;
    }
    else {
      sVar1 = 1;
    }
  }
  else {
    sVar1 = 0;
  }
  return (int)(short)(sVar1 + (short)((int)param_1 >> 0xf));
}

int __gnu_fractsasi(uint param_1)

{
  int iVar1;

  if ((int)param_1 < 0) {
    if ((param_1 & 0x7fff) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = 1;
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1 + ((int)param_1 >> 0xf);
}

void __gnu_fractsadi(void)

{
  return;
}

undefined4 __gnu_fractsasf(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = VectorSignedFixedToFloat(param_1,0x20,0xf);
  return uVar1;
}

undefined4 __gnu_fractsadf(undefined4 param_1)

{
  undefined8 in_d0;
  undefined8 uVar1;

  uVar1 = VectorSignedFixedToFloat(CONCAT44((int)((ulonglong)in_d0 >> 0x20),param_1),0x20,0xf);
  return (int)uVar1;
}

uint __gnu_fractdaqq(uint param_1)

{
  return param_1 >> 0x18;
}

uint __gnu_fractdahq(uint param_1)

{
  return param_1 >> 0x10;
}

void __gnu_fractdasq(void)

{
  return;
}

longlong __gnu_fractdadq(uint param_1)

{
  return (ulonglong)param_1 << 0x20;
}

uint __gnu_fractdaha2(uint param_1,int param_2)

{
  return param_1 >> 0x18 | param_2 << 8;
}

uint __gnu_fractdasa2(uint param_1,int param_2)

{
  return param_1 >> 0x10 | param_2 << 0x10;
}

uint __gnu_fractdauqq(uint param_1)

{
  return (param_1 & 0x7fffffff) >> 0x17;
}

uint __gnu_fractdauhq(uint param_1)

{
  return (param_1 & 0x7fffffff) >> 0xf;
}

int __gnu_fractdausq(int param_1)

{
  return param_1 << 1;
}

longlong __gnu_fractdaudq(int param_1)

{
  return (ulonglong)(uint)(param_1 << 1) << 0x20;
}

uint __gnu_fractdauha(uint param_1,int param_2)

{
  return param_1 >> 0x17 | param_2 << 9;
}

uint __gnu_fractdausa(uint param_1,int param_2)

{
  return param_1 >> 0xf | param_2 << 0x11;
}

undefined8 __gnu_fractdauda(uint param_1,int param_2)

{
  return CONCAT44(param_2 * 2 + (uint)CARRY4(param_1,param_1),param_1 * 2);
}

int __gnu_fractdaqi(uint param_1,int param_2)

{
  char cVar1;

  if (param_2 < 0) {
    if ((param_1 & 0x7fffffff) == 0) {
      cVar1 = '\0';
    }
    else {
      cVar1 = '\x01';
    }
  }
  else {
    cVar1 = '\0';
  }
  return (int)(char)(cVar1 + ((byte)(param_1 >> 0x1f) | (byte)(param_2 << 1)));
}

int __gnu_fractdahi(uint param_1,int param_2)

{
  short sVar1;

  if (param_2 < 0) {
    if ((param_1 & 0x7fffffff) == 0) {
      sVar1 = 0;
    }
    else {
      sVar1 = 1;
    }
  }
  else {
    sVar1 = 0;
  }
  return (int)(short)(sVar1 + ((ushort)(param_1 >> 0x1f) | (ushort)(param_2 << 1)));
}

int __gnu_fractdasi(uint param_1,int param_2)

{
  int iVar1;

  if (param_2 < 0) {
    if ((param_1 & 0x7fffffff) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = 1;
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1 + (param_1 >> 0x1f | param_2 << 1);
}

undefined8 __gnu_fractdadi(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;

  if (param_2 < 0) {
    if ((param_1 & 0x7fffffff) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  uVar2 = param_1 >> 0x1f | param_2 << 1;
  return CONCAT44((param_2 >> 0x1f) + (uint)CARRY4(uVar1,uVar2),uVar1 + uVar2);
}

float __gnu_fractdasf(void)

{
  float fVar1;

  fVar1 = (float)__floatdisf();
  return fVar1 * 4.656613e-10;
}

undefined4 __gnu_fractdadf(void)

{
  double dVar1;

  dVar1 = (double)__floatdidf();
  return SUB84(dVar1 * 4.656612873077393e-10,0);
}

byte __gnu_fractuqqqq(byte param_1)

{
  return param_1 >> 1;
}

int __gnu_fractuqqhq(byte param_1)

{
  return (uint)param_1 << 7;
}

int __gnu_fractuqqsq(byte param_1)

{
  return (uint)param_1 << 0x17;
}

longlong __gnu_fractuqqdq(byte param_1)

{
  return (ulonglong)param_1 << 0x37;
}

byte __gnu_fractuqqha(byte param_1)

{
  return param_1 >> 1;
}

int __gnu_fractuqqsa(byte param_1)

{
  return (uint)param_1 << 7;
}

longlong __gnu_fractuqqda(byte param_1)

{
  return (ulonglong)param_1 << 0x17;
}

int __gnu_fractuqquhq2(byte param_1)

{
  return (uint)param_1 << 8;
}

int __gnu_fractuqqusq2(byte param_1)

{
  return (uint)param_1 << 0x18;
}

longlong __gnu_fractuqqudq2(byte param_1)

{
  return (ulonglong)param_1 << 0x38;
}

undefined1 __gnu_fractuqquha(undefined1 param_1)

{
  return param_1;
}

int __gnu_fractuqqusa(byte param_1)

{
  return (uint)param_1 << 8;
}

longlong __gnu_fractuqquda(byte param_1)

{
  return (ulonglong)param_1 << 0x18;
}

undefined4 __gnu_fractuqqqi(void)

{
  return 0;
}

undefined4 __gnu_fractuqqhi(void)

{
  return 0;
}

undefined4 __gnu_fractuqqsi(void)

{
  return 0;
}

undefined8 __gnu_fractuqqdi(void)

{
  return 0;
}

undefined4 __gnu_fractuqqsf(byte param_1)

{
  undefined4 uVar1;

  uVar1 = VectorFloatToUnsignedFixed((uint)param_1,0x20,8);
  return uVar1;
}

undefined4 __gnu_fractuqqdf(byte param_1)

{
  undefined8 in_d0;
  undefined8 uVar1;

  uVar1 = VectorFloatToUnsignedFixed(CONCAT44((int)((ulonglong)in_d0 >> 0x20),(uint)param_1),0x20,8)
  ;
  return (int)uVar1;
}

uint __gnu_fractuhqqq(uint param_1)

{
  return (param_1 & 0xffff) >> 9;
}

uint __gnu_fractuhqhq(uint param_1)

{
  return (param_1 & 0xffff) >> 1;
}

int __gnu_fractuhqsq(ushort param_1)

{
  return (uint)param_1 << 0xf;
}

longlong __gnu_fractuhqdq(ushort param_1)

{
  return (ulonglong)param_1 << 0x2f;
}

uint __gnu_fractuhqha(uint param_1)

{
  return (param_1 & 0xffff) >> 9;
}

uint __gnu_fractuhqsa(uint param_1)

{
  return (param_1 & 0xffff) >> 1;
}

longlong __gnu_fractuhqda(ushort param_1)

{
  return (ulonglong)param_1 << 0xf;
}

uint __gnu_fractuhquqq2(uint param_1)

{
  return (param_1 & 0xffff) >> 8;
}

int __gnu_fractuhqusq2(int param_1)

{
  return param_1 << 0x10;
}

longlong __gnu_fractuhqudq2(int param_1)

{
  return (ulonglong)(uint)(param_1 << 0x10) << 0x20;
}

uint __gnu_fractuhquha(uint param_1)

{
  return (param_1 & 0xffff) >> 8;
}

undefined2 __gnu_fractuhqusa(undefined2 param_1)

{
  return param_1;
}

longlong __gnu_fractuhquda(ushort param_1)

{
  return (ulonglong)param_1 << 0x10;
}

undefined4 __gnu_fractuhqqi(void)

{
  return 0;
}

undefined4 __gnu_fractuhqhi(void)

{
  return 0;
}

undefined4 __gnu_fractuhqsi(void)

{
  return 0;
}

undefined8 __gnu_fractuhqdi(void)

{
  return 0;
}

undefined4 __gnu_fractuhqsf(ushort param_1)

{
  undefined4 uVar1;

  uVar1 = VectorFloatToUnsignedFixed((uint)param_1,0x20,0x10);
  return uVar1;
}

undefined4 __gnu_fractuhqdf(ushort param_1)

{
  undefined8 in_d0;
  undefined8 uVar1;

  uVar1 = VectorFloatToUnsignedFixed
                    (CONCAT44((int)((ulonglong)in_d0 >> 0x20),(uint)param_1),0x20,0x10);
  return (int)uVar1;
}

uint __gnu_fractusqqq(uint param_1)

{
  return param_1 >> 0x19;
}

uint __gnu_fractusqhq(uint param_1)

{
  return param_1 >> 0x11;
}

uint __gnu_fractusqsq(uint param_1)

{
  return param_1 >> 1;
}

undefined8 __gnu_fractusqdq(uint param_1)

{
  return CONCAT44(param_1 >> 1,param_1 << 0x1f);
}

uint __gnu_fractusqha(uint param_1)

{
  return param_1 >> 0x19;
}

uint __gnu_fractusqsa(uint param_1)

{
  return param_1 >> 0x11;
}

uint __gnu_fractusqda(uint param_1)

{
  return param_1 >> 1;
}

uint __gnu_fractusquqq2(uint param_1)

{
  return param_1 >> 0x18;
}

uint __gnu_fractusquhq2(uint param_1)

{
  return param_1 >> 0x10;
}

longlong __gnu_fractusqudq2(uint param_1)

{
  return (ulonglong)param_1 << 0x20;
}

uint __gnu_fractusquha(uint param_1)

{
  return param_1 >> 0x18;
}

uint __gnu_fractusqusa(uint param_1)

{
  return param_1 >> 0x10;
}

void __gnu_fractusquda(void)

{
  return;
}

undefined4 __gnu_fractusqqi(void)

{
  return 0;
}

undefined4 __gnu_fractusqhi(void)

{
  return 0;
}

undefined4 __gnu_fractusqsi(void)

{
  return 0;
}

undefined8 __gnu_fractusqdi(void)

{
  return 0;
}

float __gnu_fractusqsf(undefined4 param_1)

{
  uint in_fpscr;
  float fVar1;

  fVar1 = (float)VectorUnsignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
  return fVar1 * 2.3283064e-10;
}

undefined4 __gnu_fractusqdf(undefined4 param_1)

{
  uint in_fpscr;
  double dVar1;

  dVar1 = (double)VectorUnsignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
  return SUB84(dVar1 * 2.3283064365386963e-10,0);
}

uint __gnu_fractudqqq(undefined4 param_1,uint param_2)

{
  return param_2 >> 0x19;
}

uint __gnu_fractudqhq(undefined4 param_1,uint param_2)

{
  return param_2 >> 0x11;
}

uint __gnu_fractudqsq(undefined4 param_1,uint param_2)

{
  return param_2 >> 1;
}

undefined8 __gnu_fractudqdq(uint param_1,uint param_2)

{
  return CONCAT44(param_2 >> 1,param_1 >> 1 | param_2 << 0x1f);
}

uint __gnu_fractudqha(undefined4 param_1,uint param_2)

{
  return param_2 >> 0x19;
}

uint __gnu_fractudqsa(undefined4 param_1,uint param_2)

{
  return param_2 >> 0x11;
}

uint __gnu_fractudqda(undefined4 param_1,uint param_2)

{
  return param_2 >> 1;
}

uint __gnu_fractudquqq2(undefined4 param_1,uint param_2)

{
  return param_2 >> 0x18;
}

uint __gnu_fractudquhq2(undefined4 param_1,uint param_2)

{
  return param_2 >> 0x10;
}

undefined4 __gnu_fractudqusq2(undefined4 param_1,undefined4 param_2)

{
  return param_2;
}

uint __gnu_fractudquha(undefined4 param_1,uint param_2)

{
  return param_2 >> 0x18;
}

uint __gnu_fractudqusa(undefined4 param_1,uint param_2)

{
  return param_2 >> 0x10;
}

undefined4 __gnu_fractudquda(undefined4 param_1,undefined4 param_2)

{
  return param_2;
}

undefined4 __gnu_fractudqqi(void)

{
  return 0;
}

undefined4 __gnu_fractudqhi(void)

{
  return 0;
}

undefined4 __gnu_fractudqsi(void)

{
  return 0;
}

undefined8 __gnu_fractudqdi(void)

{
  return 0;
}

float __gnu_fractudqsf(void)

{
  float fVar1;

  fVar1 = (float)__floatundisf();
  return fVar1 * 5.421011e-20;
}

undefined4 __gnu_fractudqdf(void)

{
  double dVar1;

  dVar1 = (double)__floatundidf();
  return SUB84(dVar1 * 5.421010862427522e-20,0);
}

uint __gnu_fractuhaqq(uint param_1)

{
  return (param_1 & 0x1ff) >> 1;
}

int __gnu_fractuhahq(short param_1)

{
  return (int)param_1 << 7;
}

int __gnu_fractuhasq(int param_1)

{
  return param_1 << 0x17;
}

longlong __gnu_fractuhadq(int param_1)

{
  return (ulonglong)(uint)(param_1 << 0x17) << 0x20;
}

uint __gnu_fractuhaha(uint param_1)

{
  return (param_1 & 0xffff) >> 1;
}

int __gnu_fractuhasa(ushort param_1)

{
  return (uint)param_1 << 7;
}

ulonglong __gnu_fractuhada(ushort param_1)

{
  return (ulonglong)CONCAT24(param_1 >> 9,(uint)param_1 << 0x17);
}

void __gnu_fractuhauqq(void)

{
  return;
}

int __gnu_fractuhauhq(ushort param_1)

{
  return (uint)param_1 << 8;
}

int __gnu_fractuhausq(int param_1)

{
  return param_1 << 0x18;
}

longlong __gnu_fractuhaudq(int param_1)

{
  return (ulonglong)(uint)(param_1 << 0x18) << 0x20;
}

int __gnu_fractuhausa2(ushort param_1)

{
  return (uint)param_1 << 8;
}

ulonglong __gnu_fractuhauda2(ushort param_1)

{
  return (ulonglong)CONCAT24(param_1 >> 8,(uint)param_1 << 0x18);
}

int __gnu_fractuhaqi(int param_1)

{
  return (param_1 << 0x10) >> 0x18;
}

uint __gnu_fractuhahi(uint param_1)

{
  return (param_1 & 0xffff) >> 8;
}

uint __gnu_fractuhasi(uint param_1)

{
  return (param_1 & 0xffff) >> 8;
}

uint __gnu_fractuhadi(uint param_1)

{
  return (param_1 & 0xffff) >> 8;
}

undefined4 __gnu_fractuhasf(ushort param_1)

{
  undefined4 uVar1;

  uVar1 = VectorFloatToUnsignedFixed((uint)param_1,0x20,8);
  return uVar1;
}

undefined4 __gnu_fractuhadf(ushort param_1)

{
  undefined8 in_d0;
  undefined8 uVar1;

  uVar1 = VectorFloatToUnsignedFixed(CONCAT44((int)((ulonglong)in_d0 >> 0x20),(uint)param_1),0x20,8)
  ;
  return (int)uVar1;
}

uint __gnu_fractusaqq(uint param_1)

{
  return (param_1 & 0x1ffff) >> 9;
}

uint __gnu_fractusahq(uint param_1)

{
  return (param_1 & 0x1ffff) >> 1;
}

int __gnu_fractusasq(int param_1)

{
  return param_1 << 0xf;
}

longlong __gnu_fractusadq(int param_1)

{
  return (ulonglong)(uint)(param_1 << 0xf) << 0x20;
}

uint __gnu_fractusaha(uint param_1)

{
  return (param_1 & 0x1ffffff) >> 9;
}

uint __gnu_fractusasa(uint param_1)

{
  return param_1 >> 1;
}

undefined8 __gnu_fractusada(uint param_1)

{
  return CONCAT44(param_1 >> 0x11,param_1 << 0xf);
}

uint __gnu_fractusauqq(uint param_1)

{
  return (param_1 & 0xffff) >> 8;
}

void __gnu_fractusauhq(void)

{
  return;
}

int __gnu_fractusausq(int param_1)

{
  return param_1 << 0x10;
}

longlong __gnu_fractusaudq(int param_1)

{
  return (ulonglong)(uint)(param_1 << 0x10) << 0x20;
}

uint __gnu_fractusauha2(uint param_1)

{
  return (param_1 & 0xffffff) >> 8;
}

undefined8 __gnu_fractusauda2(uint param_1)

{
  return CONCAT44(param_1 >> 0x10,param_1 << 0x10);
}

int __gnu_fractusaqi(int param_1)

{
  return (param_1 << 8) >> 0x18;
}

int __gnu_fractusahi(int param_1)

{
  return param_1 >> 0x10;
}

uint __gnu_fractusasi(uint param_1)

{
  return param_1 >> 0x10;
}

uint __gnu_fractusadi(uint param_1)

{
  return param_1 >> 0x10;
}

undefined4 __gnu_fractusasf(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = VectorFloatToUnsignedFixed(param_1,0x20,0x10);
  return uVar1;
}

undefined4 __gnu_fractusadf(undefined4 param_1)

{
  undefined8 in_d0;
  undefined8 uVar1;

  uVar1 = VectorFloatToUnsignedFixed(CONCAT44((int)((ulonglong)in_d0 >> 0x20),param_1),0x20,0x10);
  return (int)uVar1;
}

uint __gnu_fractudaqq(uint param_1,int param_2)

{
  return param_1 >> 0x19 | param_2 << 7;
}

uint __gnu_fractudahq(uint param_1,int param_2)

{
  return param_1 >> 0x11 | param_2 << 0xf;
}

uint __gnu_fractudasq(uint param_1,int param_2)

{
  return param_1 >> 1 | param_2 << 0x1f;
}

undefined8 __gnu_fractudadq(uint param_1,int param_2)

{
  return CONCAT44(param_2 << 0x1f | param_1 >> 1,param_1 << 0x1f);
}

uint __gnu_fractudaha(uint param_1,int param_2)

{
  return param_1 >> 0x19 | param_2 << 7;
}

uint __gnu_fractudasa(uint param_1,int param_2)

{
  return param_1 >> 0x11 | param_2 << 0xf;
}

undefined8 __gnu_fractudada(uint param_1,uint param_2)

{
  return CONCAT44(param_2 >> 1,param_1 >> 1 | param_2 << 0x1f);
}

uint __gnu_fractudauqq(uint param_1)

{
  return param_1 >> 0x18;
}

uint __gnu_fractudauhq(uint param_1)

{
  return param_1 >> 0x10;
}

void __gnu_fractudausq(void)

{
  return;
}

longlong __gnu_fractudaudq(uint param_1)

{
  return (ulonglong)param_1 << 0x20;
}

uint __gnu_fractudauha2(uint param_1,int param_2)

{
  return param_1 >> 0x18 | param_2 << 8;
}

uint __gnu_fractudausa2(uint param_1,int param_2)

{
  return param_1 >> 0x10 | param_2 << 0x10;
}

int __gnu_fractudaqi(undefined4 param_1,char param_2)

{
  return (int)param_2;
}

int __gnu_fractudahi(undefined4 param_1,short param_2)

{
  return (int)param_2;
}

undefined4 __gnu_fractudasi(undefined4 param_1,undefined4 param_2)

{
  return param_2;
}

undefined4 __gnu_fractudadi(undefined4 param_1,undefined4 param_2)

{
  return param_2;
}

float __gnu_fractudasf(void)

{
  float fVar1;

  fVar1 = (float)__floatundisf();
  return fVar1 * 2.3283064e-10;
}

undefined4 __gnu_fractudadf(void)

{
  double dVar1;

  dVar1 = (double)__floatundidf();
  return SUB84(dVar1 * 2.3283064365386963e-10,0);
}

int __gnu_fractqiqq(int param_1)

{
  return param_1 << 7;
}

int __gnu_fractqihq(int param_1)

{
  return param_1 << 0xf;
}

int __gnu_fractqisq(int param_1)

{
  return param_1 << 0x1f;
}

longlong __gnu_fractqidq(int param_1)

{
  return (ulonglong)(uint)(param_1 << 0x1f) << 0x20;
}

int __gnu_fractqiha(int param_1)

{
  return param_1 << 7;
}

int __gnu_fractqisa(int param_1)

{
  return param_1 << 0xf;
}

undefined8 __gnu_fractqida(char param_1)

{
  uint uVar1;

  uVar1 = (uint)param_1;
  return CONCAT44(((int)uVar1 >> 0x1f) << 0x1f | uVar1 >> 1,uVar1 << 0x1f);
}

undefined4 __gnu_fractqiuqq(void)

{
  return 0;
}

undefined4 __gnu_fractqiuhq(void)

{
  return 0;
}

undefined4 __gnu_fractqiusq(void)

{
  return 0;
}

undefined8 __gnu_fractqiudq(void)

{
  return 0;
}

int __gnu_fractqiuha(int param_1)

{
  return param_1 << 8;
}

int __gnu_fractqiusa(int param_1)

{
  return param_1 << 0x10;
}

longlong __gnu_fractqiuda(uint param_1)

{
  return (ulonglong)param_1 << 0x20;
}

int __gnu_fracthiqq(char param_1)

{
  return (int)param_1 << 7;
}

int __gnu_fracthihq(int param_1)

{
  return param_1 << 0xf;
}

int __gnu_fracthisq(int param_1)

{
  return param_1 << 0x1f;
}

longlong __gnu_fracthidq(int param_1)

{
  return (ulonglong)(uint)(param_1 << 0x1f) << 0x20;
}

int __gnu_fracthiha(int param_1)

{
  return param_1 << 7;
}

int __gnu_fracthisa(int param_1)

{
  return param_1 << 0xf;
}

undefined8 __gnu_fracthida(short param_1)

{
  uint uVar1;

  uVar1 = (uint)param_1;
  return CONCAT44(((int)uVar1 >> 0x1f) << 0x1f | uVar1 >> 1,uVar1 << 0x1f);
}

undefined4 __gnu_fracthiuqq(void)

{
  return 0;
}

undefined4 __gnu_fracthiuhq(void)

{
  return 0;
}

undefined4 __gnu_fracthiusq(void)

{
  return 0;
}

undefined8 __gnu_fracthiudq(void)

{
  return 0;
}

int __gnu_fracthiuha(int param_1)

{
  return param_1 << 8;
}

int __gnu_fracthiusa(int param_1)

{
  return param_1 << 0x10;
}

longlong __gnu_fracthiuda(uint param_1)

{
  return (ulonglong)param_1 << 0x20;
}

int __gnu_fractsiqq(char param_1)

{
  return (int)param_1 << 7;
}

int __gnu_fractsihq(short param_1)

{
  return (int)param_1 << 0xf;
}

int __gnu_fractsisq(int param_1)

{
  return param_1 << 0x1f;
}

longlong __gnu_fractsidq(int param_1)

{
  return (ulonglong)(uint)(param_1 << 0x1f) << 0x20;
}

int __gnu_fractsiha(short param_1)

{
  return (int)param_1 << 7;
}

int __gnu_fractsisa(int param_1)

{
  return param_1 << 0xf;
}

undefined8 __gnu_fractsida(uint param_1)

{
  return CONCAT44(((int)param_1 >> 0x1f) << 0x1f | param_1 >> 1,param_1 << 0x1f);
}

undefined4 __gnu_fractsiuqq(void)

{
  return 0;
}

undefined4 __gnu_fractsiuhq(void)

{
  return 0;
}

undefined4 __gnu_fractsiusq(void)

{
  return 0;
}

undefined8 __gnu_fractsiudq(void)

{
  return 0;
}

int __gnu_fractsiuha(int param_1)

{
  return param_1 << 8;
}

int __gnu_fractsiusa(int param_1)

{
  return param_1 << 0x10;
}

longlong __gnu_fractsiuda(uint param_1)

{
  return (ulonglong)param_1 << 0x20;
}

int __gnu_fractdiqq(char param_1)

{
  return (int)param_1 << 7;
}

int __gnu_fractdihq(short param_1)

{
  return (int)param_1 << 0xf;
}

int __gnu_fractdisq(int param_1)

{
  return param_1 << 0x1f;
}

longlong __gnu_fractdidq(int param_1)

{
  return (ulonglong)(uint)(param_1 << 0x1f) << 0x20;
}

int __gnu_fractdiha(short param_1)

{
  return (int)param_1 << 7;
}

int __gnu_fractdisa(int param_1)

{
  return param_1 << 0xf;
}

undefined8 __gnu_fractdida(uint param_1,int param_2)

{
  return CONCAT44(param_2 << 0x1f | param_1 >> 1,param_1 << 0x1f);
}

undefined4 __gnu_fractdiuqq(void)

{
  return 0;
}

undefined4 __gnu_fractdiuhq(void)

{
  return 0;
}

undefined4 __gnu_fractdiusq(void)

{
  return 0;
}

undefined8 __gnu_fractdiudq(void)

{
  return 0;
}

int __gnu_fractdiuha(int param_1)

{
  return param_1 << 8;
}

int __gnu_fractdiusa(int param_1)

{
  return param_1 << 0x10;
}

longlong __gnu_fractdiuda(uint param_1)

{
  return (ulonglong)param_1 << 0x20;
}

undefined4 __gnu_fractsfqq(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = VectorFloatToSignedFixed(param_1,0x20,7);
  return uVar1;
}

undefined4 __gnu_fractsfhq(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = VectorFloatToSignedFixed(param_1,0x20,0xf);
  return uVar1;
}

undefined4 __gnu_fractsfsq(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = VectorFloatToSignedFixed(param_1,0x20,0x1f);
  return uVar1;
}

void __gnu_fractsfdq(float param_1)

{
  __fixsfdi(param_1 * 9.223372e+18);
  return;
}

undefined4 __gnu_fractsfha(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = VectorFloatToSignedFixed(param_1,0x20,7);
  return uVar1;
}

undefined4 __gnu_fractsfsa(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = VectorFloatToSignedFixed(param_1,0x20,0xf);
  return uVar1;
}

void __gnu_fractsfda(float param_1)

{
  __fixsfdi(param_1 * 2.1474836e+09);
  return;
}

int __gnu_fractsfuqq(float param_1)

{
  return (uint)(0.0 < param_1 * 256.0) * (int)(param_1 * 256.0);
}

int __gnu_fractsfuhq(float param_1)

{
  return (uint)(0.0 < param_1 * 65536.0) * (int)(param_1 * 65536.0);
}

int __gnu_fractsfusq(float param_1)

{
  return (uint)(0.0 < param_1 * 4.2949673e+09) * (int)(param_1 * 4.2949673e+09);
}

void __gnu_fractsfudq(float param_1)

{
  __aeabi_f2ulz(param_1 * 1.8446744e+19);
  return;
}

int __gnu_fractsfuha(float param_1)

{
  return (uint)(0.0 < param_1 * 256.0) * (int)(param_1 * 256.0);
}

int __gnu_fractsfusa(float param_1)

{
  return (uint)(0.0 < param_1 * 65536.0) * (int)(param_1 * 65536.0);
}

void __gnu_fractsfuda(float param_1)

{
  __aeabi_f2ulz(param_1 * 4.2949673e+09);
  return;
}

undefined4 __gnu_fractdfqq(void)

{
  double in_d0;

  return (int)(longlong)(in_d0 * 128.0);
}

undefined4 __gnu_fractdfhq(void)

{
  double in_d0;

  return (int)(longlong)(in_d0 * 32768.0);
}

undefined4 __gnu_fractdfsq(void)

{
  double in_d0;

  return (int)(longlong)(in_d0 * 2147483648.0);
}

void __gnu_fractdfdq(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  double in_d0;

  __aeabi_d2lz(SUB84(in_d0 * 9.223372036854776e+18,0),
               (int)((ulonglong)(in_d0 * 9.223372036854776e+18) >> 0x20),param_3,param_4,param_4);
  return;
}

undefined4 __gnu_fractdfha(void)

{
  double in_d0;

  return (int)(longlong)(in_d0 * 128.0);
}

undefined4 __gnu_fractdfsa(void)

{
  double in_d0;

  return (int)(longlong)(in_d0 * 32768.0);
}

void __gnu_fractdfda(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  double in_d0;

  __aeabi_d2lz(SUB84(in_d0 * 2147483648.0,0),(int)((ulonglong)(in_d0 * 2147483648.0) >> 0x20),
               param_3,param_4,param_4);
  return;
}

int __gnu_fractdfuqq(void)

{
  double in_d0;

  return (uint)(0.0 < in_d0 * 256.0) * (int)(longlong)(in_d0 * 256.0);
}

int __gnu_fractdfuhq(void)

{
  double in_d0;

  return (uint)(0.0 < in_d0 * 65536.0) * (int)(longlong)(in_d0 * 65536.0);
}

int __gnu_fractdfusq(void)

{
  double in_d0;

  return (uint)(0.0 < in_d0 * 4294967296.0) * (int)(longlong)(in_d0 * 4294967296.0);
}

void __gnu_fractdfudq(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  double in_d0;

  __fixunsdfdi(SUB84(in_d0 * 1.8446744073709552e+19,0),
               (int)((ulonglong)(in_d0 * 1.8446744073709552e+19) >> 0x20),param_3,param_4,param_4);
  return;
}

int __gnu_fractdfuha(void)

{
  double in_d0;

  return (uint)(0.0 < in_d0 * 256.0) * (int)(longlong)(in_d0 * 256.0);
}

int __gnu_fractdfusa(void)

{
  double in_d0;

  return (uint)(0.0 < in_d0 * 65536.0) * (int)(longlong)(in_d0 * 65536.0);
}

void __gnu_fractdfuda(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  double in_d0;

  __fixunsdfdi(SUB84(in_d0 * 4294967296.0,0),(int)((ulonglong)(in_d0 * 4294967296.0) >> 0x20),
               param_3,param_4,param_4);
  return;
}

uint __gnu_satfractqqhq2(byte param_1)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  iVar4 = (uint)param_1 << 0x18;
  sVar1 = (short)(iVar4 >> 0x1f);
  if (sVar1 < 1) {
    uVar3 = (uint)(int)(char)param_1 >> 0x1f;
    if (iVar4 < 0) {
      uVar3 = 0;
    }
    uVar2 = (int)(char)param_1 << 8;
    if (uVar3 == 0) {
      if (-2 < sVar1) {
        uVar3 = (~uVar2 & 0xffff) >> 0xf;
        if (-1 < iVar4) {
          uVar3 = 0;
        }
        if (uVar3 == 0) {
          return uVar2;
        }
      }
      return 0x8000;
    }
  }
  return 0x7fff;
}

uint __gnu_satfractqqsq2(byte param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  iVar3 = (uint)param_1 << 0x18;
  if (-1 < iVar3 || iVar3 >> 0x1f < 0) {
    uVar2 = (uint)(int)(char)param_1 >> 0x1f;
    if (-1 >= iVar3) {
      uVar2 = 0;
    }
    uVar1 = (int)(char)param_1 << 0x18;
    if (uVar2 == 0) {
      if (iVar3 >> 0x1f < -1) {
        return 0x80000000;
      }
      uVar2 = ~uVar1 >> 0x1f;
      if (-1 < iVar3) {
        uVar2 = 0;
      }
      if (uVar2 != 0) {
        uVar1 = 0x80000000;
      }
      return uVar1;
    }
  }
  return 0x7fffffff;
}

undefined8 __gnu_satfractqqdq2(char param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;

  uVar1 = (uint)param_1;
  uVar2 = (int)uVar1 >> 0x1f;
  uVar3 = uVar1 >> 8 | uVar2 << 0x18;
  uVar2 = uVar2 << 0x18 | uVar2 >> 8;
  if ((int)uVar2 < (int)(uint)(uVar3 == 0)) {
    uVar5 = uVar1 >> 0x1f;
    iVar6 = uVar1 * 0x1000000;
    if (uVar3 != 0 || uVar2 != 0) {
      uVar5 = 0;
    }
    if (uVar5 == 0) {
      if ((int)((uVar2 + 1) - (uint)(uVar3 != 0xffffffff)) < 0 ==
          (SBORROW4(uVar2,-1) != SBORROW4(uVar2 + 1,(uint)(uVar3 != 0xffffffff)))) {
        uVar4 = 0;
        bVar7 = iVar6 == 0;
        if (-1 < iVar6) {
          bVar7 = (uVar3 & uVar2) == 0xffffffff;
        }
        if (bVar7) {
          iVar6 = -0x80000000;
        }
        else {
          uVar4 = 0;
        }
      }
      else {
        uVar4 = 0;
        iVar6 = -0x80000000;
      }
      goto LAB_420d5626;
    }
  }
  uVar4 = 0xffffffff;
  iVar6 = 0x7fffffff;
LAB_420d5626:
  return CONCAT44(iVar6,uVar4);
}

int __gnu_satfractqqha(char param_1)

{
  int iVar1;

  iVar1 = (int)(short)param_1;
  if (param_1 < '\0') {
    if (iVar1 < 0) {
      return iVar1;
    }
    return 0x8000;
  }
  if (iVar1 < 0) {
    return 0x7fff;
  }
  return iVar1;
}

uint __gnu_satfractqqsa(byte param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  iVar3 = (uint)param_1 << 0x18;
  if (-1 < iVar3 || iVar3 >> 0x1f < 0) {
    uVar2 = (uint)(int)(char)param_1 >> 0x1f;
    if (-1 >= iVar3) {
      uVar2 = 0;
    }
    uVar1 = (int)(char)param_1 << 8;
    if (uVar2 == 0) {
      if (iVar3 >> 0x1f < -1) {
        return 0x80000000;
      }
      uVar2 = ~uVar1 >> 0x1f;
      if (-1 < iVar3) {
        uVar2 = 0;
      }
      if (uVar2 != 0) {
        uVar1 = 0x80000000;
      }
      return uVar1;
    }
  }
  return 0x7fffffff;
}

undefined8 __gnu_satfractqqda(char param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;

  uVar1 = (uint)param_1;
  uVar2 = (int)uVar1 >> 0x1f;
  uVar4 = uVar2 << 0x18 | uVar2 >> 8;
  uVar2 = uVar2 << 0x18 | uVar2 >> 8;
  if ((int)uVar4 < (int)(uint)(uVar2 == 0)) {
    uVar6 = uVar1 >> 0x1f;
    iVar5 = (int)uVar1 >> 8;
    iVar3 = uVar1 << 0x18;
    if (uVar2 != 0 || uVar4 != 0) {
      uVar6 = 0;
    }
    if (uVar6 == 0) {
      if ((int)((uVar4 + 1) - (uint)(uVar2 != 0xffffffff)) < 0 !=
          (SBORROW4(uVar4,-1) != SBORROW4(uVar4 + 1,(uint)(uVar2 != 0xffffffff)))) {
        return 0x8000000000000000;
      }
      if ((uVar2 & uVar4) == 0xffffffff) {
        uVar1 = iVar5 + 1U & 1;
      }
      else {
        uVar1 = 0;
      }
      if (uVar1 != 0) {
        return 0x8000000000000000;
      }
      goto LAB_420d56fa;
    }
  }
  iVar3 = -1;
  iVar5 = 0x7fffffff;
LAB_420d56fa:
  return CONCAT44(iVar5,iVar3);
}

int __gnu_satfractqquqq(char param_1)

{
  int iVar1;

  if (param_1 < 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (int)param_1 << 1;
  }
  return iVar1;
}

int __gnu_satfractqquhq(char param_1)

{
  int iVar1;

  if (param_1 < 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (int)param_1 << 9;
  }
  return iVar1;
}

int __gnu_satfractqqusq(char param_1)

{
  int iVar1;

  if (param_1 < 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (int)param_1 << 0x19;
  }
  return iVar1;
}

longlong __gnu_satfractqqudq(char param_1)

{
  uint uVar1;

  uVar1 = 0;
  if (-1 < param_1) {
    uVar1 = (int)param_1 << 0x19;
  }
  return (ulonglong)uVar1 << 0x20;
}

int __gnu_satfractqquha(char param_1)

{
  int iVar1;

  if (param_1 < 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (int)param_1 << 1;
  }
  return iVar1;
}

int __gnu_satfractqqusa(char param_1)

{
  int iVar1;

  if (param_1 < 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (int)param_1 << 9;
  }
  return iVar1;
}

undefined8 __gnu_satfractqquda(char param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  if (param_1 < '\0') {
    iVar1 = 0;
    uVar3 = 0;
  }
  else {
    uVar2 = (uint)param_1;
    uVar3 = ((int)uVar2 >> 0x1f) << 0x19 | uVar2 >> 7;
    iVar1 = uVar2 << 0x19;
  }
  return CONCAT44(uVar3,iVar1);
}

uint __gnu_satfracthqqq2(uint param_1)

{
  return (param_1 & 0xffff) >> 8;
}

uint __gnu_satfracthqsq2(ushort param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  iVar3 = (uint)param_1 << 0x10;
  if (-1 < iVar3 || iVar3 >> 0x1f < 0) {
    uVar2 = (uint)(int)(short)param_1 >> 0x1f;
    if (-1 >= iVar3) {
      uVar2 = 0;
    }
    uVar1 = (int)(short)param_1 << 0x10;
    if (uVar2 == 0) {
      if (iVar3 >> 0x1f < -1) {
        return 0x80000000;
      }
      uVar2 = ~uVar1 >> 0x1f;
      if (-1 < iVar3) {
        uVar2 = 0;
      }
      if (uVar2 != 0) {
        uVar1 = 0x80000000;
      }
      return uVar1;
    }
  }
  return 0x7fffffff;
}

undefined8 __gnu_satfracthqdq2(short param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;

  uVar1 = (uint)param_1;
  uVar2 = (int)uVar1 >> 0x1f;
  uVar3 = uVar1 >> 0x10 | uVar2 << 0x10;
  uVar2 = uVar2 << 0x10 | uVar2 >> 0x10;
  if ((int)uVar2 < (int)(uint)(uVar3 == 0)) {
    uVar5 = uVar1 >> 0x1f;
    iVar6 = uVar1 * 0x10000;
    if (uVar3 != 0 || uVar2 != 0) {
      uVar5 = 0;
    }
    if (uVar5 == 0) {
      if ((int)((uVar2 + 1) - (uint)(uVar3 != 0xffffffff)) < 0 ==
          (SBORROW4(uVar2,-1) != SBORROW4(uVar2 + 1,(uint)(uVar3 != 0xffffffff)))) {
        uVar4 = 0;
        bVar7 = iVar6 == 0;
        if (-1 < iVar6) {
          bVar7 = (uVar3 & uVar2) == 0xffffffff;
        }
        if (bVar7) {
          iVar6 = -0x80000000;
        }
        else {
          uVar4 = 0;
        }
      }
      else {
        uVar4 = 0;
        iVar6 = -0x80000000;
      }
      goto LAB_420d5822;
    }
  }
  uVar4 = 0xffffffff;
  iVar6 = 0x7fffffff;
LAB_420d5822:
  return CONCAT44(iVar6,uVar4);
}

int __gnu_satfracthqha(int param_1)

{
  return (param_1 << 0x10) >> 0x18;
}

int __gnu_satfracthqsa(short param_1)

{
  return (int)param_1;
}

undefined8 __gnu_satfracthqda(short param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;

  uVar1 = (uint)param_1;
  uVar2 = (int)uVar1 >> 0x1f;
  uVar4 = uVar2 << 0x10 | uVar2 >> 0x10;
  uVar2 = uVar2 << 0x10 | uVar2 >> 0x10;
  if ((int)uVar4 < (int)(uint)(uVar2 == 0)) {
    uVar6 = uVar1 >> 0x1f;
    iVar5 = (int)uVar1 >> 0x10;
    iVar3 = uVar1 << 0x10;
    if (uVar2 != 0 || uVar4 != 0) {
      uVar6 = 0;
    }
    if (uVar6 == 0) {
      if ((int)((uVar4 + 1) - (uint)(uVar2 != 0xffffffff)) < 0 !=
          (SBORROW4(uVar4,-1) != SBORROW4(uVar4 + 1,(uint)(uVar2 != 0xffffffff)))) {
        return 0x8000000000000000;
      }
      if ((uVar2 & uVar4) == 0xffffffff) {
        uVar1 = iVar5 + 1U & 1;
      }
      else {
        uVar1 = 0;
      }
      if (uVar1 != 0) {
        return 0x8000000000000000;
      }
      goto LAB_420d58a2;
    }
  }
  iVar3 = -1;
  iVar5 = 0x7fffffff;
LAB_420d58a2:
  return CONCAT44(iVar5,iVar3);
}

uint __gnu_satfracthquqq(short param_1)

{
  uint uVar1;

  if (param_1 < 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = ((int)param_1 & 0x7fffU) >> 7;
  }
  return uVar1;
}

int __gnu_satfracthquhq(short param_1)

{
  int iVar1;

  if (param_1 < 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (int)param_1 << 1;
  }
  return iVar1;
}

int __gnu_satfracthqusq(short param_1)

{
  int iVar1;

  if (param_1 < 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (int)param_1 << 0x11;
  }
  return iVar1;
}

longlong __gnu_satfracthqudq(short param_1)

{
  uint uVar1;

  uVar1 = 0;
  if (-1 < param_1) {
    uVar1 = (int)param_1 << 0x11;
  }
  return (ulonglong)uVar1 << 0x20;
}

uint __gnu_satfracthquha(short param_1)

{
  uint uVar1;

  if (param_1 < 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = ((int)param_1 & 0x7fffffU) >> 7;
  }
  return uVar1;
}

int __gnu_satfracthqusa(short param_1)

{
  int iVar1;

  if (param_1 < 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (int)param_1 << 1;
  }
  return iVar1;
}

undefined8 __gnu_satfracthquda(short param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  if (param_1 < 0) {
    iVar1 = 0;
    uVar3 = 0;
  }
  else {
    uVar2 = (uint)param_1;
    uVar3 = ((int)uVar2 >> 0x1f) << 0x11 | uVar2 >> 0xf;
    iVar1 = uVar2 << 0x11;
  }
  return CONCAT44(uVar3,iVar1);
}

uint __gnu_satfractsqqq2(uint param_1)

{
  return param_1 >> 0x18;
}

uint __gnu_satfractsqhq2(uint param_1)

{
  return param_1 >> 0x10;
}

undefined8 __gnu_satfractsqdq2(uint param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  bool bVar4;

  iVar3 = (int)param_1 >> 0x1f;
  if (iVar3 < (int)(uint)(-1 < (int)param_1)) {
    uVar1 = param_1 >> 0x1f;
    if ((int)param_1 < 0) {
      uVar1 = 0;
    }
    if (uVar1 == 0) {
      if ((int)((iVar3 + 1) - (uint)(-1 < (int)param_1)) < 0 ==
          (SBORROW4(iVar3,-1) != SBORROW4(iVar3 + 1,(uint)(-1 < (int)param_1)))) {
        uVar2 = 0;
        bVar4 = param_1 == 0;
        if (-1 < (int)param_1) {
          bVar4 = (int)param_1 < 0;
        }
        if (bVar4) {
          param_1 = 0x80000000;
        }
        else {
          uVar2 = 0;
        }
      }
      else {
        uVar2 = 0;
        param_1 = 0x80000000;
      }
      goto LAB_420d5996;
    }
  }
  uVar2 = 0xffffffff;
  param_1 = 0x7fffffff;
LAB_420d5996:
  return CONCAT44(param_1,uVar2);
}

int __gnu_satfractsqha(int param_1)

{
  return param_1 >> 0x18;
}

int __gnu_satfractsqsa(int param_1)

{
  return param_1 >> 0x10;
}

longlong __gnu_satfractsqda(int param_1)

{
  if (param_1 < 0) {
    if (-1 < param_1 >> 0x1f) {
      return -0x8000000000000000;
    }
  }
  else if (param_1 >> 0x1f < 0) {
    return 0x7fffffffffffffff;
  }
  return (longlong)param_1;
}

uint __gnu_satfractsquqq(uint param_1)

{
  uint uVar1;

  if ((int)param_1 < 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (param_1 & 0x7fffffff) >> 0x17;
  }
  return uVar1;
}

uint __gnu_satfractsquhq(uint param_1)

{
  uint uVar1;

  if ((int)param_1 < 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (param_1 & 0x7fffffff) >> 0xf;
  }
  return uVar1;
}

int __gnu_satfractsqusq(int param_1)

{
  if (param_1 < 0) {
    param_1 = 0;
  }
  else {
    param_1 = param_1 << 1;
  }
  return param_1;
}

longlong __gnu_satfractsqudq(int param_1)

{
  uint uVar1;

  uVar1 = 0;
  if (-1 < param_1) {
    uVar1 = param_1 << 1;
  }
  return (ulonglong)uVar1 << 0x20;
}

int __gnu_satfractsquha(int param_1)

{
  if (param_1 < 0) {
    param_1 = 0;
  }
  else {
    param_1 = param_1 >> 0x17;
  }
  return param_1;
}

int __gnu_satfractsqusa(int param_1)

{
  if (param_1 < 0) {
    param_1 = 0;
  }
  else {
    param_1 = param_1 >> 0xf;
  }
  return param_1;
}

undefined8 __gnu_satfractsquda(uint param_1)

{
  int iVar1;
  int iVar2;

  if ((int)param_1 < 0) {
    iVar1 = 0;
    iVar2 = 0;
  }
  else {
    iVar1 = param_1 * 2;
    iVar2 = ((int)param_1 >> 0x1f) * 2 + (uint)CARRY4(param_1,param_1);
  }
  return CONCAT44(iVar2,iVar1);
}

int __gnu_satfractdqqq2(undefined4 param_1,int param_2)

{
  return param_2 >> 0x18;
}

int __gnu_satfractdqhq2(undefined4 param_1,int param_2)

{
  return param_2 >> 0x10;
}

undefined4 __gnu_satfractdqsq2(undefined4 param_1,undefined4 param_2)

{
  return param_2;
}

int __gnu_satfractdqha(undefined4 param_1,int param_2)

{
  return param_2 >> 0x18;
}

int __gnu_satfractdqsa(undefined4 param_1,int param_2)

{
  return param_2 >> 0x10;
}

longlong __gnu_satfractdqda(undefined4 param_1,int param_2)

{
  return (longlong)param_2;
}

uint __gnu_satfractdquqq(undefined4 param_1,uint param_2)

{
  uint uVar1;

  if ((int)param_2 < 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (param_2 & 0x7fffffff) >> 0x17;
  }
  return uVar1;
}

uint __gnu_satfractdquhq(undefined4 param_1,uint param_2)

{
  uint uVar1;

  if ((int)param_2 < 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (param_2 & 0x7fffffff) >> 0xf;
  }
  return uVar1;
}

uint __gnu_satfractdqusq(uint param_1,int param_2)

{
  uint uVar1;

  uVar1 = 0;
  if (-1 < param_2) {
    uVar1 = param_1 >> 0x1f | param_2 << 1;
  }
  return uVar1;
}

undefined8 __gnu_satfractdqudq(uint param_1,int param_2)

{
  if (param_2 < 0) {
    return 0;
  }
  return CONCAT44(param_2 * 2 + (uint)CARRY4(param_1,param_1),param_1 * 2);
}

int __gnu_satfractdquha(undefined4 param_1,int param_2)

{
  if (param_2 < 0) {
    param_2 = 0;
  }
  else {
    param_2 = param_2 >> 0x17;
  }
  return param_2;
}

int __gnu_satfractdqusa(undefined4 param_1,int param_2)

{
  if (param_2 < 0) {
    param_2 = 0;
  }
  else {
    param_2 = param_2 >> 0xf;
  }
  return param_2;
}

undefined8 __gnu_satfractdquda(uint param_1,int param_2)

{
  uint uVar1;
  int iVar2;

  uVar1 = 0;
  if (-1 < param_2) {
    uVar1 = param_1 >> 0x1f;
  }
  iVar2 = 0;
  if (-1 < param_2) {
    uVar1 = uVar1 | param_2 << 1;
    iVar2 = param_2 >> 0x1f;
  }
  return CONCAT44(iVar2,uVar1);
}

uint __gnu_satfracthaqq(ushort param_1)

{
  uint uVar1;

  uVar1 = (uint)param_1;
  if ((int)(uVar1 << 0x10) < 0) {
    if (uVar1 < 0xff80) {
      return 0xffffff80;
    }
    return uVar1;
  }
  if (uVar1 < 0x80) {
    return uVar1;
  }
  return 0x7f;
}

uint __gnu_satfracthahq(ushort param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = (int)(uint)param_1 >> 8 | ((int)((uint)param_1 << 0x10) >> 0x1f) << 8;
  if ((int)uVar3 < 1) {
    uVar2 = ((int)(short)param_1 & 0xffU) >> 7;
    if (uVar3 != 0) {
      uVar2 = 0;
    }
    uVar1 = (uint)(short)((int)(short)param_1 << 8);
    if (uVar2 == 0) {
      if (-2 < (int)uVar3) {
        uVar2 = ~uVar1 >> 0x1f;
        if (uVar3 != 0xffffffff) {
          uVar2 = 0;
        }
        if (uVar2 == 0) {
          return uVar1;
        }
      }
      return 0x8000;
    }
  }
  return 0x7fff;
}

uint __gnu_satfracthasq(short param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar1 = (uint)param_1;
  uVar3 = uVar1 >> 8 | ((int)uVar1 >> 0x1f) << 0x18;
  if ((int)uVar3 < 1) {
    uVar2 = (uVar1 & 0xff) >> 7;
    if (uVar3 != 0) {
      uVar2 = 0;
    }
    uVar1 = uVar1 << 0x18;
    if (uVar2 == 0) {
      if ((int)uVar3 < -1) {
        return 0x80000000;
      }
      uVar2 = ~uVar1 >> 0x1f;
      if (uVar3 != 0xffffffff) {
        uVar2 = 0;
      }
      if (uVar2 != 0) {
        uVar1 = 0x80000000;
      }
      return uVar1;
    }
  }
  return 0x7fffffff;
}

undefined8 __gnu_satfracthadq(short param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;

  uVar1 = (uint)param_1;
  uVar2 = (int)uVar1 >> 0x1f;
  uVar3 = uVar1 >> 8 | uVar2 << 0x18;
  uVar2 = uVar2 << 0x18 | uVar2 >> 8;
  if ((int)uVar2 < (int)(uint)(uVar3 == 0)) {
    uVar5 = (uVar1 & 0xff) >> 7;
    iVar6 = uVar1 * 0x1000000;
    if (uVar3 != 0 || uVar2 != 0) {
      uVar5 = 0;
    }
    if (uVar5 == 0) {
      if ((int)((uVar2 + 1) - (uint)(uVar3 != 0xffffffff)) < 0 ==
          (SBORROW4(uVar2,-1) != SBORROW4(uVar2 + 1,(uint)(uVar3 != 0xffffffff)))) {
        uVar4 = 0;
        bVar7 = iVar6 == 0;
        if (-1 < iVar6) {
          bVar7 = (uVar3 & uVar2) == 0xffffffff;
        }
        if (bVar7) {
          iVar6 = -0x80000000;
        }
        else {
          uVar4 = 0;
        }
      }
      else {
        uVar4 = 0;
        iVar6 = -0x80000000;
      }
      goto LAB_420d5c06;
    }
  }
  uVar4 = 0xffffffff;
  iVar6 = 0x7fffffff;
LAB_420d5c06:
  return CONCAT44(iVar6,uVar4);
}

uint __gnu_satfracthasa2(ushort param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  iVar3 = (uint)param_1 << 0x10;
  if (-1 < iVar3 || iVar3 >> 0x1f < 0) {
    uVar2 = (uint)(int)(short)param_1 >> 0x1f;
    if (-1 >= iVar3) {
      uVar2 = 0;
    }
    uVar1 = (int)(short)param_1 << 8;
    if (uVar2 == 0) {
      if (iVar3 >> 0x1f < -1) {
        return 0x80000000;
      }
      uVar2 = ~uVar1 >> 0x1f;
      if (-1 < iVar3) {
        uVar2 = 0;
      }
      if (uVar2 != 0) {
        uVar1 = 0x80000000;
      }
      return uVar1;
    }
  }
  return 0x7fffffff;
}

undefined8 __gnu_satfracthada2(short param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;

  uVar1 = (uint)param_1;
  uVar2 = (int)uVar1 >> 0x1f;
  uVar4 = uVar2 << 0x18 | uVar2 >> 8;
  uVar2 = uVar2 << 0x18 | uVar2 >> 8;
  if ((int)uVar4 < (int)(uint)(uVar2 == 0)) {
    uVar6 = uVar1 >> 0x1f;
    iVar5 = (int)uVar1 >> 8;
    iVar3 = uVar1 << 0x18;
    if (uVar2 != 0 || uVar4 != 0) {
      uVar6 = 0;
    }
    if (uVar6 == 0) {
      if ((int)((uVar4 + 1) - (uint)(uVar2 != 0xffffffff)) < 0 ==
          (SBORROW4(uVar4,-1) != SBORROW4(uVar4 + 1,(uint)(uVar2 != 0xffffffff)))) {
        bVar7 = iVar5 == 0;
        if (-1 < iVar5) {
          bVar7 = (uVar2 & uVar4) == 0xffffffff;
        }
        if (bVar7) {
          iVar5 = -0x80000000;
          iVar3 = 0;
        }
      }
      else {
        iVar5 = -0x80000000;
        iVar3 = 0;
      }
      goto LAB_420d5cba;
    }
  }
  iVar5 = 0x7fffffff;
  iVar3 = -1;
LAB_420d5cba:
  return CONCAT44(iVar5,iVar3);
}

int __gnu_satfracthauqq(short param_1)

{
  int iVar1;

  if (param_1 < 0) {
    return 0;
  }
  iVar1 = param_1 * 2;
  if (iVar1 < 0x100) {
    return iVar1;
  }
  return -1;
}

int __gnu_satfracthauhq(ushort param_1)

{
  if ((short)param_1 < 0) {
    return 0;
  }
  if (param_1 >> 7 == 0) {
    return (int)(short)param_1 << 9;
  }
  return -1;
}

int __gnu_satfracthausq(short param_1)

{
  uint uVar1;

  uVar1 = (uint)param_1;
  if ((int)uVar1 < 0) {
    return 0;
  }
  if (uVar1 >> 7 == 0) {
    return uVar1 << 0x19;
  }
  return -1;
}

longlong __gnu_satfracthaudq(short param_1)

{
  uint uVar1;

  if (param_1 < 0) {
    return 0;
  }
  uVar1 = (uint)param_1;
  if ((uint)((int)uVar1 >> 0x1f) >> 7 == 0 && (uVar1 >> 7 == 0 && ((int)uVar1 >> 0x1f & 0x7fU) == 0)
     ) {
    return (ulonglong)(uVar1 << 0x19) << 0x20;
  }
  return -1;
}

int __gnu_satfracthauha(short param_1)

{
  int iVar1;

  if (param_1 < 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (int)param_1 << 1;
  }
  return iVar1;
}

int __gnu_satfracthausa(short param_1)

{
  int iVar1;

  if (param_1 < 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (int)param_1 << 9;
  }
  return iVar1;
}

undefined8 __gnu_satfracthauda(short param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  if (param_1 < 0) {
    iVar1 = 0;
    uVar3 = 0;
  }
  else {
    uVar2 = (uint)param_1;
    uVar3 = ((int)uVar2 >> 0x1f) << 0x19 | uVar2 >> 7;
    iVar1 = uVar2 << 0x19;
  }
  return CONCAT44(uVar3,iVar1);
}

int __gnu_satfractsaqq(uint param_1)

{
  if ((int)param_1 < 0) {
    if (param_1 < 0xffff8000) {
      return -0x80;
    }
  }
  else if (0x7fff < (int)param_1) {
    return 0x7f;
  }
  return (int)param_1 >> 8;
}

uint __gnu_satfractsahq(uint param_1)

{
  if ((int)param_1 < 0) {
    if (param_1 < 0xffff8000) {
      return 0x8000;
    }
    return param_1;
  }
  if (param_1 < 0x8000) {
    return param_1;
  }
  return 0x7fff;
}

uint __gnu_satfractsasq(uint param_1)

{
  uint uVar1;
  uint uVar2;

  uVar2 = param_1 >> 0x10 | ((int)param_1 >> 0x1f) << 0x10;
  if ((int)uVar2 < 1) {
    uVar1 = (param_1 & 0xffff) >> 0xf;
    if (uVar2 != 0) {
      uVar1 = 0;
    }
    param_1 = param_1 << 0x10;
    if (uVar1 == 0) {
      if ((int)uVar2 < -1) {
        return 0x80000000;
      }
      uVar1 = ~param_1 >> 0x1f;
      if (uVar2 != 0xffffffff) {
        uVar1 = 0;
      }
      if (uVar1 != 0) {
        param_1 = 0x80000000;
      }
      return param_1;
    }
  }
  return 0x7fffffff;
}

undefined8 __gnu_satfractsadq(uint param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;

  uVar4 = (int)param_1 >> 0x1f;
  uVar1 = param_1 >> 0x10 | uVar4 << 0x10;
  uVar4 = uVar4 << 0x10 | uVar4 >> 0x10;
  if ((int)uVar4 < (int)(uint)(uVar1 == 0)) {
    uVar3 = (param_1 & 0xffff) >> 0xf;
    iVar5 = param_1 * 0x10000;
    if (uVar1 != 0 || uVar4 != 0) {
      uVar3 = 0;
    }
    if (uVar3 == 0) {
      if ((int)((uVar4 + 1) - (uint)(uVar1 != 0xffffffff)) < 0 ==
          (SBORROW4(uVar4,-1) != SBORROW4(uVar4 + 1,(uint)(uVar1 != 0xffffffff)))) {
        uVar2 = 0;
        bVar6 = iVar5 == 0;
        if (-1 < iVar5) {
          bVar6 = (uVar1 & uVar4) == 0xffffffff;
        }
        if (bVar6) {
          iVar5 = -0x80000000;
        }
        else {
          uVar2 = 0;
        }
      }
      else {
        uVar2 = 0;
        iVar5 = -0x80000000;
      }
      goto LAB_420d5e64;
    }
  }
  uVar2 = 0xffffffff;
  iVar5 = 0x7fffffff;
LAB_420d5e64:
  return CONCAT44(iVar5,uVar2);
}

int __gnu_satfractsaha2(uint param_1)

{
  if ((int)param_1 < 0) {
    if (param_1 < 0xff800000) {
      return 0x8000;
    }
  }
  else if (0x7fffff < (int)param_1) {
    return 0x7fff;
  }
  return (int)param_1 >> 8;
}

undefined8 __gnu_satfractsada2(uint param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;

  uVar5 = (int)param_1 >> 0x1f;
  uVar2 = uVar5 << 0x10 | uVar5 >> 0x10;
  uVar5 = uVar5 << 0x10 | uVar5 >> 0x10;
  if ((int)uVar2 < (int)(uint)(uVar5 == 0)) {
    uVar4 = param_1 >> 0x1f;
    iVar3 = (int)param_1 >> 0x10;
    iVar1 = param_1 << 0x10;
    if (uVar5 != 0 || uVar2 != 0) {
      uVar4 = 0;
    }
    if (uVar4 == 0) {
      if ((int)((uVar2 + 1) - (uint)(uVar5 != 0xffffffff)) < 0 ==
          (SBORROW4(uVar2,-1) != SBORROW4(uVar2 + 1,(uint)(uVar5 != 0xffffffff)))) {
        bVar6 = iVar3 == 0;
        if (-1 < iVar3) {
          bVar6 = (uVar5 & uVar2) == 0xffffffff;
        }
        if (bVar6) {
          iVar3 = -0x80000000;
          iVar1 = 0;
        }
      }
      else {
        iVar3 = -0x80000000;
        iVar1 = 0;
      }
      goto LAB_420d5efc;
    }
  }
  iVar3 = 0x7fffffff;
  iVar1 = -1;
LAB_420d5efc:
  return CONCAT44(iVar3,iVar1);
}

int __gnu_satfractsauqq(int param_1)

{
  if (param_1 < 0) {
    return 0;
  }
  param_1 = param_1 >> 7;
  if (0xfe < param_1) {
    param_1 = 0xff;
  }
  return param_1;
}

uint __gnu_satfractsauhq(int param_1)

{
  if (param_1 < 0) {
    return 0;
  }
  if ((uint)(param_1 << 1) < 0x10000) {
    return param_1 << 1;
  }
  return 0xffffffff;
}

int __gnu_satfractsausq(uint param_1)

{
  if ((int)param_1 < 0) {
    return 0;
  }
  if (param_1 >> 0xf == 0) {
    return param_1 << 0x11;
  }
  return -1;
}

longlong __gnu_satfractsaudq(uint param_1)

{
  if ((int)param_1 < 0) {
    return 0;
  }
  if ((param_1 >> 0xf == 0 && ((int)param_1 >> 0x1f & 0x7fffU) == 0) &&
      (uint)((int)param_1 >> 0x1f) >> 0xf == 0) {
    return (ulonglong)(param_1 << 0x11) << 0x20;
  }
  return -1;
}

int __gnu_satfractsauha(int param_1)

{
  if (param_1 < 0) {
    return 0;
  }
  param_1 = param_1 >> 7;
  if (0xfffe < param_1) {
    param_1 = 0xffff;
  }
  return param_1;
}

int __gnu_satfractsausa(int param_1)

{
  if (param_1 < 0) {
    param_1 = 0;
  }
  else {
    param_1 = param_1 << 1;
  }
  return param_1;
}

undefined8 __gnu_satfractsauda(uint param_1)

{
  int iVar1;
  uint uVar2;

  if ((int)param_1 < 0) {
    iVar1 = 0;
    uVar2 = 0;
  }
  else {
    uVar2 = ((int)param_1 >> 0x1f) << 0x11 | param_1 >> 0xf;
    iVar1 = param_1 << 0x11;
  }
  return CONCAT44(uVar2,iVar1);
}

uint __gnu_satfractdaqq(uint param_1,uint param_2)

{
  uint uVar1;
  bool bVar2;

  uVar1 = param_1 >> 0x18 | param_2 << 8;
  if ((int)param_2 < 0) {
    bVar2 = 0xfffffffe < param_2;
    if (param_2 == 0xffffffff) {
      bVar2 = 0x7fffffff < param_1;
    }
    if (bVar2) {
      return uVar1;
    }
    uVar1 = 0xffffff80;
  }
  else if ((int)(uint)(uVar1 < 0x80) <= (int)param_2 >> 0x18) {
    return 0x7f;
  }
  return uVar1;
}

uint __gnu_satfractdahq(uint param_1,uint param_2)

{
  uint uVar1;
  bool bVar2;

  uVar1 = param_1 >> 0x10 | param_2 << 0x10;
  if ((int)param_2 < 0) {
    bVar2 = 0xfffffffe < param_2;
    if (param_2 == 0xffffffff) {
      bVar2 = 0x7fffffff < param_1;
    }
    if (bVar2) {
      return uVar1;
    }
    uVar1 = 0x8000;
  }
  else if ((int)(uint)(uVar1 < 0x8000) <= (int)param_2 >> 0x10) {
    return 0x7fff;
  }
  return uVar1;
}

uint __gnu_satfractdasq(uint param_1,uint param_2)

{
  bool bVar1;

  if (-1 < (int)param_2) {
    if ((int)(-(uint)(0x7fffffff < param_1) - param_2) < 0 !=
        (SBORROW4(0,param_2) != SBORROW4(-param_2,(uint)(0x7fffffff < param_1)))) {
      param_1 = 0x7fffffff;
    }
    return param_1;
  }
  bVar1 = 0xfffffffe < param_2;
  if (param_2 == 0xffffffff) {
    bVar1 = 0x7fffffff < param_1;
  }
  if (!bVar1) {
    param_1 = 0x80000000;
  }
  return param_1;
}

undefined8 __gnu_satfractdadq(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  bool bVar4;

  uVar1 = (int)param_2 >> 0x1f;
  if ((int)uVar1 < (int)(uint)(param_2 == 0)) {
    uVar2 = param_1 >> 0x1f;
    if (param_2 != 0) {
      uVar2 = 0;
    }
    if (uVar2 == 0) {
      if ((int)((uVar1 + 1) - (uint)(param_2 != 0xffffffff)) < 0 ==
          (SBORROW4(uVar1,-1) != SBORROW4(uVar1 + 1,(uint)(param_2 != 0xffffffff)))) {
        uVar3 = 0;
        bVar4 = param_1 == 0;
        if (-1 < (int)param_1) {
          bVar4 = (param_2 & uVar1) == 0xffffffff;
        }
        if (bVar4) {
          param_1 = 0x80000000;
        }
        else {
          uVar3 = 0;
        }
      }
      else {
        uVar3 = 0;
        param_1 = 0x80000000;
      }
      goto LAB_420d60c8;
    }
  }
  uVar3 = 0xffffffff;
  param_1 = 0x7fffffff;
LAB_420d60c8:
  return CONCAT44(param_1,uVar3);
}

uint __gnu_satfractdaha2(uint param_1,int param_2)

{
  uint uVar1;

  if (param_2 < 0) {
    uVar1 = param_1 >> 0x18 | param_2 << 8;
    if (param_2 >> 0x18 == -1 && 0xffff7fff < uVar1) {
      return uVar1;
    }
    uVar1 = 0x8000;
  }
  else {
    uVar1 = param_1 >> 0x18 | param_2 << 8;
    if ((int)(uint)(uVar1 < 0x8000) <= param_2 >> 0x18) {
      return 0x7fff;
    }
  }
  return uVar1;
}

uint __gnu_satfractdasa2(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;

  uVar2 = param_1 >> 0x10 | param_2 << 0x10;
  uVar1 = param_2 >> 0x10;
  if (-1 < param_2) {
    if ((int)(-(uint)(0x7fffffff < uVar2) - uVar1) < 0 !=
        (SBORROW4(0,uVar1) != SBORROW4(-uVar1,(uint)(0x7fffffff < uVar2)))) {
      uVar2 = 0x7fffffff;
    }
    return uVar2;
  }
  bVar3 = 0xfffffffe < uVar1;
  if (uVar1 == 0xffffffff) {
    bVar3 = 0x7fffffff < uVar2;
  }
  if (!bVar3) {
    uVar2 = 0x80000000;
  }
  return uVar2;
}

uint __gnu_satfractdauqq(uint param_1,int param_2)

{
  uint uVar1;

  if (param_2 < 0) {
    return 0;
  }
  uVar1 = param_1 >> 0x17 | param_2 << 9;
  if (param_2 >> 0x17 < (int)(uint)(uVar1 < 0x100)) {
    return uVar1;
  }
  return 0xff;
}

uint __gnu_satfractdauhq(uint param_1,int param_2)

{
  uint uVar1;
  int iVar2;

  if (param_2 < 0) {
    return 0;
  }
  iVar2 = param_2 >> 0xf;
  uVar1 = param_1 >> 0xf | param_2 << 0x11;
  if ((int)(-(uint)(0xffff < uVar1) - iVar2) < 0 !=
      (SBORROW4(0,iVar2) != SBORROW4(-iVar2,(uint)(0xffff < uVar1)))) {
    uVar1 = 0xffff;
  }
  return uVar1;
}

int __gnu_satfractdausq(uint param_1,int param_2)

{
  int iVar1;

  if (param_2 < 0) {
    return 0;
  }
  iVar1 = param_1 * 2;
  if (param_2 * 2 + (uint)CARRY4(param_1,param_1) != 0) {
    iVar1 = -1;
  }
  return iVar1;
}

longlong __gnu_satfractdaudq(int param_1,uint param_2)

{
  if ((int)param_2 < 0) {
    return 0;
  }
  if ((int)param_2 < 0 || (param_1 < 0 || (param_2 & 0x7fffffff) != 0)) {
    return -1;
  }
  return (ulonglong)(uint)(param_1 << 1) << 0x20;
}

uint __gnu_satfractdauha(uint param_1,int param_2)

{
  uint uVar1;
  int iVar2;

  if (param_2 < 0) {
    return 0;
  }
  iVar2 = param_2 >> 0x17;
  uVar1 = param_1 >> 0x17 | param_2 << 9;
  if ((int)(-(uint)(0xffff < uVar1) - iVar2) < 0 !=
      (SBORROW4(0,iVar2) != SBORROW4(-iVar2,(uint)(0xffff < uVar1)))) {
    uVar1 = 0xffff;
  }
  return uVar1;
}

uint __gnu_satfractdausa(uint param_1,int param_2)

{
  uint uVar1;

  if (param_2 < 0) {
    return 0;
  }
  uVar1 = param_1 >> 0xf | param_2 << 0x11;
  if (0 < param_2 >> 0xf) {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

undefined8 __gnu_satfractdauda(uint param_1,int param_2)

{
  if (param_2 < 0) {
    return 0;
  }
  return CONCAT44(param_2 * 2 + (uint)CARRY4(param_1,param_1),param_1 * 2);
}

byte __gnu_satfractuqqqq(byte param_1)

{
  return param_1 >> 1;
}

int __gnu_satfractuqqhq(byte param_1)

{
  return (uint)param_1 << 7;
}

int __gnu_satfractuqqsq(byte param_1)

{
  return (uint)param_1 << 0x17;
}

longlong __gnu_satfractuqqdq(byte param_1)

{
  return (ulonglong)param_1 << 0x37;
}

byte __gnu_satfractuqqha(byte param_1)

{
  return param_1 >> 1;
}

int __gnu_satfractuqqsa(byte param_1)

{
  return (uint)param_1 << 7;
}

longlong __gnu_satfractuqqda(byte param_1)

{
  return (ulonglong)param_1 << 0x17;
}

int __gnu_satfractuqquhq2(byte param_1)

{
  return (uint)param_1 << 8;
}

int __gnu_satfractuqqusq2(byte param_1)

{
  return (uint)param_1 << 0x18;
}

longlong __gnu_satfractuqqudq2(byte param_1)

{
  return (ulonglong)param_1 << 0x38;
}

undefined1 __gnu_satfractuqquha(undefined1 param_1)

{
  return param_1;
}

int __gnu_satfractuqqusa(byte param_1)

{
  return (uint)param_1 << 8;
}

longlong __gnu_satfractuqquda(byte param_1)

{
  return (ulonglong)param_1 << 0x18;
}

uint __gnu_satfractuhqqq(uint param_1)

{
  return (param_1 & 0xffff) >> 9;
}

uint __gnu_satfractuhqhq(uint param_1)

{
  return (param_1 & 0xffff) >> 1;
}

int __gnu_satfractuhqsq(ushort param_1)

{
  return (uint)param_1 << 0xf;
}

longlong __gnu_satfractuhqdq(ushort param_1)

{
  return (ulonglong)param_1 << 0x2f;
}

uint __gnu_satfractuhqha(uint param_1)

{
  return (param_1 & 0xffff) >> 9;
}

uint __gnu_satfractuhqsa(uint param_1)

{
  return (param_1 & 0xffff) >> 1;
}

longlong __gnu_satfractuhqda(ushort param_1)

{
  return (ulonglong)param_1 << 0xf;
}

uint __gnu_satfractuhquqq2(uint param_1)

{
  return (param_1 & 0xffff) >> 8;
}

int __gnu_satfractuhqusq2(int param_1)

{
  return param_1 << 0x10;
}

longlong __gnu_satfractuhqudq2(int param_1)

{
  return (ulonglong)(uint)(param_1 << 0x10) << 0x20;
}

uint __gnu_satfractuhquha(uint param_1)

{
  return (param_1 & 0xffff) >> 8;
}

undefined2 __gnu_satfractuhqusa(undefined2 param_1)

{
  return param_1;
}

longlong __gnu_satfractuhquda(ushort param_1)

{
  return (ulonglong)param_1 << 0x10;
}

uint __gnu_satfractusqqq(uint param_1)

{
  return param_1 >> 0x19;
}

uint __gnu_satfractusqhq(uint param_1)

{
  return param_1 >> 0x11;
}

uint __gnu_satfractusqsq(uint param_1)

{
  return param_1 >> 1;
}

undefined8 __gnu_satfractusqdq(uint param_1)

{
  return CONCAT44(param_1 >> 1,param_1 << 0x1f);
}

uint __gnu_satfractusqha(uint param_1)

{
  return param_1 >> 0x19;
}

uint __gnu_satfractusqsa(uint param_1)

{
  return param_1 >> 0x11;
}

uint __gnu_satfractusqda(uint param_1)

{
  return param_1 >> 1;
}

uint __gnu_satfractusquqq2(uint param_1)

{
  return param_1 >> 0x18;
}

uint __gnu_satfractusquhq2(uint param_1)

{
  return param_1 >> 0x10;
}

longlong __gnu_satfractusqudq2(uint param_1)

{
  return (ulonglong)param_1 << 0x20;
}

uint __gnu_satfractusquha(uint param_1)

{
  return param_1 >> 0x18;
}

uint __gnu_satfractusqusa(uint param_1)

{
  return param_1 >> 0x10;
}

void __gnu_satfractusquda(void)

{
  return;
}

uint __gnu_satfractudqqq(undefined4 param_1,uint param_2)

{
  return param_2 >> 0x19;
}

uint __gnu_satfractudqhq(undefined4 param_1,uint param_2)

{
  return param_2 >> 0x11;
}

uint __gnu_satfractudqsq(undefined4 param_1,uint param_2)

{
  return param_2 >> 1;
}

undefined8 __gnu_satfractudqdq(uint param_1,uint param_2)

{
  return CONCAT44(param_2 >> 1,param_1 >> 1 | param_2 << 0x1f);
}

uint __gnu_satfractudqha(undefined4 param_1,uint param_2)

{
  return param_2 >> 0x19;
}

uint __gnu_satfractudqsa(undefined4 param_1,uint param_2)

{
  return param_2 >> 0x11;
}

uint __gnu_satfractudqda(undefined4 param_1,uint param_2)

{
  return param_2 >> 1;
}

uint __gnu_satfractudquqq2(undefined4 param_1,uint param_2)

{
  return param_2 >> 0x18;
}

uint __gnu_satfractudquhq2(undefined4 param_1,uint param_2)

{
  return param_2 >> 0x10;
}

undefined4 __gnu_satfractudqusq2(undefined4 param_1,undefined4 param_2)

{
  return param_2;
}

uint __gnu_satfractudquha(undefined4 param_1,uint param_2)

{
  return param_2 >> 0x18;
}

uint __gnu_satfractudqusa(undefined4 param_1,uint param_2)

{
  return param_2 >> 0x10;
}

undefined4 __gnu_satfractudquda(undefined4 param_1,undefined4 param_2)

{
  return param_2;
}

uint __gnu_satfractuhaqq(uint param_1)

{
  uint uVar1;

  uVar1 = (param_1 & 0xffff) >> 1;
  if (0x7e < uVar1) {
    uVar1 = 0x7f;
  }
  return uVar1;
}

int __gnu_satfractuhahq(ushort param_1)

{
  if ((param_1 >> 9 == 0) && (-1 < (int)((uint)param_1 << 0x17))) {
    return (uint)param_1 << 7;
  }
  return 0x7fff;
}

int __gnu_satfractuhasq(ushort param_1)

{
  int iVar1;

  if (param_1 >> 9 != 0) {
    return 0x7fffffff;
  }
  iVar1 = (uint)param_1 << 0x17;
  if (iVar1 < 0) {
    iVar1 = 0x7fffffff;
  }
  return iVar1;
}

longlong __gnu_satfractuhadq(ushort param_1)

{
  if ((param_1 >> 9 == 0) && (-1 < (int)((uint)param_1 * 0x800000))) {
    return (ulonglong)((uint)param_1 * 0x800000) << 0x20;
  }
  return 0x7fffffffffffffff;
}

uint __gnu_satfractuhaha(uint param_1)

{
  return (param_1 & 0xffff) >> 1;
}

int __gnu_satfractuhasa(ushort param_1)

{
  return (uint)param_1 << 7;
}

ulonglong __gnu_satfractuhada(ushort param_1)

{
  return (ulonglong)CONCAT24(param_1 >> 9,(uint)param_1 << 0x17);
}

ushort __gnu_satfractuhauqq(ushort param_1)

{
  if (0xfe < param_1) {
    param_1 = 0xff;
  }
  return param_1;
}

int __gnu_satfractuhauhq(ushort param_1)

{
  int iVar1;

  if (param_1 >> 8 == 0) {
    iVar1 = (uint)param_1 << 8;
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}

int __gnu_satfractuhausq(ushort param_1)

{
  int iVar1;

  if (param_1 >> 8 == 0) {
    iVar1 = (uint)param_1 << 0x18;
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}

undefined8 __gnu_satfractuhaudq(ushort param_1)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 >> 8 == 0) {
    uVar1 = 0;
    iVar2 = (uint)param_1 << 0x18;
  }
  else {
    uVar1 = 0xffffffff;
    iVar2 = -1;
  }
  return CONCAT44(iVar2,uVar1);
}

int __gnu_satfractuhausa2(ushort param_1)

{
  return (uint)param_1 << 8;
}

ulonglong __gnu_satfractuhauda2(ushort param_1)

{
  return (ulonglong)CONCAT24(param_1 >> 8,(uint)param_1 << 0x18);
}

uint __gnu_satfractusaqq(uint param_1)

{
  param_1 = param_1 >> 9;
  if (0x7e < param_1) {
    param_1 = 0x7f;
  }
  return param_1;
}

uint __gnu_satfractusahq(uint param_1)

{
  param_1 = param_1 >> 1;
  if (0x7ffe < param_1) {
    param_1 = 0x7fff;
  }
  return param_1;
}

int __gnu_satfractusasq(uint param_1)

{
  int iVar1;

  if (param_1 >> 0x11 != 0) {
    return 0x7fffffff;
  }
  iVar1 = param_1 << 0xf;
  if (iVar1 < 0) {
    iVar1 = 0x7fffffff;
  }
  return iVar1;
}

longlong __gnu_satfractusadq(uint param_1)

{
  if ((param_1 >> 0x11 == 0) && (-1 < (int)(param_1 * 0x8000))) {
    return (ulonglong)(param_1 * 0x8000) << 0x20;
  }
  return 0x7fffffffffffffff;
}

uint __gnu_satfractusaha(uint param_1)

{
  param_1 = param_1 >> 9;
  if (0x7ffe < param_1) {
    param_1 = 0x7fff;
  }
  return param_1;
}

uint __gnu_satfractusasa(uint param_1)

{
  return param_1 >> 1;
}

undefined8 __gnu_satfractusada(uint param_1)

{
  return CONCAT44(param_1 >> 0x11,param_1 << 0xf);
}

uint __gnu_satfractusauqq(uint param_1)

{
  param_1 = param_1 >> 8;
  if (0xfe < param_1) {
    param_1 = 0xff;
  }
  return param_1;
}

uint __gnu_satfractusauhq(uint param_1)

{
  if (0xfffe < param_1) {
    param_1 = 0xffff;
  }
  return param_1;
}

int __gnu_satfractusausq(uint param_1)

{
  int iVar1;

  if (param_1 >> 0x10 == 0) {
    iVar1 = param_1 << 0x10;
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}

undefined8 __gnu_satfractusaudq(uint param_1)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 >> 0x10 == 0) {
    uVar1 = 0;
    iVar2 = param_1 << 0x10;
  }
  else {
    uVar1 = 0xffffffff;
    iVar2 = -1;
  }
  return CONCAT44(iVar2,uVar1);
}

uint __gnu_satfractusauha2(uint param_1)

{
  param_1 = param_1 >> 8;
  if (0xfffe < param_1) {
    param_1 = 0xffff;
  }
  return param_1;
}

undefined8 __gnu_satfractusauda2(uint param_1)

{
  return CONCAT44(param_1 >> 0x10,param_1 << 0x10);
}

uint __gnu_satfractudaqq(uint param_1,uint param_2)

{
  uint uVar1;

  uVar1 = param_1 >> 0x19 | param_2 << 7;
  if (param_2 >> 0x19 != 0 || 0x7f < uVar1) {
    uVar1 = 0x7f;
  }
  return uVar1;
}

uint __gnu_satfractudahq(uint param_1,uint param_2)

{
  uint uVar1;
  bool bVar2;

  uVar1 = param_1 >> 0x11 | param_2 << 0xf;
  bVar2 = param_2 >> 0x11 == 0;
  if (param_2 >> 0x11 == 0) {
    bVar2 = uVar1 < 0x8000;
  }
  if (!bVar2) {
    uVar1 = 0x7fff;
  }
  return uVar1;
}

uint __gnu_satfractudasq(uint param_1,uint param_2)

{
  uint uVar1;
  bool bVar2;

  uVar1 = param_1 >> 1 | param_2 << 0x1f;
  bVar2 = param_2 >> 1 == 0;
  if (param_2 >> 1 == 0) {
    bVar2 = uVar1 < 0x80000000;
  }
  if (!bVar2) {
    uVar1 = 0x7fffffff;
  }
  return uVar1;
}

undefined8 __gnu_satfractudadq(uint param_1,uint param_2)

{
  if (param_2 >> 1 == 0) {
    if (param_2 << 0x1f == 0) {
      return CONCAT44(param_2 << 0x1f | param_1 >> 1,param_1 << 0x1f);
    }
  }
  return 0x7fffffffffffffff;
}

uint __gnu_satfractudaha(uint param_1,uint param_2)

{
  uint uVar1;
  bool bVar2;

  uVar1 = param_1 >> 0x19 | param_2 << 7;
  bVar2 = param_2 >> 0x19 == 0;
  if (param_2 >> 0x19 == 0) {
    bVar2 = uVar1 < 0x8000;
  }
  if (!bVar2) {
    uVar1 = 0x7fff;
  }
  return uVar1;
}

uint __gnu_satfractudasa(uint param_1,uint param_2)

{
  uint uVar1;
  bool bVar2;

  uVar1 = param_1 >> 0x11 | param_2 << 0xf;
  bVar2 = param_2 >> 0x11 == 0;
  if (param_2 >> 0x11 == 0) {
    bVar2 = uVar1 < 0x80000000;
  }
  if (!bVar2) {
    uVar1 = 0x7fffffff;
  }
  return uVar1;
}

undefined8 __gnu_satfractudada(uint param_1,uint param_2)

{
  return CONCAT44(param_2 >> 1,param_1 >> 1 | param_2 << 0x1f);
}

uint __gnu_satfractudauqq(uint param_1,uint param_2)

{
  uint uVar1;

  uVar1 = param_1 >> 0x18 | param_2 << 8;
  if (param_2 >> 0x18 != 0 || 0xff < uVar1) {
    uVar1 = 0xff;
  }
  return uVar1;
}

uint __gnu_satfractudauhq(uint param_1,uint param_2)

{
  uint uVar1;
  bool bVar2;

  uVar1 = param_1 >> 0x10 | param_2 << 0x10;
  bVar2 = param_2 >> 0x10 == 0;
  if (param_2 >> 0x10 == 0) {
    bVar2 = uVar1 < 0x10000;
  }
  if (!bVar2) {
    uVar1 = 0xffff;
  }
  return uVar1;
}

undefined4 __gnu_satfractudausq(undefined4 param_1,int param_2)

{
  if (param_2 != 0) {
    param_1 = 0xffffffff;
  }
  return param_1;
}

undefined8 __gnu_satfractudaudq(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffff;
    param_1 = 0xffffffff;
  }
  return CONCAT44(param_1,uVar1);
}

uint __gnu_satfractudauha2(uint param_1,uint param_2)

{
  uint uVar1;
  bool bVar2;

  uVar1 = param_1 >> 0x18 | param_2 << 8;
  bVar2 = param_2 >> 0x18 == 0;
  if (param_2 >> 0x18 == 0) {
    bVar2 = uVar1 < 0x10000;
  }
  if (!bVar2) {
    uVar1 = 0xffff;
  }
  return uVar1;
}

uint __gnu_satfractudausa2(uint param_1,uint param_2)

{
  uint uVar1;

  uVar1 = param_1 >> 0x10 | param_2 << 0x10;
  if (param_2 >> 0x10 != 0) {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

uint __gnu_satfractqiqq(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = (param_1 & 0xff) >> 1 | ((int)param_1 >> 0x1f) << 7;
  if ((int)uVar3 < 1) {
    uVar2 = param_1 & 1;
    if (uVar3 != 0) {
      uVar2 = 0;
    }
    uVar1 = (uint)(char)(param_1 << 7);
    if (uVar2 == 0) {
      if (-2 < (int)uVar3) {
        uVar2 = ~uVar1 >> 0x1f;
        if (uVar3 != 0xffffffff) {
          uVar2 = 0;
        }
        if (uVar2 == 0) {
          return uVar1;
        }
      }
      return 0xffffff80;
    }
  }
  return 0x7f;
}

uint __gnu_satfractqihq(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = (param_1 & 0xffff) >> 1 | ((int)param_1 >> 0x1f) << 0xf;
  if ((int)uVar3 < 1) {
    uVar2 = param_1 & 1;
    if (uVar3 != 0) {
      uVar2 = 0;
    }
    uVar1 = (uint)(short)(param_1 << 0xf);
    if (uVar2 == 0) {
      if (-2 < (int)uVar3) {
        uVar2 = ~uVar1 >> 0x1f;
        if (uVar3 != 0xffffffff) {
          uVar2 = 0;
        }
        if (uVar2 == 0) {
          return uVar1;
        }
      }
      return 0x8000;
    }
  }
  return 0x7fff;
}

int __gnu_satfractqisq(uint param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = param_1 & 0x80000000 | param_1 >> 1;
  if (uVar3 == 0 || (param_1 & 0x80000000) != 0) {
    uVar2 = param_1 & 1;
    if (uVar3 != 0) {
      uVar2 = 0;
    }
    iVar1 = param_1 * -0x80000000;
    if (uVar2 == 0) {
      if ((int)uVar3 < -1) {
        return -0x80000000;
      }
      if (iVar1 == 0 && uVar3 == 0xffffffff) {
        iVar1 = -0x80000000;
      }
      return iVar1;
    }
  }
  return 0x7fffffff;
}

undefined8 __gnu_satfractqidq(char param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;

  uVar1 = (uint)param_1;
  uVar3 = (int)uVar1 >> 0x1f;
  uVar5 = uVar1 >> 1 | uVar3 << 0x1f;
  uVar3 = uVar3 & 0x80000000 | uVar3 >> 1;
  if ((int)uVar3 < (int)(uint)(uVar5 == 0)) {
    uVar6 = uVar1 & 1;
    iVar4 = uVar1 * -0x80000000;
    if (uVar5 != 0 || uVar3 != 0) {
      uVar6 = 0;
    }
    if (uVar6 == 0) {
      if ((int)((uVar3 + 1) - (uint)(uVar5 != 0xffffffff)) < 0 ==
          (SBORROW4(uVar3,-1) != SBORROW4(uVar3 + 1,(uint)(uVar5 != 0xffffffff)))) {
        uVar2 = 0;
        if ((uVar5 & uVar3) == 0xffffffff && iVar4 == 0) {
          iVar4 = -0x80000000;
        }
        else {
          uVar2 = 0;
        }
      }
      else {
        uVar2 = 0;
        iVar4 = -0x80000000;
      }
      goto LAB_420d6870;
    }
  }
  uVar2 = 0xffffffff;
  iVar4 = 0x7fffffff;
LAB_420d6870:
  return CONCAT44(iVar4,uVar2);
}

uint __gnu_satfractqiha(uint param_1)

{
  uint uVar1;
  uint uVar2;

  uVar2 = ((int)param_1 >> 0x1f) << 7 | param_1 >> 0x19;
  if ((int)uVar2 < 1) {
    uVar1 = param_1 >> 0x1f;
    if (uVar2 != 0) {
      uVar1 = 0;
    }
    if (uVar1 == 0) {
      if (-2 < (int)uVar2) {
        uVar1 = (~(param_1 << 7) & 0xffff) >> 0xf;
        if (uVar2 != 0xffffffff) {
          uVar1 = 0;
        }
        if (uVar1 == 0) {
          return param_1 << 7;
        }
      }
      return 0x8000;
    }
  }
  return 0x7fff;
}

uint __gnu_satfractqisa(uint param_1)

{
  uint uVar1;
  uint uVar2;

  uVar2 = param_1 >> 0x11 | ((int)param_1 >> 0x1f) << 0xf;
  if ((int)uVar2 < 1) {
    uVar1 = param_1 >> 0x1f;
    if (uVar2 != 0) {
      uVar1 = 0;
    }
    param_1 = param_1 << 0xf;
    if (uVar1 == 0) {
      if ((int)uVar2 < -1) {
        return 0x80000000;
      }
      uVar1 = ~param_1 >> 0x1f;
      if (uVar2 != 0xffffffff) {
        uVar1 = 0;
      }
      if (uVar1 != 0) {
        param_1 = 0x80000000;
      }
      return param_1;
    }
  }
  return 0x7fffffff;
}

undefined8 __gnu_satfractqida(char param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;

  uVar1 = (uint)param_1;
  uVar2 = (int)uVar1 >> 0x1f;
  uVar4 = uVar2 << 0x1f | uVar2 >> 1;
  uVar2 = uVar2 << 0x1f | uVar2 >> 1;
  if ((int)uVar4 < (int)(uint)(uVar2 == 0)) {
    uVar6 = uVar1 >> 0x1f;
    iVar5 = (int)uVar1 >> 1;
    iVar3 = uVar1 << 0x1f;
    if (uVar2 != 0 || uVar4 != 0) {
      uVar6 = 0;
    }
    if (uVar6 == 0) {
      if ((int)((uVar4 + 1) - (uint)(uVar2 != 0xffffffff)) < 0 ==
          (SBORROW4(uVar4,-1) != SBORROW4(uVar4 + 1,(uint)(uVar2 != 0xffffffff)))) {
        bVar7 = iVar5 == 0;
        if (-1 < iVar5) {
          bVar7 = (uVar2 & uVar4) == 0xffffffff;
        }
        if (bVar7) {
          iVar5 = -0x80000000;
          iVar3 = 0;
        }
      }
      else {
        iVar5 = -0x80000000;
        iVar3 = 0;
      }
      goto LAB_420d695e;
    }
  }
  iVar5 = 0x7fffffff;
  iVar3 = -1;
LAB_420d695e:
  return CONCAT44(iVar5,iVar3);
}

undefined4 __gnu_satfractqiuqq(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0xffffffff;
  if (param_1 < 1) {
    uVar1 = 0;
  }
  return uVar1;
}

undefined4 __gnu_satfractqiuhq(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0xffffffff;
  if (param_1 < 1) {
    uVar1 = 0;
  }
  return uVar1;
}

undefined4 __gnu_satfractqiusq(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0xffffffff;
  if (param_1 < 1) {
    uVar1 = 0;
  }
  return uVar1;
}

undefined8 __gnu_satfractqiudq(int param_1)

{
  return CONCAT44(-(uint)(0 < param_1 != 0),-(uint)(0 < param_1));
}

int __gnu_satfractqiuha(int param_1)

{
  if (param_1 < 0) {
    param_1 = 0;
  }
  else {
    param_1 = param_1 << 8;
  }
  return param_1;
}

int __gnu_satfractqiusa(int param_1)

{
  if (param_1 < 0) {
    param_1 = 0;
  }
  else {
    param_1 = param_1 << 0x10;
  }
  return param_1;
}

longlong __gnu_satfractqiuda(uint param_1)

{
  uint uVar1;

  uVar1 = 0;
  if (-1 < (int)param_1) {
    uVar1 = param_1;
  }
  return (ulonglong)uVar1 << 0x20;
}

uint __gnu_satfracthiqq(uint param_1)

{
  uint uVar1;
  uint uVar2;

  uVar2 = (param_1 & 0xffff) >> 9 | ((int)param_1 >> 0x1f) << 7;
  if ((int)uVar2 < 1) {
    uVar1 = param_1 << 7 & 0xffff;
    if (uVar1 < 0x80 || uVar2 != 0) {
      if (((int)uVar2 < -1) || (uVar1 < 0xff80 && uVar2 == 0xffffffff)) {
        return 0xffffff80;
      }
      return param_1 << 7;
    }
  }
  return 0x7f;
}

uint __gnu_satfracthihq(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = (param_1 & 0xffff) >> 1 | ((int)param_1 >> 0x1f) << 0xf;
  if ((int)uVar3 < 1) {
    uVar2 = param_1 & 1;
    if (uVar3 != 0) {
      uVar2 = 0;
    }
    uVar1 = (uint)(short)(param_1 << 0xf);
    if (uVar2 == 0) {
      if (-2 < (int)uVar3) {
        uVar2 = ~uVar1 >> 0x1f;
        if (uVar3 != 0xffffffff) {
          uVar2 = 0;
        }
        if (uVar2 == 0) {
          return uVar1;
        }
      }
      return 0x8000;
    }
  }
  return 0x7fff;
}

int __gnu_satfracthisq(uint param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = param_1 & 0x80000000 | param_1 >> 1;
  if (uVar3 == 0 || (param_1 & 0x80000000) != 0) {
    uVar2 = param_1 & 1;
    if (uVar3 != 0) {
      uVar2 = 0;
    }
    iVar1 = param_1 * -0x80000000;
    if (uVar2 == 0) {
      if ((int)uVar3 < -1) {
        return -0x80000000;
      }
      if (iVar1 == 0 && uVar3 == 0xffffffff) {
        iVar1 = -0x80000000;
      }
      return iVar1;
    }
  }
  return 0x7fffffff;
}

undefined8 __gnu_satfracthidq(short param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;

  uVar1 = (uint)param_1;
  uVar3 = (int)uVar1 >> 0x1f;
  uVar5 = uVar1 >> 1 | uVar3 << 0x1f;
  uVar3 = uVar3 & 0x80000000 | uVar3 >> 1;
  if ((int)uVar3 < (int)(uint)(uVar5 == 0)) {
    uVar6 = uVar1 & 1;
    iVar4 = uVar1 * -0x80000000;
    if (uVar5 != 0 || uVar3 != 0) {
      uVar6 = 0;
    }
    if (uVar6 == 0) {
      if ((int)((uVar3 + 1) - (uint)(uVar5 != 0xffffffff)) < 0 ==
          (SBORROW4(uVar3,-1) != SBORROW4(uVar3 + 1,(uint)(uVar5 != 0xffffffff)))) {
        uVar2 = 0;
        if ((uVar5 & uVar3) == 0xffffffff && iVar4 == 0) {
          iVar4 = -0x80000000;
        }
        else {
          uVar2 = 0;
        }
      }
      else {
        uVar2 = 0;
        iVar4 = -0x80000000;
      }
      goto LAB_420d6b00;
    }
  }
  uVar2 = 0xffffffff;
  iVar4 = 0x7fffffff;
LAB_420d6b00:
  return CONCAT44(iVar4,uVar2);
}

uint __gnu_satfracthiha(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = (param_1 & 0xffff) >> 9 | ((int)param_1 >> 0x1f) << 7;
  if ((int)uVar3 < 1) {
    uVar2 = (param_1 & 0x1ff) >> 8;
    if (uVar3 != 0) {
      uVar2 = 0;
    }
    uVar1 = (uint)(short)(param_1 << 7);
    if (uVar2 == 0) {
      if (-2 < (int)uVar3) {
        uVar2 = (~uVar1 & 0xffff) >> 0xf;
        if (uVar3 != 0xffffffff) {
          uVar2 = 0;
        }
        if (uVar2 == 0) {
          return uVar1;
        }
      }
      return 0x8000;
    }
  }
  return 0x7fff;
}

uint __gnu_satfracthisa(uint param_1)

{
  uint uVar1;
  uint uVar2;

  uVar2 = param_1 >> 0x11 | ((int)param_1 >> 0x1f) << 0xf;
  if ((int)uVar2 < 1) {
    uVar1 = param_1 >> 0x1f;
    if (uVar2 != 0) {
      uVar1 = 0;
    }
    param_1 = param_1 << 0xf;
    if (uVar1 == 0) {
      if ((int)uVar2 < -1) {
        return 0x80000000;
      }
      uVar1 = ~param_1 >> 0x1f;
      if (uVar2 != 0xffffffff) {
        uVar1 = 0;
      }
      if (uVar1 != 0) {
        param_1 = 0x80000000;
      }
      return param_1;
    }
  }
  return 0x7fffffff;
}

undefined8 __gnu_satfracthida(short param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;

  uVar1 = (uint)param_1;
  uVar2 = (int)uVar1 >> 0x1f;
  uVar4 = uVar2 << 0x1f | uVar2 >> 1;
  uVar2 = uVar2 << 0x1f | uVar2 >> 1;
  if ((int)uVar4 < (int)(uint)(uVar2 == 0)) {
    uVar6 = uVar1 >> 0x1f;
    iVar5 = (int)uVar1 >> 1;
    iVar3 = uVar1 << 0x1f;
    if (uVar2 != 0 || uVar4 != 0) {
      uVar6 = 0;
    }
    if (uVar6 == 0) {
      if ((int)((uVar4 + 1) - (uint)(uVar2 != 0xffffffff)) < 0 ==
          (SBORROW4(uVar4,-1) != SBORROW4(uVar4 + 1,(uint)(uVar2 != 0xffffffff)))) {
        bVar7 = iVar5 == 0;
        if (-1 < iVar5) {
          bVar7 = (uVar2 & uVar4) == 0xffffffff;
        }
        if (bVar7) {
          iVar5 = -0x80000000;
          iVar3 = 0;
        }
      }
      else {
        iVar5 = -0x80000000;
        iVar3 = 0;
      }
      goto LAB_420d6bf2;
    }
  }
  iVar5 = 0x7fffffff;
  iVar3 = -1;
LAB_420d6bf2:
  return CONCAT44(iVar5,iVar3);
}

uint __gnu_satfracthiuqq(uint param_1)

{
  if ((int)param_1 < 0) {
    return 0;
  }
  if ((param_1 >> 8 == 0) && ((param_1 << 8 & 0xffff) < 0x100)) {
    return param_1 << 8;
  }
  return 0xffffffff;
}

undefined4 __gnu_satfracthiuhq(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0xffffffff;
  if (param_1 < 1) {
    uVar1 = 0;
  }
  return uVar1;
}

undefined4 __gnu_satfracthiusq(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0xffffffff;
  if (param_1 < 1) {
    uVar1 = 0;
  }
  return uVar1;
}

undefined8 __gnu_satfracthiudq(int param_1)

{
  return CONCAT44(-(uint)(0 < param_1 != 0),-(uint)(0 < param_1));
}

int __gnu_satfracthiuha(uint param_1)

{
  if ((int)param_1 < 0) {
    return 0;
  }
  if (param_1 >> 8 == 0) {
    return param_1 << 8;
  }
  return -1;
}

int __gnu_satfracthiusa(int param_1)

{
  if (param_1 < 0) {
    param_1 = 0;
  }
  else {
    param_1 = param_1 << 0x10;
  }
  return param_1;
}

longlong __gnu_satfracthiuda(uint param_1)

{
  uint uVar1;

  uVar1 = 0;
  if (-1 < (int)param_1) {
    uVar1 = param_1;
  }
  return (ulonglong)uVar1 << 0x20;
}

uint __gnu_satfractsiqq(uint param_1)

{
  uint uVar1;

  uVar1 = param_1 >> 0x19 | ((int)param_1 >> 0x1f) << 7;
  if ((0 < (int)uVar1) || (param_1 = param_1 * 0x80, 0x7f < param_1 && uVar1 == 0)) {
    return 0x7f;
  }
  if (((int)uVar1 < -1) || (uVar1 == 0xffffffff && param_1 < 0xffffff80)) {
    return 0xffffff80;
  }
  return param_1;
}

uint __gnu_satfractsihq(uint param_1)

{
  uint uVar1;

  uVar1 = param_1 >> 0x11 | ((int)param_1 >> 0x1f) << 0xf;
  if (0 < (int)uVar1) {
    return 0x7fff;
  }
  param_1 = param_1 * 0x8000;
  if (0x7fff < param_1 && uVar1 == 0) {
    return 0x7fff;
  }
  if (((int)uVar1 < -1) || (uVar1 == 0xffffffff && param_1 < 0xffff8000)) {
    return 0x8000;
  }
  return param_1;
}

int __gnu_satfractsisq(uint param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = param_1 & 0x80000000 | param_1 >> 1;
  if (uVar3 == 0 || (param_1 & 0x80000000) != 0) {
    uVar2 = param_1 & 1;
    if (uVar3 != 0) {
      uVar2 = 0;
    }
    iVar1 = param_1 * -0x80000000;
    if (uVar2 == 0) {
      if ((int)uVar3 < -1) {
        return -0x80000000;
      }
      if (iVar1 == 0 && uVar3 == 0xffffffff) {
        iVar1 = -0x80000000;
      }
      return iVar1;
    }
  }
  return 0x7fffffff;
}

undefined8 __gnu_satfractsidq(uint param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;

  uVar4 = (int)param_1 >> 0x1f;
  uVar1 = param_1 >> 1 | uVar4 << 0x1f;
  uVar4 = uVar4 & 0x80000000 | uVar4 >> 1;
  if ((int)uVar4 < (int)(uint)(uVar1 == 0)) {
    uVar3 = param_1 & 1;
    iVar5 = param_1 * -0x80000000;
    if (uVar1 != 0 || uVar4 != 0) {
      uVar3 = 0;
    }
    if (uVar3 == 0) {
      if ((int)((uVar4 + 1) - (uint)(uVar1 != 0xffffffff)) < 0 ==
          (SBORROW4(uVar4,-1) != SBORROW4(uVar4 + 1,(uint)(uVar1 != 0xffffffff)))) {
        uVar2 = 0;
        if ((uVar1 & uVar4) == 0xffffffff && iVar5 == 0) {
          iVar5 = -0x80000000;
        }
        else {
          uVar2 = 0;
        }
      }
      else {
        uVar2 = 0;
        iVar5 = -0x80000000;
      }
      goto LAB_420d6dbe;
    }
  }
  uVar2 = 0xffffffff;
  iVar5 = 0x7fffffff;
LAB_420d6dbe:
  return CONCAT44(iVar5,uVar2);
}

uint __gnu_satfractsiha(uint param_1)

{
  uint uVar1;

  uVar1 = param_1 >> 0x19 | ((int)param_1 >> 0x1f) << 7;
  if (0 < (int)uVar1) {
    return 0x7fff;
  }
  param_1 = param_1 * 0x80;
  if (0x7fff < param_1 && uVar1 == 0) {
    return 0x7fff;
  }
  if (((int)uVar1 < -1) || (uVar1 == 0xffffffff && param_1 < 0xffff8000)) {
    return 0x8000;
  }
  return param_1;
}

uint __gnu_satfractsisa(uint param_1)

{
  uint uVar1;
  uint uVar2;

  uVar2 = param_1 >> 0x11 | ((int)param_1 >> 0x1f) << 0xf;
  if ((int)uVar2 < 1) {
    uVar1 = (param_1 & 0x1ffff) >> 0x10;
    if (uVar2 != 0) {
      uVar1 = 0;
    }
    param_1 = param_1 << 0xf;
    if (uVar1 == 0) {
      if ((int)uVar2 < -1) {
        return 0x80000000;
      }
      uVar1 = ~param_1 >> 0x1f;
      if (uVar2 != 0xffffffff) {
        uVar1 = 0;
      }
      if (uVar1 != 0) {
        param_1 = 0x80000000;
      }
      return param_1;
    }
  }
  return 0x7fffffff;
}

undefined8 __gnu_satfractsida(uint param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;

  uVar5 = (int)param_1 >> 0x1f;
  uVar2 = uVar5 << 0x1f | uVar5 >> 1;
  uVar5 = uVar5 << 0x1f | uVar5 >> 1;
  if ((int)uVar2 < (int)(uint)(uVar5 == 0)) {
    uVar4 = param_1 >> 0x1f;
    iVar3 = (int)param_1 >> 1;
    iVar1 = param_1 << 0x1f;
    if (uVar5 != 0 || uVar2 != 0) {
      uVar4 = 0;
    }
    if (uVar4 == 0) {
      if ((int)((uVar2 + 1) - (uint)(uVar5 != 0xffffffff)) < 0 ==
          (SBORROW4(uVar2,-1) != SBORROW4(uVar2 + 1,(uint)(uVar5 != 0xffffffff)))) {
        bVar6 = iVar3 == 0;
        if (-1 < iVar3) {
          bVar6 = (uVar5 & uVar2) == 0xffffffff;
        }
        if (bVar6) {
          iVar3 = -0x80000000;
          iVar1 = 0;
        }
      }
      else {
        iVar3 = -0x80000000;
        iVar1 = 0;
      }
      goto LAB_420d6ec0;
    }
  }
  iVar3 = 0x7fffffff;
  iVar1 = -1;
LAB_420d6ec0:
  return CONCAT44(iVar3,iVar1);
}

uint __gnu_satfractsiuqq(uint param_1)

{
  if ((int)param_1 < 0) {
    return 0;
  }
  if ((param_1 >> 0x18 == 0) && (param_1 * 0x100 < 0x100)) {
    return param_1 * 0x100;
  }
  return 0xffffffff;
}

uint __gnu_satfractsiuhq(uint param_1)

{
  if ((int)param_1 < 0) {
    return 0;
  }
  if ((param_1 >> 0x10 == 0) && (param_1 << 0x10 < 0x10000)) {
    return param_1 << 0x10;
  }
  return 0xffffffff;
}

undefined4 __gnu_satfractsiusq(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0xffffffff;
  if (param_1 < 1) {
    uVar1 = 0;
  }
  return uVar1;
}

undefined8 __gnu_satfractsiudq(int param_1)

{
  return CONCAT44(-(uint)(0 < param_1 != 0),-(uint)(0 < param_1));
}

uint __gnu_satfractsiuha(uint param_1)

{
  if ((int)param_1 < 0) {
    return 0;
  }
  if ((param_1 >> 0x18 == 0) && (param_1 << 8 < 0x10000)) {
    return param_1 << 8;
  }
  return 0xffffffff;
}

int __gnu_satfractsiusa(uint param_1)

{
  if ((int)param_1 < 0) {
    return 0;
  }
  if (param_1 >> 0x10 == 0) {
    return param_1 << 0x10;
  }
  return -1;
}

longlong __gnu_satfractsiuda(uint param_1)

{
  uint uVar1;

  uVar1 = 0;
  if (-1 < (int)param_1) {
    uVar1 = param_1;
  }
  return (ulonglong)uVar1 << 0x20;
}

uint __gnu_satfractdiqq(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = (uint)((int)param_2 < 0) * -0x80 | (uint)((int)param_2 >> 0x1f) >> 0x19;
  uVar1 = ((int)param_2 >> 0x1f) << 7 | param_2 >> 0x19;
  if ((int)uVar2 < (int)(uint)(uVar1 == 0)) {
    uVar3 = param_2 << 7 | param_1 >> 0x19;
    param_1 = param_1 << 7;
    if (uVar3 == 0 && param_1 < 0x80 || (uVar1 != 0 || uVar2 != 0)) {
      if (((int)((uVar2 + 1) - (uint)(uVar1 != 0xffffffff)) < 0 ==
           (SBORROW4(uVar2,-1) != SBORROW4(uVar2 + 1,(uint)(uVar1 != 0xffffffff)))) &&
         ((uVar1 & uVar2) != 0xffffffff || uVar3 == 0xffffffff && 0xffffff7f < param_1)) {
        return param_1;
      }
      return 0xffffff80;
    }
  }
  return 0x7f;
}

uint __gnu_satfractdihq(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = (uint)((int)param_2 < 0) * -0x8000 | (uint)((int)param_2 >> 0x1f) >> 0x11;
  uVar1 = ((int)param_2 >> 0x1f) << 0xf | param_2 >> 0x11;
  if ((int)uVar2 < (int)(uint)(uVar1 == 0)) {
    uVar3 = param_2 << 0xf | param_1 >> 0x11;
    param_1 = param_1 << 0xf;
    if (uVar3 == 0 && param_1 < 0x8000 || (uVar1 != 0 || uVar2 != 0)) {
      if (((int)((uVar2 + 1) - (uint)(uVar1 != 0xffffffff)) < 0 ==
           (SBORROW4(uVar2,-1) != SBORROW4(uVar2 + 1,(uint)(uVar1 != 0xffffffff)))) &&
         ((uVar1 & uVar2) != 0xffffffff || uVar3 == 0xffffffff && 0xffff7fff < param_1)) {
        return param_1;
      }
      return 0x8000;
    }
  }
  return 0x7fff;
}

uint __gnu_satfractdisq(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;

  uVar2 = (uint)((int)param_2 < 0) * -0x80000000 | (uint)((int)param_2 >> 0x1f) >> 1;
  uVar1 = ((int)param_2 >> 0x1f) << 0x1f | param_2 >> 1;
  if ((int)uVar2 < (int)(uint)(uVar1 == 0)) {
    uVar3 = param_2 << 0x1f | param_1 >> 1;
    param_1 = param_1 << 0x1f;
    bVar4 = uVar3 == 0;
    if (uVar3 == 0) {
      bVar4 = param_1 < 0x80000000;
    }
    if (bVar4 || (uVar1 != 0 || uVar2 != 0)) {
      if ((int)((uVar2 + 1) - (uint)(uVar1 != 0xffffffff)) < 0 !=
          (SBORROW4(uVar2,-1) != SBORROW4(uVar2 + 1,(uint)(uVar1 != 0xffffffff)))) {
        return 0x80000000;
      }
      bVar4 = 0xfffffffe < uVar3;
      if (uVar3 == 0xffffffff) {
        bVar4 = 0x7fffffff < param_1;
      }
      if ((uVar1 & uVar2) == 0xffffffff && !bVar4) {
        param_1 = 0x80000000;
      }
      return param_1;
    }
  }
  return 0x7fffffff;
}

undefined8 __gnu_satfractdidq(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;

  uVar2 = param_1 >> 1 | param_2 << 0x1f;
  uVar1 = ((int)param_2 >> 0x1f) * -0x80000000 | param_2 >> 1;
  if ((int)uVar1 < (int)(uint)(uVar2 == 0)) {
    uVar4 = param_1 & 1;
    iVar5 = param_1 * -0x80000000;
    if (uVar2 != 0 || uVar1 != 0) {
      uVar4 = 0;
    }
    if (uVar4 == 0) {
      if ((int)((uVar1 + 1) - (uint)(uVar2 != 0xffffffff)) < 0 ==
          (SBORROW4(uVar1,-1) != SBORROW4(uVar1 + 1,(uint)(uVar2 != 0xffffffff)))) {
        uVar3 = 0;
        if ((uVar2 & uVar1) == 0xffffffff && iVar5 == 0) {
          iVar5 = -0x80000000;
        }
        else {
          uVar3 = 0;
        }
      }
      else {
        uVar3 = 0;
        iVar5 = -0x80000000;
      }
      goto LAB_420d7186;
    }
  }
  uVar3 = 0xffffffff;
  iVar5 = 0x7fffffff;
LAB_420d7186:
  return CONCAT44(iVar5,uVar3);
}

uint __gnu_satfractdiha(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = (uint)((int)param_2 < 0) * -0x80 | (uint)((int)param_2 >> 0x1f) >> 0x19;
  uVar1 = ((int)param_2 >> 0x1f) << 7 | param_2 >> 0x19;
  if ((int)uVar2 < (int)(uint)(uVar1 == 0)) {
    uVar3 = param_2 << 7 | param_1 >> 0x19;
    param_1 = param_1 << 7;
    if (uVar3 == 0 && param_1 < 0x8000 || (uVar1 != 0 || uVar2 != 0)) {
      if (((int)((uVar2 + 1) - (uint)(uVar1 != 0xffffffff)) < 0 ==
           (SBORROW4(uVar2,-1) != SBORROW4(uVar2 + 1,(uint)(uVar1 != 0xffffffff)))) &&
         ((uVar1 & uVar2) != 0xffffffff || uVar3 == 0xffffffff && 0xffff7fff < param_1)) {
        return param_1;
      }
      return 0x8000;
    }
  }
  return 0x7fff;
}

uint __gnu_satfractdisa(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;

  uVar2 = (uint)((int)param_2 < 0) * -0x8000 | (uint)((int)param_2 >> 0x1f) >> 0x11;
  uVar1 = ((int)param_2 >> 0x1f) << 0xf | param_2 >> 0x11;
  if ((int)uVar2 < (int)(uint)(uVar1 == 0)) {
    uVar3 = param_2 << 0xf | param_1 >> 0x11;
    param_1 = param_1 << 0xf;
    bVar4 = uVar3 == 0;
    if (uVar3 == 0) {
      bVar4 = param_1 < 0x80000000;
    }
    if (bVar4 || (uVar1 != 0 || uVar2 != 0)) {
      if ((int)((uVar2 + 1) - (uint)(uVar1 != 0xffffffff)) < 0 !=
          (SBORROW4(uVar2,-1) != SBORROW4(uVar2 + 1,(uint)(uVar1 != 0xffffffff)))) {
        return 0x80000000;
      }
      bVar4 = 0xfffffffe < uVar3;
      if (uVar3 == 0xffffffff) {
        bVar4 = 0x7fffffff < param_1;
      }
      if ((uVar1 & uVar2) == 0xffffffff && !bVar4) {
        param_1 = 0x80000000;
      }
      return param_1;
    }
  }
  return 0x7fffffff;
}

undefined8 __gnu_satfractdida(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;

  uVar4 = (uint)((int)param_2 < 0) * -0x80000000 | (uint)((int)param_2 >> 0x1f) >> 1;
  uVar3 = ((int)param_2 >> 0x1f) << 0x1f | param_2 >> 1;
  if ((int)uVar4 < (int)(uint)(uVar3 == 0)) {
    uVar2 = param_2 << 0x1f | param_1 >> 1;
    iVar1 = param_1 << 0x1f;
    uVar5 = param_2 & 1;
    if (uVar3 != 0 || uVar4 != 0) {
      uVar5 = 0;
    }
    if (uVar5 == 0) {
      if ((int)((uVar4 + 1) - (uint)(uVar3 != 0xffffffff)) < 0 !=
          (SBORROW4(uVar4,-1) != SBORROW4(uVar4 + 1,(uint)(uVar3 != 0xffffffff)))) {
        return 0x8000000000000000;
      }
      bVar6 = uVar2 == 0;
      if (param_2 << 0x1f == 0) {
        bVar6 = (uVar3 & uVar4) == 0xffffffff;
      }
      if (bVar6) {
        return 0x8000000000000000;
      }
      goto LAB_420d7320;
    }
  }
  iVar1 = -1;
  uVar2 = 0x7fffffff;
LAB_420d7320:
  return CONCAT44(uVar2,iVar1);
}

uint __gnu_satfractdiuqq(uint param_1,uint param_2)

{
  if ((int)param_2 < 0) {
    return 0;
  }
  if ((param_2 >> 0x18 == 0) &&
     (((param_2 & 0xffffff) == 0 && param_1 >> 0x18 == 0) && param_1 << 8 < 0x100)) {
    return param_1 << 8;
  }
  return 0xffffffff;
}

uint __gnu_satfractdiuhq(uint param_1,uint param_2)

{
  if ((int)param_2 < 0) {
    return 0;
  }
  if ((param_2 >> 0x10 == 0) &&
     (((param_2 & 0xffff) == 0 && param_1 >> 0x10 == 0) && param_1 << 0x10 < 0x10000)) {
    return param_1 << 0x10;
  }
  return 0xffffffff;
}

undefined4 __gnu_satfractdiusq(int param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 < 0) {
    return 0;
  }
  if (param_2 != 0) {
    return 0xffffffff;
  }
  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

undefined8 __gnu_satfractdiudq(int param_1,int param_2)

{
  uint uVar1;

  uVar1 = (uint)((int)(uint)(param_1 == 0) <= param_2);
  return CONCAT44(-(uint)(uVar1 != 0),-uVar1);
}

uint __gnu_satfractdiuha(uint param_1,uint param_2)

{
  if ((int)param_2 < 0) {
    return 0;
  }
  if ((param_2 >> 0x18 == 0) &&
     (((param_2 & 0xffffff) == 0 && param_1 >> 0x18 == 0) && param_1 << 8 < 0x10000)) {
    return param_1 << 8;
  }
  return 0xffffffff;
}

int __gnu_satfractdiusa(uint param_1,uint param_2)

{
  int iVar1;

  if ((int)param_2 < 0) {
    return 0;
  }
  if (param_2 >> 0x10 != 0) {
    return -1;
  }
  iVar1 = param_1 << 0x10;
  if ((param_2 & 0xffff) != 0 || param_1 >> 0x10 != 0) {
    iVar1 = -1;
  }
  return iVar1;
}

longlong __gnu_satfractdiuda(uint param_1,int param_2)

{
  if (param_2 < 0) {
    return 0;
  }
  if (param_2 == 0) {
    return (ulonglong)param_1 << 0x20;
  }
  return -1;
}

undefined4 __gnu_satfractsfqq(float param_1)

{
  undefined4 uVar1;

  if (0.9921875 <= param_1) {
    return 0x7f;
  }
  if (-1.0 < param_1) {
    uVar1 = VectorFloatToSignedFixed(param_1,0x20,7);
    return uVar1;
  }
  return 0xffffff80;
}

undefined4 __gnu_satfractsfhq(float param_1)

{
  undefined4 uVar1;

  if (0.9999695 <= param_1) {
    return 0x7fff;
  }
  if (-1.0 < param_1) {
    uVar1 = VectorFloatToSignedFixed(param_1,0x20,0xf);
    return uVar1;
  }
  return 0x8000;
}

undefined4 __gnu_satfractsfsq(float param_1)

{
  undefined4 uVar1;

  if (1.0 <= param_1) {
    return 0x7fffffff;
  }
  if (-1.0 < param_1) {
    uVar1 = VectorFloatToSignedFixed(param_1,0x20,0x1f);
    return uVar1;
  }
  return 0x80000000;
}

undefined8 __gnu_satfractsfdq(float param_1)

{
  undefined8 uVar1;

  if (1.0 <= param_1) {
    return 0x7fffffffffffffff;
  }
  if (-1.0 < param_1) {
    uVar1 = __fixsfdi(param_1 * 9.223372e+18);
    return uVar1;
  }
  return 0x8000000000000000;
}

undefined4 __gnu_satfractsfha(float param_1)

{
  undefined4 uVar1;

  if (255.99219 <= param_1) {
    return 0x7fff;
  }
  if (param_1 <= -256.0) {
    return 0x8000;
  }
  uVar1 = VectorFloatToSignedFixed(param_1,0x20,7);
  return uVar1;
}

undefined4 __gnu_satfractsfsa(float param_1)

{
  undefined4 uVar1;

  if (65536.0 <= param_1) {
    return 0x7fffffff;
  }
  if (param_1 <= -65536.0) {
    return 0x80000000;
  }
  uVar1 = VectorFloatToSignedFixed(param_1,0x20,0xf);
  return uVar1;
}

undefined8 __gnu_satfractsfda(float param_1)

{
  undefined8 uVar1;

  if (4.2949673e+09 <= param_1) {
    return 0x7fffffffffffffff;
  }
  if (param_1 <= -4.2949673e+09) {
    return 0x8000000000000000;
  }
  uVar1 = __fixsfdi(param_1 * 2.1474836e+09);
  return uVar1;
}

int __gnu_satfractsfuqq(float param_1)

{
  if (0.99609375 <= param_1) {
    return -1;
  }
  if (0.0 < param_1) {
    return (uint)(0.0 < param_1 * 256.0) * (int)(param_1 * 256.0);
  }
  return 0;
}

int __gnu_satfractsfuhq(float param_1)

{
  if (0.99998474 <= param_1) {
    return -1;
  }
  if (0.0 < param_1) {
    return (uint)(0.0 < param_1 * 65536.0) * (int)(param_1 * 65536.0);
  }
  return 0;
}

int __gnu_satfractsfusq(float param_1)

{
  if (1.0 <= param_1) {
    return -1;
  }
  if (0.0 < param_1) {
    return (uint)(0.0 < param_1 * 4.2949673e+09) * (int)(param_1 * 4.2949673e+09);
  }
  return 0;
}

undefined8 __gnu_satfractsfudq(float param_1)

{
  undefined8 uVar1;

  if (1.0 <= param_1) {
    return 0xffffffffffffffff;
  }
  if (0.0 < param_1) {
    uVar1 = __aeabi_f2ulz(param_1 * 1.8446744e+19);
    return uVar1;
  }
  return 0;
}

int __gnu_satfractsfuha(float param_1)

{
  if (255.9961 <= param_1) {
    return -1;
  }
  if (0.0 < param_1) {
    return (uint)(0.0 < param_1 * 256.0) * (int)(param_1 * 256.0);
  }
  return 0;
}

int __gnu_satfractsfusa(float param_1)

{
  if (65536.0 <= param_1) {
    return -1;
  }
  if (0.0 < param_1) {
    return (uint)(0.0 < param_1 * 65536.0) * (int)(param_1 * 65536.0);
  }
  return 0;
}

undefined4 __gnu_satfractsfuda(float param_1)

{
  undefined4 uVar1;

  if (4.2949673e+09 <= param_1) {
    return 0xffffffff;
  }
  if (0.0 < param_1) {
    uVar1 = __aeabi_f2ulz(param_1 * 4.2949673e+09);
    return uVar1;
  }
  return 0;
}

undefined4 __gnu_satfractdfqq(void)

{
  double in_d0;

  if (0.9921875 <= in_d0) {
    return 0x7f;
  }
  if (-1.0 < in_d0) {
    return (int)(longlong)(in_d0 * 128.0);
  }
  return 0xffffff80;
}

undefined4 __gnu_satfractdfhq(void)

{
  double in_d0;

  if (0.999969482421875 <= in_d0) {
    return 0x7fff;
  }
  if (-1.0 < in_d0) {
    return (int)(longlong)(in_d0 * 32768.0);
  }
  return 0x8000;
}

undefined4 __gnu_satfractdfsq(void)

{
  double in_d0;

  if (0.9999999995343387 <= in_d0) {
    return 0x7fffffff;
  }
  if (-1.0 < in_d0) {
    return (int)(longlong)(in_d0 * 2147483648.0);
  }
  return 0x80000000;
}

undefined8
__gnu_satfractdfdq(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  double in_d0;
  undefined8 uVar1;

  if (1.0 <= in_d0) {
    return 0x7fffffffffffffff;
  }
  if (-1.0 < in_d0) {
    uVar1 = __aeabi_d2lz(SUB84(in_d0 * 9.223372036854776e+18,0),
                         (int)((ulonglong)(in_d0 * 9.223372036854776e+18) >> 0x20),param_3,param_4,
                         param_4);
    return uVar1;
  }
  return 0x8000000000000000;
}

undefined4 __gnu_satfractdfha(void)

{
  double in_d0;

  if (255.9921875 <= in_d0) {
    return 0x7fff;
  }
  if (in_d0 <= -256.0) {
    return 0x8000;
  }
  return (int)(longlong)(in_d0 * 128.0);
}

undefined4 __gnu_satfractdfsa(void)

{
  double in_d0;

  if (65535.99996948242 <= in_d0) {
    return 0x7fffffff;
  }
  if (in_d0 <= -65536.0) {
    return 0x80000000;
  }
  return (int)(longlong)(in_d0 * 32768.0);
}

undefined8
__gnu_satfractdfda(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  double in_d0;
  undefined8 uVar1;

  if (4294967296.0 <= in_d0) {
    return 0x7fffffffffffffff;
  }
  if (in_d0 <= -4294967296.0) {
    return 0x8000000000000000;
  }
  uVar1 = __aeabi_d2lz(SUB84(in_d0 * 2147483648.0,0),
                       (int)((ulonglong)(in_d0 * 2147483648.0) >> 0x20),param_3,param_4,param_4);
  return uVar1;
}

int __gnu_satfractdfuqq(void)

{
  double in_d0;

  if (0.99609375 <= in_d0) {
    return -1;
  }
  if (0.0 < in_d0) {
    return (uint)(0.0 < in_d0 * 256.0) * (int)(longlong)(in_d0 * 256.0);
  }
  return 0;
}

int __gnu_satfractdfuhq(void)

{
  double in_d0;

  if (0.9999847412109375 <= in_d0) {
    return -1;
  }
  if (0.0 < in_d0) {
    return (uint)(0.0 < in_d0 * 65536.0) * (int)(longlong)(in_d0 * 65536.0);
  }
  return 0;
}

int __gnu_satfractdfusq(void)

{
  double in_d0;

  if (0.9999999997671694 <= in_d0) {
    return -1;
  }
  if (0.0 < in_d0) {
    return (uint)(0.0 < in_d0 * 4294967296.0) * (int)(longlong)(in_d0 * 4294967296.0);
  }
  return 0;
}

undefined8
__gnu_satfractdfudq(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  double in_d0;
  undefined8 uVar1;

  if (1.0 <= in_d0) {
    return 0xffffffffffffffff;
  }
  if (0.0 < in_d0) {
    uVar1 = __fixunsdfdi(SUB84(in_d0 * 1.8446744073709552e+19,0),
                         (int)((ulonglong)(in_d0 * 1.8446744073709552e+19) >> 0x20),param_3,param_4,
                         param_4);
    return uVar1;
  }
  return 0;
}

int __gnu_satfractdfuha(void)

{
  double in_d0;

  if (255.99609375 <= in_d0) {
    return -1;
  }
  if (0.0 < in_d0) {
    return (uint)(0.0 < in_d0 * 256.0) * (int)(longlong)(in_d0 * 256.0);
  }
  return 0;
}

int __gnu_satfractdfusa(void)

{
  double in_d0;

  if (65535.99998474121 <= in_d0) {
    return -1;
  }
  if (0.0 < in_d0) {
    return (uint)(0.0 < in_d0 * 65536.0) * (int)(longlong)(in_d0 * 65536.0);
  }
  return 0;
}

undefined4
__gnu_satfractdfuda(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  double in_d0;

  if (4294967296.0 <= in_d0) {
    return 0xffffffff;
  }
  if (0.0 < in_d0) {
    uVar1 = __fixunsdfdi(SUB84(in_d0 * 4294967296.0,0),
                         (int)((ulonglong)(in_d0 * 4294967296.0) >> 0x20),param_3,param_4,param_4);
    return uVar1;
  }
  return 0;
}

uint __gnu_fractunsqqqi(char param_1)

{
  uint uVar1;
  int iVar2;

  uVar1 = (uint)param_1;
  if ((int)uVar1 < 0) {
    if ((uVar1 & 0x7f) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = 1;
    }
  }
  else {
    iVar2 = 0;
  }
  return iVar2 + ((int)uVar1 >> 0x1f) & 0xff;
}

uint __gnu_fractunsqqhi(char param_1)

{
  uint uVar1;
  int iVar2;

  uVar1 = (uint)param_1;
  if ((int)uVar1 < 0) {
    if ((uVar1 & 0x7f) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = 1;
    }
  }
  else {
    iVar2 = 0;
  }
  return iVar2 + ((int)uVar1 >> 0x1f) & 0xffff;
}

int __gnu_fractunsqqsi(char param_1)

{
  uint uVar1;
  int iVar2;

  uVar1 = (uint)param_1;
  if ((int)uVar1 < 0) {
    if ((uVar1 & 0x7f) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = 1;
    }
  }
  else {
    iVar2 = 0;
  }
  return iVar2 + ((int)uVar1 >> 0x1f);
}

void __gnu_fractunsqqdi(void)

{
  return;
}

uint __gnu_fractunshqqi(short param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = (int)param_1;
  if (iVar2 < 0) {
    iVar1 = 0;
    if ((short)(iVar2 << 1) != 0) {
      iVar1 = 1;
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1 + (iVar2 >> 0x1f) & 0xff;
}

uint __gnu_fractunshqhi(short param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = (int)param_1;
  if (iVar2 < 0) {
    iVar1 = 0;
    if ((short)(iVar2 << 1) != 0) {
      iVar1 = 1;
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1 + (iVar2 >> 0x1f) & 0xffff;
}

int __gnu_fractunshqsi(short param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = (int)param_1;
  if (iVar1 < 0) {
    iVar2 = 0;
    if ((short)(iVar1 << 1) != 0) {
      iVar2 = 1;
    }
  }
  else {
    iVar2 = 0;
  }
  return iVar2 + (iVar1 >> 0x1f);
}

void __gnu_fractunshqdi(void)

{
  return;
}

uint __gnu_fractunssqqi(uint param_1)

{
  int iVar1;

  if ((int)param_1 < 0) {
    if ((param_1 & 0x7fffffff) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = 1;
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1 + ((int)param_1 >> 0x1f) & 0xff;
}

uint __gnu_fractunssqhi(uint param_1)

{
  int iVar1;

  if ((int)param_1 < 0) {
    if ((param_1 & 0x7fffffff) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = 1;
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1 + ((int)param_1 >> 0x1f) & 0xffff;
}

int __gnu_fractunssqsi(uint param_1)

{
  int iVar1;

  if ((int)param_1 < 0) {
    if ((param_1 & 0x7fffffff) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = 1;
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1 + ((int)param_1 >> 0x1f);
}

void __gnu_fractunssqdi(void)

{
  return;
}

uint __gnu_fractunsdqqi(uint param_1,int param_2)

{
  int iVar1;

  if (param_2 < 0) {
    if (param_2 * 2 + (uint)CARRY4(param_1,param_1) == 0 && (param_1 & 0x7fffffff) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = 1;
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1 + (param_2 >> 0x1f) & 0xff;
}

uint __gnu_fractunsdqhi(uint param_1,int param_2)

{
  int iVar1;

  if (param_2 < 0) {
    if (param_2 * 2 + (uint)CARRY4(param_1,param_1) == 0 && (param_1 & 0x7fffffff) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = 1;
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1 + (param_2 >> 0x1f) & 0xffff;
}

int __gnu_fractunsdqsi(uint param_1,int param_2)

{
  int iVar1;

  if (param_2 < 0) {
    if (param_2 * 2 + (uint)CARRY4(param_1,param_1) == 0 && (param_1 & 0x7fffffff) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = 1;
    }
  }
  else {
    iVar1 = 0;
  }
  return (param_2 >> 0x1f) + iVar1;
}

undefined8 __gnu_fractunsdqdi(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;

  if (param_2 < 0) {
    if (param_2 * 2 + (uint)CARRY4(param_1,param_1) == 0 && (param_1 & 0x7fffffff) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  uVar2 = param_2 >> 0x1f;
  return CONCAT44(uVar2 + CARRY4(uVar1,uVar2),uVar1 + uVar2);
}

uint __gnu_fractunshaqi(short param_1)

{
  uint uVar1;
  int iVar2;

  uVar1 = (uint)param_1;
  if ((int)uVar1 < 0) {
    if ((uVar1 & 0x7f) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = 1;
    }
  }
  else {
    iVar2 = 0;
  }
  return iVar2 + ((int)uVar1 >> 7) & 0xff;
}

uint __gnu_fractunshahi(short param_1)

{
  uint uVar1;
  int iVar2;

  uVar1 = (uint)param_1;
  if ((int)uVar1 < 0) {
    if ((uVar1 & 0x7f) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = 1;
    }
  }
  else {
    iVar2 = 0;
  }
  return iVar2 + ((int)uVar1 >> 7) & 0xffff;
}

int __gnu_fractunshasi(short param_1)

{
  uint uVar1;
  int iVar2;

  uVar1 = (uint)param_1;
  if ((int)uVar1 < 0) {
    if ((uVar1 & 0x7f) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = 1;
    }
  }
  else {
    iVar2 = 0;
  }
  return iVar2 + ((int)uVar1 >> 7);
}

void __gnu_fractunshadi(void)

{
  return;
}

uint __gnu_fractunssaqi(uint param_1)

{
  int iVar1;

  if ((int)param_1 < 0) {
    if ((param_1 & 0x7fff) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = 1;
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1 + ((int)param_1 >> 0xf) & 0xff;
}

uint __gnu_fractunssahi(uint param_1)

{
  int iVar1;

  if ((int)param_1 < 0) {
    if ((param_1 & 0x7fff) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = 1;
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1 + ((int)param_1 >> 0xf) & 0xffff;
}

int __gnu_fractunssasi(uint param_1)

{
  int iVar1;

  if ((int)param_1 < 0) {
    if ((param_1 & 0x7fff) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = 1;
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1 + ((int)param_1 >> 0xf);
}

void __gnu_fractunssadi(void)

{
  return;
}

uint __gnu_fractunsdaqi(uint param_1,int param_2)

{
  int iVar1;

  if (param_2 < 0) {
    if ((param_1 & 0x7fffffff) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = 1;
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1 + (param_1 >> 0x1f | param_2 << 1) & 0xff;
}

uint __gnu_fractunsdahi(uint param_1,int param_2)

{
  int iVar1;

  if (param_2 < 0) {
    if ((param_1 & 0x7fffffff) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = 1;
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1 + (param_1 >> 0x1f | param_2 << 1) & 0xffff;
}

int __gnu_fractunsdasi(uint param_1,int param_2)

{
  int iVar1;

  if (param_2 < 0) {
    if ((param_1 & 0x7fffffff) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = 1;
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1 + (param_1 >> 0x1f | param_2 << 1);
}

undefined8 __gnu_fractunsdadi(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;

  if (param_2 < 0) {
    if ((param_1 & 0x7fffffff) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  uVar2 = param_1 >> 0x1f | param_2 << 1;
  return CONCAT44((param_2 >> 0x1f) + (uint)CARRY4(uVar1,uVar2),uVar1 + uVar2);
}

undefined4 __gnu_fractunsuqqqi(void)

{
  return 0;
}

undefined4 __gnu_fractunsuqqhi(void)

{
  return 0;
}

undefined4 __gnu_fractunsuqqsi(void)

{
  return 0;
}

undefined8 __gnu_fractunsuqqdi(void)

{
  return 0;
}

undefined4 __gnu_fractunsuhqqi(void)

{
  return 0;
}

undefined4 __gnu_fractunsuhqhi(void)

{
  return 0;
}

undefined4 __gnu_fractunsuhqsi(void)

{
  return 0;
}

undefined8 __gnu_fractunsuhqdi(void)

{
  return 0;
}

undefined4 __gnu_fractunsusqqi(void)

{
  return 0;
}

undefined4 __gnu_fractunsusqhi(void)

{
  return 0;
}

undefined4 __gnu_fractunsusqsi(void)

{
  return 0;
}

undefined8 __gnu_fractunsusqdi(void)

{
  return 0;
}

undefined4 __gnu_fractunsudqqi(void)

{
  return 0;
}

undefined4 __gnu_fractunsudqhi(void)

{
  return 0;
}

undefined4 __gnu_fractunsudqsi(void)

{
  return 0;
}

undefined8 __gnu_fractunsudqdi(void)

{
  return 0;
}

uint __gnu_fractunsuhaqi(uint param_1)

{
  return (param_1 & 0xffff) >> 8;
}

uint __gnu_fractunsuhahi(uint param_1)

{
  return (param_1 & 0xffff) >> 8;
}

uint __gnu_fractunsuhasi(uint param_1)

{
  return (param_1 & 0xffff) >> 8;
}

uint __gnu_fractunsuhadi(uint param_1)

{
  return (param_1 & 0xffff) >> 8;
}

uint __gnu_fractunsusaqi(uint param_1)

{
  return (param_1 & 0xffffff) >> 0x10;
}

uint __gnu_fractunsusahi(uint param_1)

{
  return param_1 >> 0x10;
}

uint __gnu_fractunsusasi(uint param_1)

{
  return param_1 >> 0x10;
}

uint __gnu_fractunsusadi(uint param_1)

{
  return param_1 >> 0x10;
}

undefined1 __gnu_fractunsudaqi(undefined4 param_1,undefined1 param_2)

{
  return param_2;
}

undefined2 __gnu_fractunsudahi(undefined4 param_1,undefined2 param_2)

{
  return param_2;
}

undefined4 __gnu_fractunsudasi(undefined4 param_1,undefined4 param_2)

{
  return param_2;
}

undefined4 __gnu_fractunsudadi(undefined4 param_1,undefined4 param_2)

{
  return param_2;
}

int __gnu_fractunsqiqq(int param_1)

{
  return param_1 << 7;
}

int __gnu_fractunsqihq(int param_1)

{
  return param_1 << 0xf;
}

int __gnu_fractunsqisq(int param_1)

{
  return param_1 << 0x1f;
}

longlong __gnu_fractunsqidq(int param_1)

{
  return (ulonglong)(uint)(param_1 << 0x1f) << 0x20;
}

int __gnu_fractunsqiha(int param_1)

{
  return param_1 << 7;
}

int __gnu_fractunsqisa(int param_1)

{
  return param_1 << 0xf;
}

undefined8 __gnu_fractunsqida(char param_1)

{
  uint uVar1;

  uVar1 = (uint)param_1;
  return CONCAT44(((int)uVar1 >> 0x1f) << 0x1f | uVar1 >> 1,uVar1 << 0x1f);
}

undefined4 __gnu_fractunsqiuqq(void)

{
  return 0;
}

undefined4 __gnu_fractunsqiuhq(void)

{
  return 0;
}

undefined4 __gnu_fractunsqiusq(void)

{
  return 0;
}

undefined8 __gnu_fractunsqiudq(void)

{
  return 0;
}

int __gnu_fractunsqiuha(int param_1)

{
  return param_1 << 8;
}

int __gnu_fractunsqiusa(int param_1)

{
  return param_1 << 0x10;
}

longlong __gnu_fractunsqiuda(uint param_1)

{
  return (ulonglong)param_1 << 0x20;
}

int __gnu_fractunshiqq(char param_1)

{
  return (int)param_1 << 7;
}

int __gnu_fractunshihq(short param_1)

{
  return (int)param_1 << 0xf;
}

int __gnu_fractunshisq(int param_1)

{
  return param_1 << 0x1f;
}

longlong __gnu_fractunshidq(int param_1)

{
  return (ulonglong)(uint)(param_1 << 0x1f) << 0x20;
}

int __gnu_fractunshiha(short param_1)

{
  return (int)param_1 << 7;
}

int __gnu_fractunshisa(int param_1)

{
  return param_1 << 0xf;
}

undefined8 __gnu_fractunshida(uint param_1)

{
  return CONCAT44(param_1 >> 1,param_1 << 0x1f);
}

undefined4 __gnu_fractunshiuqq(void)

{
  return 0;
}

undefined4 __gnu_fractunshiuhq(void)

{
  return 0;
}

undefined4 __gnu_fractunshiusq(void)

{
  return 0;
}

undefined8 __gnu_fractunshiudq(void)

{
  return 0;
}

int __gnu_fractunshiuha(int param_1)

{
  return param_1 << 8;
}

int __gnu_fractunshiusa(int param_1)

{
  return param_1 << 0x10;
}

longlong __gnu_fractunshiuda(uint param_1)

{
  return (ulonglong)param_1 << 0x20;
}

int __gnu_fractunssiqq(char param_1)

{
  return (int)param_1 << 7;
}

int __gnu_fractunssihq(short param_1)

{
  return (int)param_1 << 0xf;
}

int __gnu_fractunssisq(int param_1)

{
  return param_1 << 0x1f;
}

longlong __gnu_fractunssidq(int param_1)

{
  return (ulonglong)(uint)(param_1 << 0x1f) << 0x20;
}

int __gnu_fractunssiha(short param_1)

{
  return (int)param_1 << 7;
}

int __gnu_fractunssisa(int param_1)

{
  return param_1 << 0xf;
}

undefined8 __gnu_fractunssida(uint param_1)

{
  return CONCAT44(param_1 >> 1,param_1 << 0x1f);
}

undefined4 __gnu_fractunssiuqq(void)

{
  return 0;
}

undefined4 __gnu_fractunssiuhq(void)

{
  return 0;
}

undefined4 __gnu_fractunssiusq(void)

{
  return 0;
}

undefined8 __gnu_fractunssiudq(void)

{
  return 0;
}

int __gnu_fractunssiuha(int param_1)

{
  return param_1 << 8;
}

int __gnu_fractunssiusa(int param_1)

{
  return param_1 << 0x10;
}

longlong __gnu_fractunssiuda(uint param_1)

{
  return (ulonglong)param_1 << 0x20;
}

int __gnu_fractunsdiqq(char param_1)

{
  return (int)param_1 << 7;
}

int __gnu_fractunsdihq(short param_1)

{
  return (int)param_1 << 0xf;
}

int __gnu_fractunsdisq(int param_1)

{
  return param_1 << 0x1f;
}

longlong __gnu_fractunsdidq(int param_1)

{
  return (ulonglong)(uint)(param_1 << 0x1f) << 0x20;
}

int __gnu_fractunsdiha(short param_1)

{
  return (int)param_1 << 7;
}

int __gnu_fractunsdisa(int param_1)

{
  return param_1 << 0xf;
}

undefined8 __gnu_fractunsdida(uint param_1,int param_2)

{
  return CONCAT44(param_2 << 0x1f | param_1 >> 1,param_1 << 0x1f);
}

undefined4 __gnu_fractunsdiuqq(void)

{
  return 0;
}

undefined4 __gnu_fractunsdiuhq(void)

{
  return 0;
}

undefined4 __gnu_fractunsdiusq(void)

{
  return 0;
}

undefined8 __gnu_fractunsdiudq(void)

{
  return 0;
}

int __gnu_fractunsdiuha(int param_1)

{
  return param_1 << 8;
}

int __gnu_fractunsdiusa(int param_1)

{
  return param_1 << 0x10;
}

longlong __gnu_fractunsdiuda(uint param_1)

{
  return (ulonglong)param_1 << 0x20;
}

int __gnu_satfractunsqiqq(uint param_1)

{
  if (((param_1 & 0xfe) == 0) && (-1 < (int)(param_1 << 0x1f))) {
    return (param_1 & 0xff) << 7;
  }
  return 0x7f;
}

int __gnu_satfractunsqihq(uint param_1)

{
  if (((param_1 & 0xffff) >> 1 == 0) && (-1 < (int)(param_1 << 0x1f))) {
    return (param_1 & 0xffff) << 0xf;
  }
  return 0x7fff;
}

int __gnu_satfractunsqisq(uint param_1)

{
  int iVar1;

  if (param_1 >> 1 != 0) {
    return 0x7fffffff;
  }
  iVar1 = param_1 << 0x1f;
  if (iVar1 < 0) {
    iVar1 = 0x7fffffff;
  }
  return iVar1;
}

longlong __gnu_satfractunsqidq(char param_1)

{
  uint uVar1;

  uVar1 = (uint)param_1;
  if (((uint)((int)uVar1 >> 0x1f) >> 1 == 0 && (uVar1 >> 1 == 0 && ((int)uVar1 >> 0x1f & 1U) == 0))
     && (-1 < (int)(uVar1 * -0x80000000))) {
    return (ulonglong)(uVar1 * -0x80000000) << 0x20;
  }
  return 0x7fffffffffffffff;
}

int __gnu_satfractunsqiha(uint param_1)

{
  if ((param_1 >> 0x19 == 0) && (-1 < (int)(param_1 << 0x17))) {
    return (param_1 & 0xffff) << 7;
  }
  return 0x7fff;
}

int __gnu_satfractunsqisa(uint param_1)

{
  int iVar1;

  if (param_1 >> 0x11 == 0) {
    iVar1 = param_1 << 0xf;
  }
  else {
    iVar1 = 0x7fffffff;
  }
  return iVar1;
}

undefined8 __gnu_satfractunsqida(char param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  uVar1 = (uint)param_1;
  if ((uint)((int)uVar1 >> 0x1f) >> 1 == 0) {
    uVar3 = ((int)uVar1 >> 0x1f) << 0x1f | uVar1 >> 1;
    iVar2 = uVar1 << 0x1f;
  }
  else {
    iVar2 = -1;
    uVar3 = 0x7fffffff;
  }
  return CONCAT44(uVar3,iVar2);
}

int __gnu_satfractunsqiuqq(int param_1)

{
  return -(uint)(param_1 != 0);
}

int __gnu_satfractunsqiuhq(int param_1)

{
  return -(uint)(param_1 != 0);
}

int __gnu_satfractunsqiusq(int param_1)

{
  return -(uint)(param_1 != 0);
}

undefined8 __gnu_satfractunsqiudq(int param_1)

{
  return CONCAT44(-(uint)((param_1 != 0) != 0),-(uint)(param_1 != 0));
}

int __gnu_satfractunsqiuha(uint param_1)

{
  int iVar1;

  if (param_1 >> 0x18 == 0) {
    iVar1 = (param_1 & 0xffff) << 8;
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}

int __gnu_satfractunsqiusa(uint param_1)

{
  int iVar1;

  if (param_1 >> 0x10 == 0) {
    iVar1 = param_1 << 0x10;
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}

undefined8 __gnu_satfractunsqiuda(char param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = (int)param_1;
  if (iVar2 < 0) {
    uVar1 = 0xffffffff;
    iVar2 = -1;
  }
  else {
    uVar1 = 0;
  }
  return CONCAT44(iVar2,uVar1);
}

uint __gnu_satfractunshiqq(uint param_1)

{
  uint uVar1;

  if (param_1 >> 9 != 0) {
    return 0x7f;
  }
  uVar1 = (param_1 & 0x1ff) << 7;
  if (0x7e < uVar1) {
    uVar1 = 0x7f;
  }
  return uVar1;
}

int __gnu_satfractunshihq(uint param_1)

{
  if ((param_1 >> 1 == 0) && (-1 < (int)(param_1 << 0x1f))) {
    return param_1 << 0xf;
  }
  return 0x7fff;
}

int __gnu_satfractunshisq(uint param_1)

{
  int iVar1;

  if (param_1 >> 1 != 0) {
    return 0x7fffffff;
  }
  iVar1 = param_1 << 0x1f;
  if (iVar1 < 0) {
    iVar1 = 0x7fffffff;
  }
  return iVar1;
}

longlong __gnu_satfractunshidq(uint param_1)

{
  if ((param_1 >> 1 == 0) && (-1 < (int)(param_1 * -0x80000000))) {
    return (ulonglong)(param_1 * -0x80000000) << 0x20;
  }
  return 0x7fffffffffffffff;
}

int __gnu_satfractunshiha(uint param_1)

{
  if ((param_1 >> 9 == 0) && (-1 < (int)(param_1 << 0x17))) {
    return param_1 << 7;
  }
  return 0x7fff;
}

int __gnu_satfractunshisa(int param_1)

{
  return param_1 << 0xf;
}

undefined8 __gnu_satfractunshida(uint param_1)

{
  return CONCAT44(param_1 >> 1,param_1 << 0x1f);
}

uint __gnu_satfractunshiuqq(uint param_1)

{
  uint uVar1;
  bool bVar2;

  uVar1 = param_1 << 8;
  bVar2 = (uVar1 & 0xffff) == 0xff;
  if ((uVar1 & 0xffff) < 0x100) {
    bVar2 = param_1 >> 8 == 0;
  }
  if (!bVar2) {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

int __gnu_satfractunshiuhq(int param_1)

{
  return -(uint)(param_1 != 0);
}

int __gnu_satfractunshiusq(int param_1)

{
  return -(uint)(param_1 != 0);
}

undefined8 __gnu_satfractunshiudq(int param_1)

{
  return CONCAT44(-(uint)((param_1 != 0) != 0),-(uint)(param_1 != 0));
}

int __gnu_satfractunshiuha(uint param_1)

{
  int iVar1;

  if (param_1 >> 8 == 0) {
    iVar1 = param_1 << 8;
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}

int __gnu_satfractunshiusa(int param_1)

{
  return param_1 << 0x10;
}

longlong __gnu_satfractunshiuda(uint param_1)

{
  return (ulonglong)param_1 << 0x20;
}

uint __gnu_satfractunssiqq(uint param_1)

{
  uint uVar1;
  bool bVar2;

  uVar1 = param_1 * 0x80;
  bVar2 = uVar1 == 0x7f;
  if (uVar1 < 0x80) {
    bVar2 = param_1 >> 0x19 == 0;
  }
  if (!bVar2) {
    uVar1 = 0x7f;
  }
  return uVar1;
}

uint __gnu_satfractunssihq(uint param_1)

{
  uint uVar1;
  bool bVar2;

  uVar1 = param_1 * 0x8000;
  bVar2 = uVar1 == 0x7fff;
  if (uVar1 < 0x8000) {
    bVar2 = param_1 >> 0x11 == 0;
  }
  if (!bVar2) {
    uVar1 = 0x7fff;
  }
  return uVar1;
}

int __gnu_satfractunssisq(uint param_1)

{
  int iVar1;

  if (param_1 >> 1 != 0) {
    return 0x7fffffff;
  }
  iVar1 = param_1 << 0x1f;
  if (iVar1 < 0) {
    iVar1 = 0x7fffffff;
  }
  return iVar1;
}

longlong __gnu_satfractunssidq(uint param_1)

{
  if ((param_1 >> 1 == 0) && (-1 < (int)(param_1 * -0x80000000))) {
    return (ulonglong)(param_1 * -0x80000000) << 0x20;
  }
  return 0x7fffffffffffffff;
}

uint __gnu_satfractunssiha(uint param_1)

{
  uint uVar1;
  bool bVar2;

  uVar1 = param_1 * 0x80;
  bVar2 = uVar1 == 0x7fff;
  if (uVar1 < 0x8000) {
    bVar2 = param_1 >> 0x19 == 0;
  }
  if (!bVar2) {
    uVar1 = 0x7fff;
  }
  return uVar1;
}

int __gnu_satfractunssisa(uint param_1)

{
  int iVar1;

  if (param_1 >> 0x11 != 0) {
    return 0x7fffffff;
  }
  iVar1 = param_1 << 0xf;
  if (iVar1 < 0) {
    iVar1 = 0x7fffffff;
  }
  return iVar1;
}

undefined8 __gnu_satfractunssida(uint param_1)

{
  return CONCAT44(param_1 >> 1,param_1 << 0x1f);
}

uint __gnu_satfractunssiuqq(uint param_1)

{
  uint uVar1;
  bool bVar2;

  uVar1 = param_1 * 0x100;
  bVar2 = uVar1 == 0xff;
  if (uVar1 < 0x100) {
    bVar2 = param_1 >> 0x18 == 0;
  }
  if (!bVar2) {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

undefined4 __gnu_satfractunssiuhq(uint param_1)

{
  undefined4 uVar1;
  bool bVar2;

  bVar2 = param_1 * 0x10000 == 0xffff;
  if (param_1 * 0x10000 < 0x10000) {
    bVar2 = param_1 >> 0x10 == 0;
  }
  if (bVar2) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffff;
  }
  return uVar1;
}

int __gnu_satfractunssiusq(int param_1)

{
  return -(uint)(param_1 != 0);
}

undefined8 __gnu_satfractunssiudq(int param_1)

{
  return CONCAT44(-(uint)((param_1 != 0) != 0),-(uint)(param_1 != 0));
}

uint __gnu_satfractunssiuha(uint param_1)

{
  uint uVar1;
  bool bVar2;

  uVar1 = param_1 * 0x100;
  bVar2 = uVar1 == 0xffff;
  if (uVar1 < 0x10000) {
    bVar2 = param_1 >> 0x18 == 0;
  }
  if (!bVar2) {
    uVar1 = 0xffff;
  }
  return uVar1;
}

int __gnu_satfractunssiusa(uint param_1)

{
  int iVar1;

  if (param_1 >> 0x10 == 0) {
    iVar1 = param_1 << 0x10;
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}

longlong __gnu_satfractunssiuda(uint param_1)

{
  return (ulonglong)param_1 << 0x20;
}

uint __gnu_satfractunsdiqq(uint param_1,uint param_2)

{
  uint uVar1;

  uVar1 = param_1 << 7;
  if ((((param_2 & 0x1ffffff) != 0 || param_1 >> 0x19 != 0) || 0x7f < uVar1) || param_2 >> 0x19 != 0
     ) {
    uVar1 = 0x7f;
  }
  return uVar1;
}

uint __gnu_satfractunsdihq(uint param_1,uint param_2)

{
  uint uVar1;

  uVar1 = param_1 << 0xf;
  if ((((param_2 & 0x1ffff) != 0 || param_1 >> 0x11 != 0) || 0x7fff < uVar1) || param_2 >> 0x11 != 0
     ) {
    uVar1 = 0x7fff;
  }
  return uVar1;
}

uint __gnu_satfractunsdisq(uint param_1,uint param_2)

{
  uint uVar1;
  bool bVar2;

  uVar1 = param_1 << 0x1f;
  bVar2 = param_2 << 0x1f == 0 && param_1 >> 1 == 0;
  if (param_2 << 0x1f == 0 && param_1 >> 1 == 0) {
    bVar2 = uVar1 < 0x80000000;
  }
  if (!bVar2 || param_2 >> 1 != 0) {
    uVar1 = 0x7fffffff;
  }
  return uVar1;
}

longlong __gnu_satfractunsdidq(uint param_1,uint param_2)

{
  if ((param_2 >> 1 == 0 && (param_1 >> 1 == 0 && (param_2 & 1) == 0)) &&
     (-1 < (int)(param_1 * -0x80000000))) {
    return (ulonglong)(param_1 * -0x80000000) << 0x20;
  }
  return 0x7fffffffffffffff;
}

uint __gnu_satfractunsdiha(uint param_1,uint param_2)

{
  uint uVar1;

  uVar1 = param_1 << 7;
  if ((((param_2 & 0x1ffffff) != 0 || param_1 >> 0x19 != 0) || 0x7fff < uVar1) ||
      param_2 >> 0x19 != 0) {
    uVar1 = 0x7fff;
  }
  return uVar1;
}

uint __gnu_satfractunsdisa(uint param_1,uint param_2)

{
  uint uVar1;
  bool bVar2;

  uVar1 = param_1 << 0xf;
  bVar2 = param_2 << 0xf == 0 && param_1 >> 0x11 == 0;
  if (param_2 << 0xf == 0 && param_1 >> 0x11 == 0) {
    bVar2 = uVar1 < 0x80000000;
  }
  if (!bVar2 || param_2 >> 0x11 != 0) {
    uVar1 = 0x7fffffff;
  }
  return uVar1;
}

undefined8 __gnu_satfractunsdida(uint param_1,uint param_2)

{
  if (param_2 >> 1 == 0) {
    if (param_2 << 0x1f == 0) {
      return CONCAT44(param_2 << 0x1f | param_1 >> 1,param_1 << 0x1f);
    }
  }
  return 0x7fffffffffffffff;
}

uint __gnu_satfractunsdiuqq(uint param_1,uint param_2)

{
  uint uVar1;

  uVar1 = param_1 << 8;
  if ((((param_2 & 0xffffff) != 0 || param_1 >> 0x18 != 0) || 0xff < uVar1) || param_2 >> 0x18 != 0)
  {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

uint __gnu_satfractunsdiuhq(uint param_1,uint param_2)

{
  uint uVar1;

  uVar1 = param_1 << 0x10;
  if ((((param_2 & 0xffff) != 0 || param_1 >> 0x10 != 0) || 0xffff < uVar1) || param_2 >> 0x10 != 0)
  {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

undefined4 __gnu_satfractunsdiusq(int param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_2 != 0 || param_1 != 0) {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

undefined8 __gnu_satfractunsdiudq(int param_1,int param_2)

{
  uint uVar1;

  uVar1 = (uint)(param_1 != 0 || param_2 != 0);
  return CONCAT44(-(uint)(uVar1 != 0),-uVar1);
}

uint __gnu_satfractunsdiuha(uint param_1,uint param_2)

{
  uint uVar1;

  uVar1 = param_1 << 8;
  if ((((param_2 & 0xffffff) != 0 || param_1 >> 0x18 != 0) || 0xffff < uVar1) ||
      param_2 >> 0x18 != 0) {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

int __gnu_satfractunsdiusa(uint param_1,uint param_2)

{
  int iVar1;

  iVar1 = param_1 << 0x10;
  if (((param_2 & 0xffff) != 0 || param_1 >> 0x10 != 0) || param_2 >> 0x10 != 0) {
    iVar1 = -1;
  }
  return iVar1;
}

undefined8 __gnu_satfractunsdiuda(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffff;
    param_1 = 0xffffffff;
  }
  return CONCAT44(param_1,uVar1);
}

void FUN_420d87b4(uint param_1,int param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  uint uVar1;
  longlong lVar2;

  lVar2 = __divdi3();
  lVar2 = lVar2 * CONCAT44(param_4,param_3);
  uVar1 = (uint)lVar2;
  *param_5 = param_1 - uVar1;
  param_5[1] = (param_2 - (int)((ulonglong)lVar2 >> 0x20)) - (uint)(param_1 < uVar1);
  return;
}

undefined4 __aeabi_uread4(undefined4 *param_1)

{
  return *param_1;
}

void __aeabi_uwrite4(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = param_1;
  return;
}

undefined8 __aeabi_uread8(undefined8 *param_1)

{
  return *param_1;
}

void __aeabi_uwrite8(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_3 = param_1;
  param_3[1] = param_2;
  return;
}

void __enable_execute_stack(void)

{
  return;
}

int FUN_420d8800(uint *param_1)

{
  uint uVar1;

  uVar1 = *param_1;
  if ((int)(uVar1 << 1) < 0) {
    uVar1 = uVar1 | 0x80000000;
  }
  else {
    uVar1 = uVar1 & 0x7fffffff;
  }
  return (int)param_1 + uVar1;
}

int FUN_420d8814(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;

  if (param_2 == 0) {
LAB_420d886a:
    iVar5 = 0;
  }
  else {
    iVar4 = 0;
    iVar3 = param_2 + -1;
    do {
      while( true ) {
        iVar2 = ((iVar4 + iVar3) / 2) * 8;
        iVar5 = param_1 + iVar2;
        uVar6 = FUN_420d8800(iVar5);
        iVar1 = (int)((ulonglong)uVar6 >> 0x20);
        if (param_2 + -1 != iVar1) break;
        if ((uint)uVar6 <= param_3) {
          return iVar5;
        }
LAB_420d8862:
        iVar3 = iVar1 + -1;
        if (iVar4 == iVar1) goto LAB_420d886a;
      }
      if (param_3 < (uint)uVar6) goto LAB_420d8862;
      uVar6 = FUN_420d8800(param_1 + iVar2 + 8);
      iVar4 = (int)((ulonglong)uVar6 >> 0x20) + 1;
    } while ((int)uVar6 - 1U < param_3);
  }
  return iVar5;
}

undefined * FUN_420d8874(int param_1)

{
  if (param_1 == 1) {
    return (undefined *)0x841b1f91;
  }
  if (param_1 == 2) {
    return (undefined *)0x841b1f99;
  }
  if (param_1 == 0) {
    return (undefined *)0x841b1f89;
  }
  return (undefined *)0x0;
}

undefined4 FUN_420d88a8(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined4 local_14;

  iVar1 = __gnu_Unwind_Find_exidx(param_2 + -2,&local_14);
  if ((iVar1 == 0) || (iVar1 = FUN_420d8814(iVar1,local_14,param_2 + -2), iVar1 == 0)) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    return 9;
  }
  uVar6 = FUN_420d8800(iVar1,iVar1);
  iVar1 = (int)((ulonglong)uVar6 >> 0x20);
  iVar5 = *(int *)(iVar1 + 4);
  *(int *)(param_1 + 0x48) = (int)uVar6;
  if (iVar5 == 1) {
    uVar2 = 5;
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  else {
    puVar3 = (uint *)(iVar1 + 4);
    if (iVar5 < 0) {
      *(uint **)(param_1 + 0x4c) = puVar3;
      *(undefined4 *)(param_1 + 0x50) = 1;
    }
    else {
      puVar3 = (uint *)FUN_420d8800();
      *(uint **)(param_1 + 0x4c) = puVar3;
      *(undefined4 *)(param_1 + 0x50) = 0;
    }
    if ((int)*puVar3 < 0) {
      iVar1 = FUN_420d8874((*puVar3 & 0xfffffff) >> 0x18);
      *(int *)(param_1 + 0x10) = iVar1;
      if (iVar1 == 0) {
        uVar2 = 9;
      }
      else {
        uVar2 = 0;
      }
      return uVar2;
    }
    uVar4 = FUN_420d8800();
    uVar2 = 0;
    *(undefined4 *)(param_1 + 0x10) = uVar4;
  }
  return uVar2;
}

void FUN_420d8954(int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  if (-1 < iVar1 << 0x1f) {
    if (iVar1 << 0x1e < 0) {
      FUN_420d92b8();
      iVar1 = *param_1;
    }
    else {
      FUN_420d92a8(param_1 + 0x12);
      iVar1 = *param_1;
    }
  }
  if (-1 < iVar1 << 0x1d) {
    FUN_420d92c8(param_1 + 0x34);
    iVar1 = *param_1;
  }
  if (-1 < iVar1 << 0x1c) {
    FUN_420d92d8(param_1 + 0x54);
    iVar1 = *param_1;
  }
  if (iVar1 << 0x1b < 0) {
    return;
  }
  FUN_420d9360(param_1 + 0x74);
  return;
}

undefined4 FUN_420d89ac(int *param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*param_1 != 0) {
    uVar1 = *(undefined4 *)((int)param_1 + *param_1);
  }
  return uVar1;
}

void FUN_420d89bc(void)

{
  return;
}

void FUN_420d89c0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  do {
    iVar1 = FUN_420d88a8(param_1,*(undefined4 *)(param_2 + 0x40));
    if (iVar1 != 0) goto LAB_420d89f6;
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0x40);
    iVar1 = (**(code **)(param_1 + 0x10))(1,param_1,param_2,*(code **)(param_1 + 0x10),param_4);
  } while (iVar1 == 8);
  if (iVar1 == 7) {
    FUN_420d89bc(0,*(undefined4 *)(param_2 + 0x40));
    FUN_420d9290(param_2 + 4);
  }
LAB_420d89f6:

  abort();
}

int FUN_420d89fc(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 local_3e8;
  undefined4 local_3e4;
  undefined4 uStack_3e0;
  undefined4 uStack_3dc;
  undefined4 uStack_3d8;
  undefined4 local_3d4;
  undefined4 uStack_3d0;
  undefined4 uStack_3cc;
  undefined4 uStack_3c8;
  undefined4 local_3c4;
  undefined4 uStack_3c0;
  undefined4 uStack_3bc;
  undefined4 uStack_3b8;
  undefined4 local_3b4;
  undefined4 local_3b0;
  undefined4 uStack_3ac;
  undefined4 local_3a8;
  undefined4 local_3a4;
  undefined1 auStack_208 [56];
  undefined4 local_1d0;

  local_3e4 = *(undefined4 *)(param_2 + 4);
  uStack_3e0 = *(undefined4 *)(param_2 + 8);
  uStack_3dc = *(undefined4 *)(param_2 + 0xc);
  uStack_3d8 = *(undefined4 *)(param_2 + 0x10);
  pcVar3 = *(code **)(param_1 + 0xc);
  uVar4 = *(undefined4 *)(param_1 + 0x18);
  local_3d4 = *(undefined4 *)(param_2 + 0x14);
  uStack_3d0 = *(undefined4 *)(param_2 + 0x18);
  uStack_3cc = *(undefined4 *)(param_2 + 0x1c);
  uStack_3c8 = *(undefined4 *)(param_2 + 0x20);
  local_3c4 = *(undefined4 *)(param_2 + 0x24);
  uStack_3c0 = *(undefined4 *)(param_2 + 0x28);
  uStack_3bc = *(undefined4 *)(param_2 + 0x2c);
  uStack_3b8 = *(undefined4 *)(param_2 + 0x30);
  local_3b4 = *(undefined4 *)(param_2 + 0x34);
  local_3b0 = *(undefined4 *)(param_2 + 0x38);
  uStack_3ac = *(undefined4 *)(param_2 + 0x3c);
  local_3a8 = *(undefined4 *)(param_2 + 0x40);
  local_3e8 = 0;
  while( true ) {
    iVar1 = FUN_420d88a8(param_1,local_3a8);
    uVar5 = param_3 + 9;
    if (iVar1 != 0) {
      local_3a4 = local_3b0;
      iVar2 = (*pcVar3)(1,uVar5 | 0x10,param_1,param_1,&local_3e8,uVar4);
      if (iVar2 == 0) {
        return iVar1;
      }
      return 9;
    }
    *(undefined4 *)(param_1 + 0x14) = local_3a8;
    memcpy(auStack_208,&local_3e8,0x1e0);
    iVar1 = (**(code **)(param_1 + 0x10))(uVar5,param_1,auStack_208);
    local_3a4 = local_1d0;
    iVar2 = (*pcVar3)(1,uVar5,param_1,param_1,&local_3e8,uVar4);
    if (iVar2 != 0) break;
    memcpy(&local_3e8,auStack_208,0x1e0);
    param_3 = 0;
    if (iVar1 != 8) {
      if (iVar1 == 7) {
        FUN_420d89bc(0,local_3a8);
        iVar1 = FUN_420d9290(&local_3e4);
        return *(int *)(iVar1 + 0x44);
      }
      return 9;
    }
  }
  return 9;
}

undefined4 _Unwind_GetCFA(int param_1)

{
  return *(undefined4 *)(param_1 + 0x44);
}

undefined4 FUN_420d8adc(int param_1,int param_2)

{
  int iVar1;
  undefined4 local_1f8;
  undefined4 local_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 local_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 local_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 local_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 local_1b8;

  *(undefined4 *)(param_2 + 0x40) = *(undefined4 *)(param_2 + 0x3c);
  local_1f4 = *(undefined4 *)(param_2 + 4);
  uStack_1f0 = *(undefined4 *)(param_2 + 8);
  uStack_1ec = *(undefined4 *)(param_2 + 0xc);
  uStack_1e8 = *(undefined4 *)(param_2 + 0x10);
  local_1e4 = *(undefined4 *)(param_2 + 0x14);
  uStack_1e0 = *(undefined4 *)(param_2 + 0x18);
  uStack_1dc = *(undefined4 *)(param_2 + 0x1c);
  uStack_1d8 = *(undefined4 *)(param_2 + 0x20);
  local_1d4 = *(undefined4 *)(param_2 + 0x24);
  uStack_1d0 = *(undefined4 *)(param_2 + 0x28);
  uStack_1cc = *(undefined4 *)(param_2 + 0x2c);
  uStack_1c8 = *(undefined4 *)(param_2 + 0x30);
  local_1c4 = *(undefined4 *)(param_2 + 0x34);
  uStack_1c0 = *(undefined4 *)(param_2 + 0x38);
  uStack_1bc = *(undefined4 *)(param_2 + 0x3c);
  local_1b8 = *(undefined4 *)(param_2 + 0x40);
  local_1f8 = 0xffffffff;
  do {
    iVar1 = FUN_420d88a8(param_1,local_1b8);
    if (iVar1 != 0) {
      return 9;
    }
    iVar1 = (**(code **)(param_1 + 0x10))(0,param_1,&local_1f8);
  } while (iVar1 == 8);
  FUN_420d8954(&local_1f8);
  if (iVar1 == 6) {

    FUN_420d89c0(param_1,param_2);
  }
  return 9;
}

void FUN_420d8b44(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_4 + 0x3c);
  *(undefined4 *)(param_1 + 0xc) = param_2;
  *(undefined4 *)(param_1 + 0x18) = param_3;
  *(undefined4 *)(param_4 + 0x40) = uVar1;
  FUN_420d89fc(param_1,param_4,0);
  return;
}

void FUN_420d8b58(int param_1,int param_2)

{
  int iVar1;
  undefined8 uVar2;

  uVar2 = CONCAT44(param_2,param_1);
  iVar1 = *(int *)(param_1 + 0xc);
  *(undefined4 *)(param_2 + 0x40) = *(undefined4 *)(param_1 + 0x14);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(param_1 + 0x10))(2,param_1,param_2);
    if (iVar1 != 7) {
      if (iVar1 == 8) {

        FUN_420d89c0(param_1,param_2);
      }

      abort();
    }
    FUN_420d89bc(0,*(undefined4 *)(param_2 + 0x40));
    uVar2 = FUN_420d9290(param_2 + 4);
  }
  FUN_420d89fc((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),1);

  abort();
}

void FUN_420d8b9c(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0xc) == 0) {
    FUN_420d8adc();
    return;
  }
  *(undefined4 *)(param_2 + 0x40) = *(undefined4 *)(param_2 + 0x3c);
  FUN_420d89fc(param_1,param_2,0);
  return;
}

void _Unwind_Complete(void)

{
  return;
}

void _Unwind_DeleteException(int param_1)

{
  if (*(code **)(param_1 + 8) == (code *)0x0) {
    return;
  }


  (**(code **)(param_1 + 8))(1,param_1);
  return;
}

undefined4 _Unwind_VRS_Get(int param_1,uint param_2,uint param_3,int param_4,undefined4 *param_5)

{
  undefined4 uVar1;

  if (param_2 == 1) {
    return 1;
  }
  if (param_2 < 2) {
    if (param_4 == 0 && param_3 < 0x10) {
      *param_5 = *(undefined4 *)(param_1 + param_3 * 4 + 4);
      return 0;
    }
    return 2;
  }
  if (param_2 - 3 < 2) {
    uVar1 = 1;
  }
  else {
    uVar1 = 2;
  }
  return uVar1;
}

undefined4 FUN_420d8bf8(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_c;

  _Unwind_VRS_Get(param_1,0,param_2,0,&local_c);
  return local_c;
}

undefined4 _Unwind_VRS_Set(int param_1,uint param_2,uint param_3,int param_4,undefined4 *param_5)

{
  undefined4 uVar1;

  if (param_2 == 1) {
    return 1;
  }
  if (param_2 < 2) {
    if (param_4 == 0 && param_3 < 0x10) {
      *(undefined4 *)(param_1 + param_3 * 4 + 4) = *param_5;
      return 0;
    }
    return 2;
  }
  if (param_2 - 3 < 2) {
    uVar1 = 1;
  }
  else {
    uVar1 = 2;
  }
  return uVar1;
}

void FUN_420d8c48(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_c;

  local_c = param_3;
  _Unwind_VRS_Set(param_1,0,param_2,0,&local_c);
  return;
}

int FUN_420d8c64(code *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined1 auStack_258 [16];
  code *local_248;
  undefined4 local_200;
  undefined4 local_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 local_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 local_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 local_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 local_1c0;

  *(undefined4 *)(param_3 + 0x40) = *(undefined4 *)(param_3 + 0x3c);
  local_1fc = *(undefined4 *)(param_3 + 4);
  uStack_1f8 = *(undefined4 *)(param_3 + 8);
  uStack_1f4 = *(undefined4 *)(param_3 + 0xc);
  uStack_1f0 = *(undefined4 *)(param_3 + 0x10);
  local_1ec = *(undefined4 *)(param_3 + 0x14);
  uStack_1e8 = *(undefined4 *)(param_3 + 0x18);
  uStack_1e4 = *(undefined4 *)(param_3 + 0x1c);
  uStack_1e0 = *(undefined4 *)(param_3 + 0x20);
  local_1dc = *(undefined4 *)(param_3 + 0x24);
  uStack_1d8 = *(undefined4 *)(param_3 + 0x28);
  uStack_1d4 = *(undefined4 *)(param_3 + 0x2c);
  uStack_1d0 = *(undefined4 *)(param_3 + 0x30);
  local_1cc = *(undefined4 *)(param_3 + 0x34);
  uStack_1c8 = *(undefined4 *)(param_3 + 0x38);
  uStack_1c4 = *(undefined4 *)(param_3 + 0x3c);
  local_1c0 = *(undefined4 *)(param_3 + 0x40);
  local_200 = 0xffffffff;
  do {
    iVar1 = FUN_420d88a8(auStack_258,local_1c0);
    if (iVar1 != 0) {
LAB_420d8cd0:
      iVar1 = 9;
      break;
    }
    FUN_420d8c48(&local_200,0xc,auStack_258);
    iVar1 = (*param_1)(&local_200,param_2);
    if (iVar1 != 0) goto LAB_420d8cd0;
    iVar1 = (*local_248)(8,auStack_258,&local_200);
  } while ((iVar1 - 5U & 0xfffffffb) != 0);
  FUN_420d8954(&local_200);
  return iVar1;
}

undefined4 __aeabi_unwind_cpp_pr0(uint param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  int local_38;
  int local_34;
  uint *local_30;
  undefined2 local_2c;

  uVar12 = param_1 & 3;
  local_30 = (uint *)(*(int **)(param_2 + 0x4c) + 1);
  local_34 = **(int **)(param_2 + 0x4c) << 8;
  local_2c = 3;
  puVar6 = local_30;
  if (uVar12 == 2) {
    puVar6 = *(uint **)(param_2 + 0x38);
  }
  if (((*(uint *)(param_2 + 0x50) & 1) == 0) && (*puVar6 != 0)) {
    bVar1 = false;
    do {
      puVar5 = puVar6 + 1;
      uVar7 = (uint)*(ushort *)((int)puVar6 + 2);
      uVar9 = (uint)(ushort)*puVar6;
      uVar11 = (uVar7 & 0xfffffffe) + *(int *)(param_2 + 0x48);
      uVar3 = FUN_420d8bf8(param_3,0xf);
      if ((uVar3 < uVar11) || (uVar11 + (uVar9 & 0xfffffffe) <= uVar3)) {
        uVar3 = (uVar7 & 1) << 1 | uVar9 & 1;
        if (uVar3 == 1) {
          if (uVar12 != 0) goto LAB_420d8e84;
          goto LAB_420d8e3e;
        }
        if (uVar3 == 2) {
          uVar3 = *puVar5;
          uVar7 = uVar3 & 0x7fffffff;
          if (uVar12 != 0) goto LAB_420d8e70;
          goto LAB_420d8e28;
        }
        if (uVar3 != 0) {
          return 9;
        }
LAB_420d8dce:
        puVar6 = puVar6 + 2;
      }
      else {
        uVar3 = (uVar7 & 1) << 1 | uVar9 & 1;
        if (uVar3 == 1) {
          if (uVar12 == 0) {
            if (puVar6[2] == 0xfffffffe) {
              return 9;
            }
            local_38 = param_2 + 0x58;
            if (puVar6[2] == 0xffffffff) {
              uVar4 = FUN_420d8bf8(param_3,0xd,*puVar5 >> 0x1f);
              *(undefined4 *)(param_2 + 0x20) = uVar4;
            }
            else {
              uVar4 = FUN_420d89ac(puVar6 + 2);
              iVar2 = __cxa_type_match(param_2,uVar4);
              if (iVar2 == 0) goto LAB_420d8e3e;
              uVar4 = FUN_420d8bf8(param_3,0xd);
              *(undefined4 *)(param_2 + 0x20) = uVar4;
              if (iVar2 == 2) {
                *(int *)(param_2 + 0x2c) = local_38;
                *(int **)(param_2 + 0x24) = (int *)(param_2 + 0x2c);
                goto LAB_420d8f70;
              }
            }
            *(int *)(param_2 + 0x24) = local_38;
LAB_420d8f70:
            *(uint **)(param_2 + 0x28) = puVar5;
            return 6;
          }
LAB_420d8e84:
          iVar8 = *(int *)(param_2 + 0x20);
          iVar2 = FUN_420d8bf8(param_3,0xd);
          if ((iVar8 == iVar2) && (puVar5 == *(uint **)(param_2 + 0x28))) {
LAB_420d8e9c:
            uVar4 = FUN_420d8800(puVar5);
            FUN_420d8c48(param_3,0xf,uVar4);
            FUN_420d8c48(param_3,0,param_2);
            return 7;
          }
LAB_420d8e3e:
          puVar6 = puVar6 + 3;
        }
        else {
          if (uVar3 != 2) {
            if (uVar3 != 0) {
              return 9;
            }
            if (uVar12 != 0) {
              uVar4 = FUN_420d8800(puVar5);
              *(uint **)(param_2 + 0x38) = puVar6 + 2;
              iVar2 = __cxa_begin_cleanup(param_2);
              if (iVar2 == 0) {
                return 9;
              }
              FUN_420d8c48(param_3,0xf,uVar4);
              return 7;
            }
            goto LAB_420d8dce;
          }
          uVar3 = *puVar5;
          uVar7 = uVar3 & 0x7fffffff;
          if (uVar12 == 0) {
            if (uVar7 == 0 || (param_1 & 8) == 0) {
              uVar3 = 0;
              puVar10 = puVar5;
              do {
                puVar10 = puVar10 + 1;
                bVar13 = uVar3 == uVar7;
                uVar3 = uVar3 + 1;
                if (bVar13) {
                  uVar4 = FUN_420d8bf8(param_3,0xd);
                  *(int *)(param_2 + 0x24) = local_38;
                  *(uint **)(param_2 + 0x28) = puVar5;
                  *(undefined4 *)(param_2 + 0x20) = uVar4;
                  return 6;
                }
                local_38 = param_2 + 0x58;
                uVar4 = FUN_420d89ac(puVar10);
                iVar2 = __cxa_type_match(param_2,uVar4,0,&local_38);
              } while (iVar2 == 0);
              uVar3 = *puVar5;
            }
LAB_420d8e28:
            if ((int)uVar3 < 0) {
              puVar5 = puVar6 + 2;
            }
          }
          else {
LAB_420d8e70:
            iVar8 = *(int *)(param_2 + 0x20);
            iVar2 = FUN_420d8bf8(param_3,0xd);
            if ((iVar8 != iVar2) || (puVar5 != *(uint **)(param_2 + 0x28))) {
              uVar3 = *puVar5;
              goto LAB_420d8e28;
            }
            *(uint *)(param_2 + 0x28) = uVar7;
            *(undefined4 *)(param_2 + 0x2c) = 0;
            *(undefined4 *)(param_2 + 0x30) = 4;
            *(uint **)(param_2 + 0x34) = puVar6 + 2;
            if ((int)*puVar5 < 0) {
              puVar5 = puVar5 + uVar7 + 1;
              goto LAB_420d8e9c;
            }
            bVar1 = true;
          }
          puVar6 = puVar5 + uVar7 + 1;
        }
      }
    } while (*puVar6 != 0);
    iVar2 = FUN_420d9494(param_3,&local_34);
    if (iVar2 == 0) {
      if (!bVar1) {
        return 8;
      }
      uVar4 = FUN_420d8bf8(param_3,0xf);
      FUN_420d8c48(param_3,0xe,uVar4);
      FUN_420d8c48(param_3,0xf,__cxa_call_unexpected);
      return 7;
    }
  }
  else {
    iVar2 = FUN_420d9494(param_3,&local_34);
    if (iVar2 == 0) {
      return 8;
    }
  }
  return 9;
}

undefined4 __aeabi_unwind_cpp_pr1(uint param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  int iStack_38;
  int iStack_34;
  int *piStack_30;
  undefined1 uStack_2c;
  byte bStack_2b;

  uVar12 = param_1 & 3;
  piStack_30 = *(int **)(param_2 + 0x4c) + 1;
  iStack_34 = **(int **)(param_2 + 0x4c);
  bStack_2b = (byte)((uint)iStack_34 >> 0x10);
  iStack_34 = iStack_34 << 0x10;
  uStack_2c = 2;
  puVar6 = (uint *)(piStack_30 + bStack_2b);
  if (uVar12 == 2) {
    puVar6 = *(uint **)(param_2 + 0x38);
  }
  if (((*(uint *)(param_2 + 0x50) & 1) == 0) && (*puVar6 != 0)) {
    bVar1 = false;
    do {
      puVar5 = puVar6 + 1;
      uVar7 = (uint)*(ushort *)((int)puVar6 + 2);
      uVar9 = (uint)(ushort)*puVar6;
      uVar11 = (uVar7 & 0xfffffffe) + *(int *)(param_2 + 0x48);
      uVar3 = FUN_420d8bf8(param_3,0xf);
      if ((uVar3 < uVar11) || (uVar11 + (uVar9 & 0xfffffffe) <= uVar3)) {
        uVar3 = (uVar7 & 1) << 1 | uVar9 & 1;
        if (uVar3 == 1) {
          if (uVar12 != 0) goto LAB_420d8e84;
          goto LAB_420d8e3e;
        }
        if (uVar3 == 2) {
          uVar3 = *puVar5;
          uVar7 = uVar3 & 0x7fffffff;
          if (uVar12 != 0) goto LAB_420d8e70;
          goto LAB_420d8e28;
        }
        if (uVar3 != 0) {
          return 9;
        }
LAB_420d8dce:
        puVar6 = puVar6 + 2;
      }
      else {
        uVar3 = (uVar7 & 1) << 1 | uVar9 & 1;
        if (uVar3 == 1) {
          if (uVar12 == 0) {
            if (puVar6[2] == 0xfffffffe) {
              return 9;
            }
            iStack_38 = param_2 + 0x58;
            if (puVar6[2] == 0xffffffff) {
              uVar4 = FUN_420d8bf8(param_3,0xd,*puVar5 >> 0x1f);
              *(undefined4 *)(param_2 + 0x20) = uVar4;
            }
            else {
              uVar4 = FUN_420d89ac(puVar6 + 2);
              iVar2 = __cxa_type_match(param_2,uVar4);
              if (iVar2 == 0) goto LAB_420d8e3e;
              uVar4 = FUN_420d8bf8(param_3,0xd);
              *(undefined4 *)(param_2 + 0x20) = uVar4;
              if (iVar2 == 2) {
                *(int *)(param_2 + 0x2c) = iStack_38;
                *(int **)(param_2 + 0x24) = (int *)(param_2 + 0x2c);
                goto LAB_420d8f70;
              }
            }
            *(int *)(param_2 + 0x24) = iStack_38;
LAB_420d8f70:
            *(uint **)(param_2 + 0x28) = puVar5;
            return 6;
          }
LAB_420d8e84:
          iVar8 = *(int *)(param_2 + 0x20);
          iVar2 = FUN_420d8bf8(param_3,0xd);
          if ((iVar8 == iVar2) && (puVar5 == *(uint **)(param_2 + 0x28))) {
LAB_420d8e9c:
            uVar4 = FUN_420d8800(puVar5);
            FUN_420d8c48(param_3,0xf,uVar4);
            FUN_420d8c48(param_3,0,param_2);
            return 7;
          }
LAB_420d8e3e:
          puVar6 = puVar6 + 3;
        }
        else {
          if (uVar3 != 2) {
            if (uVar3 != 0) {
              return 9;
            }
            if (uVar12 != 0) {
              uVar4 = FUN_420d8800(puVar5);
              *(uint **)(param_2 + 0x38) = puVar6 + 2;
              iVar2 = __cxa_begin_cleanup(param_2);
              if (iVar2 == 0) {
                return 9;
              }
              FUN_420d8c48(param_3,0xf,uVar4);
              return 7;
            }
            goto LAB_420d8dce;
          }
          uVar3 = *puVar5;
          uVar7 = uVar3 & 0x7fffffff;
          if (uVar12 == 0) {
            if (uVar7 == 0 || (param_1 & 8) == 0) {
              uVar3 = 0;
              puVar10 = puVar5;
              do {
                puVar10 = puVar10 + 1;
                bVar13 = uVar3 == uVar7;
                uVar3 = uVar3 + 1;
                if (bVar13) {
                  uVar4 = FUN_420d8bf8(param_3,0xd);
                  *(int *)(param_2 + 0x24) = iStack_38;
                  *(uint **)(param_2 + 0x28) = puVar5;
                  *(undefined4 *)(param_2 + 0x20) = uVar4;
                  return 6;
                }
                iStack_38 = param_2 + 0x58;
                uVar4 = FUN_420d89ac(puVar10);
                iVar2 = __cxa_type_match(param_2,uVar4,0,&iStack_38);
              } while (iVar2 == 0);
              uVar3 = *puVar5;
            }
LAB_420d8e28:
            if ((int)uVar3 < 0) {
              puVar5 = puVar6 + 2;
            }
          }
          else {
LAB_420d8e70:
            iVar8 = *(int *)(param_2 + 0x20);
            iVar2 = FUN_420d8bf8(param_3,0xd);
            if ((iVar8 != iVar2) || (puVar5 != *(uint **)(param_2 + 0x28))) {
              uVar3 = *puVar5;
              goto LAB_420d8e28;
            }
            *(uint *)(param_2 + 0x28) = uVar7;
            *(undefined4 *)(param_2 + 0x2c) = 0;
            *(undefined4 *)(param_2 + 0x30) = 4;
            *(uint **)(param_2 + 0x34) = puVar6 + 2;
            if ((int)*puVar5 < 0) {
              puVar5 = puVar5 + uVar7 + 1;
              goto LAB_420d8e9c;
            }
            bVar1 = true;
          }
          puVar6 = puVar5 + uVar7 + 1;
        }
      }
    } while (*puVar6 != 0);
    iVar2 = FUN_420d9494(param_3,&iStack_34);
    if (iVar2 == 0) {
      if (!bVar1) {
        return 8;
      }
      uVar4 = FUN_420d8bf8(param_3,0xf);
      FUN_420d8c48(param_3,0xe,uVar4);
      FUN_420d8c48(param_3,0xf,__cxa_call_unexpected);
      return 7;
    }
  }
  else {
    iVar2 = FUN_420d9494(param_3,&iStack_34);
    if (iVar2 == 0) {
      return 8;
    }
  }
  return 9;
}

undefined4 __aeabi_unwind_cpp_pr2(uint param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  int iStack_38;
  int iStack_34;
  int *piStack_30;
  undefined1 uStack_2c;
  byte bStack_2b;

  uVar12 = param_1 & 3;
  piStack_30 = *(int **)(param_2 + 0x4c) + 1;
  iStack_34 = **(int **)(param_2 + 0x4c);
  bStack_2b = (byte)((uint)iStack_34 >> 0x10);
  iStack_34 = iStack_34 << 0x10;
  uStack_2c = 2;
  puVar6 = (uint *)(piStack_30 + bStack_2b);
  if (uVar12 == 2) {
    puVar6 = *(uint **)(param_2 + 0x38);
  }
  if (((*(uint *)(param_2 + 0x50) & 1) == 0) && (uVar9 = *puVar6, uVar9 != 0)) {
    bVar1 = false;
    do {
      puVar5 = puVar6 + 2;
      uVar7 = puVar6[1];
      uVar11 = (uVar7 & 0xfffffffe) + *(int *)(param_2 + 0x48);
      uVar3 = FUN_420d8bf8(param_3,0xf);
      if ((uVar3 < uVar11) || (uVar11 + (uVar9 & 0xfffffffe) <= uVar3)) {
        uVar9 = (uVar7 & 1) << 1 | uVar9 & 1;
        if (uVar9 == 1) {
          if (uVar12 != 0) goto LAB_420d8e84;
          goto LAB_420d8e3e;
        }
        if (uVar9 == 2) {
          uVar9 = *puVar5;
          uVar3 = uVar9 & 0x7fffffff;
          if (uVar12 != 0) goto LAB_420d8e70;
          goto LAB_420d8e28;
        }
        if (uVar9 != 0) {
          return 9;
        }
LAB_420d8dce:
        puVar6 = puVar6 + 3;
      }
      else {
        uVar9 = (uVar7 & 1) << 1 | uVar9 & 1;
        if (uVar9 == 1) {
          if (uVar12 == 0) {
            if (puVar6[3] == 0xfffffffe) {
              return 9;
            }
            iStack_38 = param_2 + 0x58;
            if (puVar6[3] == 0xffffffff) {
              uVar4 = FUN_420d8bf8(param_3,0xd,*puVar5 >> 0x1f);
              *(undefined4 *)(param_2 + 0x20) = uVar4;
            }
            else {
              uVar4 = FUN_420d89ac(puVar6 + 3);
              iVar2 = __cxa_type_match(param_2,uVar4);
              if (iVar2 == 0) goto LAB_420d8e3e;
              uVar4 = FUN_420d8bf8(param_3,0xd);
              *(undefined4 *)(param_2 + 0x20) = uVar4;
              if (iVar2 == 2) {
                *(int *)(param_2 + 0x2c) = iStack_38;
                *(int **)(param_2 + 0x24) = (int *)(param_2 + 0x2c);
                goto LAB_420d8f70;
              }
            }
            *(int *)(param_2 + 0x24) = iStack_38;
LAB_420d8f70:
            *(uint **)(param_2 + 0x28) = puVar5;
            return 6;
          }
LAB_420d8e84:
          iVar8 = *(int *)(param_2 + 0x20);
          iVar2 = FUN_420d8bf8(param_3,0xd);
          if ((iVar8 == iVar2) && (puVar5 == *(uint **)(param_2 + 0x28))) {
LAB_420d8e9c:
            uVar4 = FUN_420d8800(puVar5);
            FUN_420d8c48(param_3,0xf,uVar4);
            FUN_420d8c48(param_3,0,param_2);
            return 7;
          }
LAB_420d8e3e:
          puVar6 = puVar6 + 4;
        }
        else {
          if (uVar9 != 2) {
            if (uVar9 != 0) {
              return 9;
            }
            if (uVar12 != 0) {
              uVar4 = FUN_420d8800(puVar5);
              *(uint **)(param_2 + 0x38) = puVar6 + 3;
              iVar2 = __cxa_begin_cleanup(param_2);
              if (iVar2 == 0) {
                return 9;
              }
              FUN_420d8c48(param_3,0xf,uVar4);
              return 7;
            }
            goto LAB_420d8dce;
          }
          uVar9 = *puVar5;
          uVar3 = uVar9 & 0x7fffffff;
          if (uVar12 == 0) {
            if (uVar3 == 0 || (param_1 & 8) == 0) {
              uVar9 = 0;
              puVar10 = puVar5;
              do {
                puVar10 = puVar10 + 1;
                bVar13 = uVar9 == uVar3;
                uVar9 = uVar9 + 1;
                if (bVar13) {
                  uVar4 = FUN_420d8bf8(param_3,0xd);
                  *(int *)(param_2 + 0x24) = iStack_38;
                  *(uint **)(param_2 + 0x28) = puVar5;
                  *(undefined4 *)(param_2 + 0x20) = uVar4;
                  return 6;
                }
                iStack_38 = param_2 + 0x58;
                uVar4 = FUN_420d89ac(puVar10);
                iVar2 = __cxa_type_match(param_2,uVar4,0,&iStack_38);
              } while (iVar2 == 0);
              uVar9 = *puVar5;
            }
LAB_420d8e28:
            if ((int)uVar9 < 0) {
              puVar5 = puVar6 + 3;
            }
          }
          else {
LAB_420d8e70:
            iVar8 = *(int *)(param_2 + 0x20);
            iVar2 = FUN_420d8bf8(param_3,0xd);
            if ((iVar8 != iVar2) || (puVar5 != *(uint **)(param_2 + 0x28))) {
              uVar9 = *puVar5;
              goto LAB_420d8e28;
            }
            *(uint *)(param_2 + 0x28) = uVar3;
            *(undefined4 *)(param_2 + 0x2c) = 0;
            *(undefined4 *)(param_2 + 0x30) = 4;
            *(uint **)(param_2 + 0x34) = puVar6 + 3;
            if ((int)*puVar5 < 0) {
              puVar5 = puVar5 + uVar3 + 1;
              goto LAB_420d8e9c;
            }
            bVar1 = true;
          }
          puVar6 = puVar5 + uVar3 + 1;
        }
      }
      uVar9 = *puVar6;
    } while (uVar9 != 0);
    iVar2 = FUN_420d9494(param_3,&iStack_34);
    if (iVar2 == 0) {
      if (!bVar1) {
        return 8;
      }
      uVar4 = FUN_420d8bf8(param_3,0xf);
      FUN_420d8c48(param_3,0xe,uVar4);
      FUN_420d8c48(param_3,0xf,__cxa_call_unexpected);
      return 7;
    }
  }
  else {
    iVar2 = FUN_420d9494(param_3,&iStack_34);
    if (iVar2 == 0) {
      return 8;
    }
  }
  return 9;
}

undefined4 _Unwind_VRS_Pop(uint *param_1,undefined4 param_2,uint param_3,uint param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint *puVar9;
  uint *puVar10;
  bool bVar11;
  undefined4 auStack_1ac [33];
  undefined1 local_128 [124];
  undefined4 auStack_ac [36];

  switch(param_2) {
  case 0:
    if (param_4 == 0) {
      uVar3 = 0;
      puVar9 = (uint *)param_1[0xe];
      do {
        puVar10 = puVar9;
        if ((1 << (uVar3 & 0xff) & param_3 & 0xffff) != 0) {
          puVar10 = puVar9 + 1;
          param_1[uVar3 + 1] = *puVar9;
        }
        uVar3 = uVar3 + 1;
        puVar9 = puVar10;
      } while (uVar3 != 0x10);
      if ((param_3 & 0x2000) == 0) {
        param_1[0xe] = (uint)puVar10;
        return 0;
      }
      return 0;
    }
    break;
  case 1:
    uVar3 = param_3 >> 0x10;
    param_3 = param_3 & 0xffff;
    if ((param_4 & 0xfffffffb) != 1) {
      return 2;
    }
    uVar8 = uVar3 + param_3;
    if (param_4 == 1) {
      if (0x10 < uVar8) {
        return 2;
      }
      if (0xf < uVar3) {
        return 2;
      }
      uVar8 = *param_1;
      if ((int)(uVar8 << 0x1f) < 0) {
LAB_420d9236:
        *param_1 = uVar8 & 0xfffffffc;
        FUN_420d92b0(param_1 + 0x12);
LAB_420d9244:
        if (param_4 != 1) {
          if (uVar3 < 0x10) {
            FUN_420d92c0(auStack_ac + 1);
            goto LAB_420d9256;
          }
          goto LAB_420d9214;
        }
      }
      FUN_420d92b0(auStack_ac + 1);
      puVar6 = (undefined4 *)param_1[0xe];
      if (param_3 == 0) goto LAB_420d9208;
LAB_420d91b4:
      uVar8 = 0;
LAB_420d90e4:
      puVar4 = puVar6 + param_3 * 2;
      puVar1 = auStack_ac + uVar3 * 2;
      puVar2 = puVar6;
      do {
        puVar6 = puVar2 + 1;
        puVar1 = puVar1 + 1;
        *puVar1 = *puVar2;
        puVar2 = puVar6;
      } while (puVar4 != puVar6);
      if (uVar8 != 0) goto LAB_420d9102;
    }
    else {
      if (0x20 < uVar8) {
        return 2;
      }
      if (uVar3 < 0x10) {
        if (uVar8 < 0x11) {
          uVar8 = *param_1;
          if (-1 < (int)(uVar8 << 0x1f)) goto LAB_420d9244;
          if (param_4 != 5) goto LAB_420d9236;
          *param_1 = uVar8 & 0xfffffffe | 2;
          FUN_420d92c0(param_1 + 0x12);
          FUN_420d92c0(auStack_ac + 1);
LAB_420d9256:
          puVar6 = (undefined4 *)param_1[0xe];
          if (param_3 == 0) {
            FUN_420d92b8(auStack_ac + 1);
            return 0;
          }
          goto LAB_420d91b4;
        }
        if (param_4 != 5) {
          return 2;
        }
        uVar5 = *param_1;
        param_3 = uVar8 - 0x10;
        if ((int)(uVar5 << 0x1f) < 0) {
          *param_1 = uVar5 & 0xfffffffe | 2;
          FUN_420d92c0(param_1 + 0x12);
          uVar5 = *param_1;
        }
        if ((int)(uVar5 << 0x1d) < 0) goto LAB_420d921e;
LAB_420d91e6:
        FUN_420d92c0(auStack_ac + 1);
        uVar8 = param_3;
      }
      else {
        if (param_4 != 5 && param_3 != 0) {
          return 2;
        }
        if (param_3 == 0) {
LAB_420d9214:
          puVar6 = (undefined4 *)param_1[0xe];
          if (param_3 == 0) {
            return 0;
          }
          goto LAB_420d91b4;
        }
        uVar5 = *param_1;
        uVar8 = param_3;
        if ((int)(uVar5 << 0x1d) < 0) {
LAB_420d921e:
          *param_1 = uVar5 & 0xfffffffb;
          FUN_420d92d0(param_1 + 0x34);
          uVar8 = param_3;
          if (uVar3 < 0x10) goto LAB_420d91e6;
        }
      }
      param_3 = 0x10 - uVar3;
      FUN_420d92d0(local_128);
      puVar6 = (undefined4 *)param_1[0xe];
      if (0 < (int)param_3) goto LAB_420d90e4;
LAB_420d9102:
      uVar5 = uVar3;
      if (uVar3 < 0x10) {
        uVar5 = 0x10;
      }
      puVar1 = auStack_1ac + uVar5 * 2;
      puVar2 = puVar6;
      do {
        puVar7 = puVar2 + 1;
        puVar1 = puVar1 + 1;
        *puVar1 = *puVar2;
        puVar2 = puVar7;
        puVar4 = puVar6 + uVar8 * 2;
      } while (puVar6 + uVar8 * 2 != puVar7);
    }
    puVar6 = puVar4;
    if (param_4 != 1) {
      param_1[0xe] = (uint)puVar6;
      if (uVar3 < 0x10) {
        FUN_420d92b8(auStack_ac + 1);
      }
      if (uVar8 == 0) {
        return 0;
      }
      FUN_420d92c8(local_128);
      return 0;
    }
LAB_420d9208:
    param_1[0xe] = (uint)(puVar6 + 1);
    FUN_420d92a8(auStack_ac + 1);
    return 0;
  case 3:
    if (param_4 == 3) {
      uVar3 = param_3 & 0xffff;
      if ((param_3 >> 0x10) + (param_3 & 0xffff) < 0x11) {
        if ((int)(*param_1 << 0x1c) < 0) {
          *param_1 = *param_1 & 0xfffffff7;
          FUN_420d931c(param_1 + 0x54);
        }
        puVar6 = auStack_ac + 1;
        FUN_420d931c(puVar6);
        puVar1 = puVar6 + (param_3 >> 0x10) * 2;
        uVar8 = param_1[0xe];
        if (uVar3 != 0) {
          puVar2 = puVar1;
          do {
            puVar4 = puVar2 + 1;
            *puVar2 = *(undefined4 *)((int)puVar2 + (uVar8 - (int)puVar1));
            puVar2 = puVar4;
          } while (puVar4 != puVar1 + uVar3 * 2);
          uVar8 = uVar8 + uVar3 * 8;
        }
        param_1[0xe] = uVar8;
        FUN_420d92d8(puVar6);
        return 0;
      }
    }
    break;
  case 4:
    bVar11 = param_3 == 0x10;
    if (param_3 < 0x11) {
      bVar11 = param_4 == 0;
    }
    if (bVar11) {
      if ((int)(*param_1 << 0x1b) < 0) {
        *param_1 = *param_1 & 0xffffffef;
        FUN_420d9374(param_1 + 0x74);
      }
      puVar6 = auStack_ac + 1;
      FUN_420d9374(puVar6);
      uVar3 = 0;
      puVar1 = (undefined4 *)param_1[0xe];
      do {
        puVar2 = puVar1;
        if ((1 << (uVar3 & 0xff) & param_3) != 0) {
          puVar2 = puVar1 + 1;
          puVar6[uVar3] = *puVar1;
        }
        uVar3 = uVar3 + 1;
        puVar1 = puVar2;
      } while (uVar3 != 4);
      param_1[0xe] = (uint)puVar2;
      FUN_420d9360(puVar6);
      return 0;
    }
  }
  return 2;
}

undefined8 FUN_420d9290(undefined8 *param_1)

{
  *(undefined4 *)(*(int *)((int)param_1 + 0x34) + -4) = *(undefined4 *)((int)param_1 + 0x3c);
  return *param_1;
}

undefined4 FUN_420d92a8(undefined8 *param_1)

{
  return (int)*param_1;
}

void FUN_420d92b0(undefined8 *param_1)

{
  undefined8 in_d0;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;

  *param_1 = in_d0;
  param_1[1] = in_d1;
  param_1[2] = in_d2;
  param_1[3] = in_d3;
  param_1[4] = in_d4;
  param_1[5] = in_d5;
  param_1[6] = in_d6;
  param_1[7] = in_d7;
  param_1[8] = unaff_d8;
  param_1[9] = unaff_d9;
  param_1[10] = unaff_d10;
  param_1[0xb] = unaff_d11;
  param_1[0xc] = unaff_d12;
  param_1[0xd] = unaff_d13;
  param_1[0xe] = unaff_d14;
  param_1[0xf] = unaff_d15;
  return;
}

undefined4 FUN_420d92b8(undefined8 *param_1)

{
  return (int)*param_1;
}

void FUN_420d92c0(undefined8 *param_1)

{
  undefined8 in_d0;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;

  *param_1 = in_d0;
  param_1[1] = in_d1;
  param_1[2] = in_d2;
  param_1[3] = in_d3;
  param_1[4] = in_d4;
  param_1[5] = in_d5;
  param_1[6] = in_d6;
  param_1[7] = in_d7;
  param_1[8] = unaff_d8;
  param_1[9] = unaff_d9;
  param_1[10] = unaff_d10;
  param_1[0xb] = unaff_d11;
  param_1[0xc] = unaff_d12;
  param_1[0xd] = unaff_d13;
  param_1[0xe] = unaff_d14;
  param_1[0xf] = unaff_d15;
  return;
}

void FUN_420d92c8(void)

{
  return;
}

void FUN_420d92d0(undefined8 *param_1)

{
  undefined8 in_d16;
  undefined8 in_d17;
  undefined8 in_d18;
  undefined8 in_d19;
  undefined8 in_d20;
  undefined8 in_d21;
  undefined8 in_d22;
  undefined8 in_d23;
  undefined8 in_d24;
  undefined8 in_d25;
  undefined8 in_d26;
  undefined8 in_d27;
  undefined8 in_d28;
  undefined8 in_d29;
  undefined8 in_d30;
  undefined8 in_d31;

  *param_1 = in_d16;
  param_1[1] = in_d17;
  param_1[2] = in_d18;
  param_1[3] = in_d19;
  param_1[4] = in_d20;
  param_1[5] = in_d21;
  param_1[6] = in_d22;
  param_1[7] = in_d23;
  param_1[8] = in_d24;
  param_1[9] = in_d25;
  param_1[10] = in_d26;
  param_1[0xb] = in_d27;
  param_1[0xc] = in_d28;
  param_1[0xd] = in_d29;
  param_1[0xe] = in_d30;
  param_1[0xf] = in_d31;
  return;
}

int FUN_420d92d8(int param_1)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr11;
  undefined4 in_cr12;
  undefined4 in_cr13;
  undefined4 in_cr14;
  undefined4 in_cr15;

  coprocessor_loadlong(1,in_cr0,param_1);
  coprocessor_loadlong(1,in_cr1,param_1 + 8);
  coprocessor_loadlong(1,in_cr2,param_1 + 0x10);
  coprocessor_loadlong(1,in_cr3,param_1 + 0x18);
  coprocessor_loadlong(1,in_cr4,param_1 + 0x20);
  coprocessor_loadlong(1,in_cr5,param_1 + 0x28);
  coprocessor_loadlong(1,in_cr6,param_1 + 0x30);
  coprocessor_loadlong(1,in_cr7,param_1 + 0x38);
  coprocessor_loadlong(1,in_cr8,param_1 + 0x40);
  coprocessor_loadlong(1,in_cr9,param_1 + 0x48);
  coprocessor_loadlong(1,in_cr10,param_1 + 0x50);
  coprocessor_loadlong(1,in_cr11,param_1 + 0x58);
  coprocessor_loadlong(1,in_cr12,param_1 + 0x60);
  coprocessor_loadlong(1,in_cr13,param_1 + 0x68);
  coprocessor_loadlong(1,in_cr14,param_1 + 0x70);
  coprocessor_loadlong(1,in_cr15,param_1 + 0x78);
  return param_1 + 0x80;
}

int FUN_420d931c(int param_1)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr11;
  undefined4 in_cr12;
  undefined4 in_cr13;
  undefined4 in_cr14;
  undefined4 in_cr15;

  coprocessor_storelong(1,in_cr0,param_1);
  coprocessor_storelong(1,in_cr1,param_1 + 8);
  coprocessor_storelong(1,in_cr2,param_1 + 0x10);
  coprocessor_storelong(1,in_cr3,param_1 + 0x18);
  coprocessor_storelong(1,in_cr4,param_1 + 0x20);
  coprocessor_storelong(1,in_cr5,param_1 + 0x28);
  coprocessor_storelong(1,in_cr6,param_1 + 0x30);
  coprocessor_storelong(1,in_cr7,param_1 + 0x38);
  coprocessor_storelong(1,in_cr8,param_1 + 0x40);
  coprocessor_storelong(1,in_cr9,param_1 + 0x48);
  coprocessor_storelong(1,in_cr10,param_1 + 0x50);
  coprocessor_storelong(1,in_cr11,param_1 + 0x58);
  coprocessor_storelong(1,in_cr12,param_1 + 0x60);
  coprocessor_storelong(1,in_cr13,param_1 + 0x68);
  coprocessor_storelong(1,in_cr14,param_1 + 0x70);
  coprocessor_storelong(1,in_cr15,param_1 + 0x78);
  return param_1 + 0x80;
}

int FUN_420d9360(int param_1)

{
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr11;

  coprocessor_load(1,in_cr8,param_1);
  coprocessor_load(1,in_cr9,param_1 + 4);
  coprocessor_load(1,in_cr10,param_1 + 8);
  coprocessor_load(1,in_cr11,param_1 + 0xc);
  return param_1 + 0x10;
}

int FUN_420d9374(int param_1)

{
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr11;

  coprocessor_store(1,in_cr8,param_1);
  coprocessor_store(1,in_cr9,param_1 + 4);
  coprocessor_store(1,in_cr10,param_1 + 8);
  coprocessor_store(1,in_cr11,param_1 + 0xc);
  return param_1 + 0x10;
}

void _Unwind_RaiseException
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;

  uStack_44 = 0;
  uStack_40 = param_1;
  uStack_3c = param_2;
  uStack_38 = param_3;
  uStack_34 = param_4;
  FUN_420d8adc(param_1,&uStack_44,param_3,0,param_3);
  return;
}

void _Unwind_Resume(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;

  uStack_44 = 0;
  uStack_40 = param_1;
  uStack_3c = param_2;
  uStack_38 = param_3;
  uStack_34 = param_4;
  FUN_420d8b58(param_1,&uStack_44,param_3,0,param_3);
  return;
}

void _Unwind_Resume_or_Rethrow
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;

  uStack_44 = 0;
  uStack_40 = param_1;
  uStack_3c = param_2;
  uStack_38 = param_3;
  uStack_34 = param_4;
  FUN_420d8b9c(param_1,&uStack_44,param_3,0,param_3);
  return;
}

void _Unwind_ForcedUnwind(void)

{
  FUN_420d8b44();
  return;
}

void _Unwind_Backtrace(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;

  uStack_44 = 0;
  uStack_40 = param_1;
  uStack_3c = param_2;
  uStack_38 = param_3;
  uStack_34 = param_4;
  FUN_420d8c64(param_1,param_2,&uStack_44,0,param_3);
  return;
}

uint FUN_420d943c(uint *param_1)

{
  uint uVar1;
  uint *puVar2;

  if ((char)param_1[2] != '\0') {
    uVar1 = *param_1;
    *(char *)(param_1 + 2) = (char)param_1[2] + -1;
    *param_1 = uVar1 << 8;
    return uVar1 >> 0x18;
  }
  if (*(char *)((int)param_1 + 9) == '\0') {
    return 0xb0;
  }
  puVar2 = (uint *)param_1[1];
  *(char *)((int)param_1 + 9) = *(char *)((int)param_1 + 9) + -1;
  param_1[1] = (uint)(puVar2 + 1);
  uVar1 = *puVar2;
  *(undefined1 *)(param_1 + 2) = 3;
  *param_1 = uVar1 << 8;
  return uVar1 >> 0x18;
}

undefined4 FUN_420d9474(undefined4 param_1)

{
  undefined4 local_c [2];

  _Unwind_VRS_Get(param_1,0,0xc,0,local_c);
  return local_c[0];
}

undefined4 thunk_FUN_420d9474(undefined4 param_1)

{
  undefined4 auStack_c [2];

  _Unwind_VRS_Get(param_1,0,0xc,0,auStack_c);
  return auStack_c[0];
}

undefined4 FUN_420d9494(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  bool bVar6;
  int local_24 [2];

  bVar6 = false;
LAB_420d94a2:
  do {
    while( true ) {
      while( true ) {
        while( true ) {
          uVar2 = FUN_420d943c(param_2);
          if (uVar2 == 0xb0) {
            if (bVar6) {
              return 0;
            }
            _Unwind_VRS_Get(param_1,0,0xe,0,local_24);
            _Unwind_VRS_Set(param_1,0,0xf,0,local_24);
            return 0;
          }
          if ((int)(uVar2 << 0x18) < 0) break;
          _Unwind_VRS_Get(param_1,0,0xd,0,local_24);
          iVar3 = (uVar2 & 0x3f) * 4 + 4;
          if ((int)(uVar2 << 0x19) < 0) {
            iVar3 = -iVar3;
          }
          local_24[0] = local_24[0] + iVar3;
          _Unwind_VRS_Set(param_1,0,0xd,0,local_24);
        }
        uVar4 = uVar2 & 0xf0;
        if (uVar4 != 0x80) break;
        uVar4 = FUN_420d943c(param_2);
        uVar4 = uVar4 | uVar2 << 8;
        if (uVar4 == 0x8000) {
          return 9;
        }
        uVar4 = uVar4 << 4;
        iVar3 = _Unwind_VRS_Pop(param_1,0,uVar4 & 0xffff);
        if (iVar3 != 0) {
          return 9;
        }
        if ((uVar4 & 0x8000) != 0) {
          bVar6 = true;
        }
      }
      if (uVar4 != 0x90) break;
      if ((uVar2 & 0xd) == 0xd) {
        return 9;
      }
      _Unwind_VRS_Get(param_1,0,uVar2 & 0xf,0,local_24);
      _Unwind_VRS_Set(param_1,0,0xd,0,local_24);
    }
    if (uVar4 == 0xa0) {
      uVar4 = 0xff0 >> (~uVar2 & 7) & 0xff0;
      if ((int)(uVar2 << 0x1c) < 0) {
        uVar4 = uVar4 | 0x4000;
      }
      iVar3 = _Unwind_VRS_Pop(param_1,0,uVar4);
    }
    else if (uVar4 == 0xb0) {
      if (uVar2 == 0xb1) {
        uVar2 = FUN_420d943c(param_2);
        if (uVar2 == 0) {
          return 9;
        }
        uVar5 = 0;
        if ((uVar2 & 0xf0) != 0) {
          return 9;
        }
LAB_420d9654:
        iVar3 = _Unwind_VRS_Pop(param_1,uVar5,uVar2);
      }
      else {
        if (uVar2 == 0xb2) {
          _Unwind_VRS_Get(param_1,0,0xd,0,local_24);
          uVar4 = FUN_420d943c(param_2);
          uVar2 = 2;
          while ((int)(uVar4 << 0x18) < 0) {
            uVar1 = uVar2 & 0xff;
            uVar2 = uVar2 + 7;
            local_24[0] = ((uVar4 & 0x7f) << uVar1) + local_24[0];
            uVar4 = FUN_420d943c(param_2);
          }
          local_24[0] = ((uVar4 & 0x7f) << (uVar2 & 0xff)) + local_24[0] + 0x204;
          _Unwind_VRS_Set(param_1,0,0xd,0,local_24);
          goto LAB_420d94a2;
        }
        if (uVar2 == 0xb3) {
          uVar2 = FUN_420d943c(param_2);
          uVar5 = 1;
          goto LAB_420d9678;
        }
        if ((uVar2 & 0xfc) == 0xb4) {
          return 9;
        }
        uVar5 = 1;
LAB_420d94de:
        iVar3 = _Unwind_VRS_Pop(param_1,1,(uVar2 & 7) + 1 | 0x80000,uVar5);
      }
    }
    else {
      if (uVar4 != 0xc0) {
        if ((uVar2 & 0xf8) != 0xd0) {
          return 9;
        }
        uVar5 = 5;
        goto LAB_420d94de;
      }
      if (uVar2 == 0xc6) {
        uVar2 = FUN_420d943c(param_2);
        uVar5 = 3;
LAB_420d9678:
        uVar2 = (uVar2 & 0xf0) << 0xc | (uVar2 & 0xf) + 1;
        goto LAB_420d9654;
      }
      if (uVar2 == 199) {
        uVar2 = FUN_420d943c(param_2);
        if (uVar2 == 0) {
          return 9;
        }
        if ((uVar2 & 0xf0) != 0) {
          return 9;
        }
        iVar3 = _Unwind_VRS_Pop(param_1,4,uVar2);
      }
      else if ((uVar2 & 0xf8) == 0xc0) {
        iVar3 = _Unwind_VRS_Pop(param_1,3,(uVar2 & 0xf) + 1 | 0xa0000);
      }
      else if (uVar2 == 200) {
        uVar2 = FUN_420d943c(param_2);
        iVar3 = _Unwind_VRS_Pop(param_1,1,(uVar2 & 0xf) + 1 | ((uVar2 & 0xf0) + 0x10) * 0x1000,5);
      }
      else {
        if (uVar2 != 0xc9) {
          return 9;
        }
        uVar2 = FUN_420d943c(param_2);
        iVar3 = _Unwind_VRS_Pop(param_1,1,(uVar2 & 0xf) + 1 | (uVar2 & 0xf0) << 0xc,5);
      }
    }
    if (iVar3 != 0) {
      return 9;
    }
  } while( true );
}

void __gnu_unwind_frame(int param_1,undefined4 param_2)

{
  int iVar1;
  int local_1c;
  int iStack_18;
  undefined1 local_14;
  undefined1 local_13;

  iVar1 = *(int *)(param_1 + 0x4c);
  iStack_18 = iVar1 + 8;
  local_14 = 3;
  local_13 = *(undefined1 *)(iVar1 + 7);
  local_1c = *(int *)(iVar1 + 4) << 8;
  FUN_420d9494(param_2,&local_1c);
  return;
}

undefined4 _Unwind_GetRegionStart(void)

{
  int iVar1;

  iVar1 = thunk_FUN_420d9474();
  return *(undefined4 *)(iVar1 + 0x48);
}

int _Unwind_GetLanguageSpecificData(void)

{
  int iVar1;

  iVar1 = thunk_FUN_420d9474();
  return *(int *)(iVar1 + 0x4c) + (*(byte *)(*(int *)(iVar1 + 0x4c) + 7) + 2) * 4;
}

void FUN_420d97a4(byte *param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  uVar4 = 0;
  uVar3 = 0;
  do {
    bVar1 = *param_1;
    uVar2 = uVar3 & 0xff;
    uVar3 = uVar3 + 7;
    uVar4 = uVar4 | (bVar1 & 0x7f) << uVar2;
    param_1 = param_1 + 1;
  } while ((int)((uint)bVar1 << 0x18) < 0);
  *param_2 = uVar4;
  return;
}

void FUN_420d97c4(byte *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  uVar4 = 0;
  uVar2 = 0;
  do {
    uVar3 = (uint)*param_1;
    uVar1 = uVar2 & 0xff;
    uVar2 = uVar2 + 7;
    uVar4 = uVar4 | (uVar3 & 0x7f) << uVar1;
    param_1 = param_1 + 1;
  } while ((int)(uVar3 << 0x18) < 0);
  if ((uVar2 < 0x20) && ((int)(uVar3 << 0x19) < 0)) {
    uVar4 = uVar4 | -1 << (uVar2 & 0xff);
  }
  *param_2 = uVar4;
  return;
}

undefined4 FUN_420d97f4(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;

  if (param_1 == 0xff) {
    return 0;
  }
  uVar2 = param_1 & 0x70;
  if (uVar2 == 0x30) {
_Unwind_GetDataRelBase:

    abort();
  }
  if (uVar2 < 0x31) {
    if (uVar2 == 0x20) goto _Unwind_GetDataRelBase;
    if ((uVar2 < 0x21) && ((param_1 & 0x60) == 0)) {
      return 0;
    }
  }
  else {
    if (uVar2 == 0x40) {
      uVar1 = _Unwind_GetRegionStart(param_2,param_2,0x40,param_4);
      return uVar1;
    }
    if (uVar2 == 0x50) {
      return 0;
    }
  }

  abort();
}

ushort * FUN_420d98cc(undefined4 param_1,uint param_2,ushort *param_3,int *param_4)

{
  int *piVar1;
  ushort *puVar2;
  ushort *puVar3;
  int *local_1c [3];

  puVar3 = (ushort *)FUN_420d97f4(param_2,param_1);
  if (param_2 == 0x50) {
    piVar1 = (int *)((int)param_3 + 3U & 0xfffffffc);
    *param_4 = *piVar1;
    return (ushort *)(piVar1 + 1);
  }
  switch(param_2 & 0xf) {
  case 0:
  case 3:
  case 0xb:
    puVar2 = param_3 + 2;
    local_1c[0] = *(int **)param_3;
    break;
  case 1:
    puVar2 = (ushort *)FUN_420d97a4(param_3,local_1c);
    break;
  case 2:
    puVar2 = param_3 + 1;
    local_1c[0] = (int *)(uint)*param_3;
    break;
  case 4:
  case 0xc:
    puVar2 = param_3 + 4;
    local_1c[0] = *(int **)param_3;
    break;
  default:

    abort();
  case 9:
    puVar2 = (ushort *)FUN_420d97c4(param_3,local_1c);
    break;
  case 10:
    puVar2 = param_3 + 1;
    local_1c[0] = (int *)(int)(short)*param_3;
  }
  if (local_1c[0] != (int *)0x0) {
    if ((param_2 & 0x70) == 0x10) {
      puVar3 = param_3;
    }
    local_1c[0] = (int *)((int)local_1c[0] + (int)puVar3);
    if ((int)(param_2 << 0x18) < 0) {
      local_1c[0] = (int *)*local_1c[0];
    }
  }
  *param_4 = (int)local_1c[0];
  return puVar2;
}

void FUN_420d98ec(int param_1,char *param_2,undefined4 *param_3)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  undefined8 uVar5;
  int local_14;

  uVar2 = 0;
  if (param_1 != 0) {
    uVar2 = _Unwind_GetRegionStart();
  }
  *param_3 = uVar2;
  pcVar3 = param_2 + 1;
  if (*param_2 == -1) {
    param_3[1] = uVar2;
  }
  else {
    pcVar3 = (char *)FUN_420d98cc(param_1,*param_2,pcVar3,param_3 + 1);
  }
  cVar1 = *pcVar3;
  uVar5 = CONCAT44(&local_14,pcVar3 + 1);
  *(char *)(param_3 + 5) = cVar1;
  if (cVar1 == -1) {
    param_3[3] = 0;
  }
  else {
    uVar5 = FUN_420d97a4(pcVar3 + 1,&local_14);
    param_3[3] = (int)uVar5 + local_14;
  }
  *(undefined1 *)((int)param_3 + 0x15) = *(undefined1 *)uVar5;
  iVar4 = FUN_420d97a4((undefined1 *)uVar5 + 1,(int)((ulonglong)uVar5 >> 0x20));
  param_3[4] = local_14 + iVar4;
  return;
}

void FUN_420d994c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_c;

  local_c = param_3;
  _Unwind_VRS_Set(param_1,0,param_2,0,&local_c);
  return;
}

undefined4 FUN_420d9968(undefined4 param_1)

{
  undefined4 local_c [2];

  _Unwind_VRS_Get(param_1,0,0xf,0,local_c);
  return local_c[0];
}

undefined4 __gcc_personality_v0(uint param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int local_48;
  int local_44;
  int local_40;
  undefined1 auStack_3c [4];
  int local_38;
  int local_34;
  uint local_28;
  undefined1 local_23;

  if ((param_1 & 3) == 1) {
    FUN_420d994c(param_3,0xc,param_2);
    iVar1 = _Unwind_GetLanguageSpecificData(param_3);
    if (iVar1 != 0) {
      uVar2 = FUN_420d98ec(param_3,iVar1,&local_38);
      uVar3 = FUN_420d9968(param_3);
      uVar3 = (uVar3 & 0xfffffffe) - 1;
      if (uVar2 < local_28) {
        while( true ) {
          uVar4 = FUN_420d98cc(0,local_23,uVar2,&local_48);
          uVar4 = FUN_420d98cc(0,local_23,uVar4,&local_44);
          uVar4 = FUN_420d98cc(0,local_23,uVar4,&local_40);
          uVar2 = FUN_420d97a4(uVar4,auStack_3c);
          if (uVar3 < (uint)(local_38 + local_48)) break;
          if (uVar3 < (uint)(local_38 + local_48 + local_44)) {
            if ((local_40 != 0) && (local_40 + local_34 != 0)) {
              FUN_420d994c(param_3,0,param_2);
              FUN_420d994c(param_3,1,0);
              uVar2 = FUN_420d9968(param_3);
              FUN_420d994c(param_3,0xf,uVar2 & 1 | local_40 + local_34);
              return 7;
            }
            break;
          }
          if (local_28 <= uVar2) break;
        }
      }
    }
  }
  iVar1 = __gnu_unwind_frame(param_2,param_3);
  if (iVar1 == 0) {
    return 8;
  }
  return 9;
}

undefined4 FUN_420d9a78(void)

{
  return 1;
}

void * pthread_getspecific(pthread_key_t __key)

{
  void *pvVar1;

  pvVar1 = pthread_getspecific(__key);
  return pvVar1;
}

int pthread_setspecific(pthread_key_t __key,void *__pointer)

{
  int iVar1;

  iVar1 = pthread_setspecific(__key,__pointer);
  return iVar1;
}

void FUN_420d9a98(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  iVar3 = *param_1;
  if (iVar3 != 0) {
    iVar1 = 0;
    piVar2 = param_1;
    do {
      piVar2 = piVar2 + 1;
      iVar1 = iVar1 + 1;
      if (*piVar2 != 0) {
        free(*(void **)(*piVar2 + -4));
      }
    } while (iVar3 != iVar1);
  }
  free(param_1);
  return;
}

void * FUN_420d9ac4(size_t *param_1)

{
  void *pvVar1;
  void *pvVar2;
  void *__s;
  uint uVar3;
  size_t __n;

  uVar3 = param_1[1];
  __n = *param_1;
  if (uVar3 < 5) {
    pvVar1 = malloc(__n + 4);
    if (pvVar1 == (void *)0x0) {
LAB_420d9b1a:

      abort();
    }
    pvVar2 = (void *)param_1[3];
    __s = (void *)((int)pvVar1 + 4);
    *(void **)pvVar1 = pvVar1;
  }
  else {
    pvVar2 = malloc(uVar3 + __n + 3);
    if (pvVar2 == (void *)0x0) goto LAB_420d9b1a;
    __s = (void *)(uVar3 + 3 + (int)pvVar2 & -uVar3);
    *(void **)((int)__s + -4) = pvVar2;
    pvVar2 = (void *)param_1[3];
  }
  if (pvVar2 == (void *)0x0) {
    pvVar2 = memset(__s,0,__n);
    return pvVar2;
  }
  pvVar2 = memcpy(__s,pvVar2,__n);
  return pvVar2;
}

void FUN_420d9b20(void)

{
  int iVar1;

  iVar1 = FUN_420d9a78();
  if (iVar1 == 0) {
    return;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_420eb110);
  return;
}

void FUN_420d9b3c(void)

{
  int iVar1;

  iVar1 = FUN_420d9a78();
  if (iVar1 == 0) {
    return;
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_420eb110);
  return;
}

int FUN_420d9b80(void)

{
  int iVar1;

  iVar1 = FUN_420d9a78();
  if (iVar1 == 0) {
    return -1;
  }
  iVar1 = pthread_once((pthread_once_t *)0x420eb12c,(__init_routine *)&UNK_420d9b71);
  return iVar1;
}

void __emutls_get_address(int param_1)

{
  int iVar1;
  uint *__pointer;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  iVar1 = FUN_420d9a78();
  if (iVar1 == 0) {
    if (*(int *)(param_1 + 8) == 0) {
      uVar2 = FUN_420d9ac4(param_1);
      *(undefined4 *)(param_1 + 8) = uVar2;
    }
  }
  else {
    uVar4 = *(uint *)(param_1 + 8);
    DataMemoryBarrier(0x1b);
    if (uVar4 == 0) {
      FUN_420d9b80();
      FUN_420d9b3c();
      uVar4 = *(uint *)(param_1 + 8);
      if (uVar4 == 0) {
        uVar4 = DAT_420eb130 + 1;
        DataMemoryBarrier(0x1b);
        DAT_420eb130 = uVar4;
        *(uint *)(param_1 + 8) = uVar4;
      }
      FUN_420d9b20();
    }
    __pointer = pthread_getspecific(DAT_420eb128);
    if (__pointer == (uint *)0x0) {
      __pointer = calloc(uVar4 + 0x21,4);
      if (__pointer == (uint *)0x0) {
LAB_420d9c76:

        abort();
      }
      *__pointer = uVar4 + 0x20;
      pthread_setspecific(DAT_420eb128,__pointer);
    }
    else {
      uVar3 = *__pointer;
      if (uVar3 < uVar4) {
        uVar5 = uVar3 << 1;
        if (uVar3 * 2 < uVar4) {
          uVar5 = uVar4 + 0x20;
        }
        __pointer = realloc(__pointer,(uVar5 + 1) * 4);
        if (__pointer == (uint *)0x0) goto LAB_420d9c76;
        *__pointer = uVar5;
        memset(__pointer + uVar3 + 1,0,(uVar5 - uVar3) * 4);
        pthread_setspecific(DAT_420eb128,__pointer);
      }
    }
    if (__pointer[uVar4] == 0) {
      uVar3 = FUN_420d9ac4(param_1);
      __pointer[uVar4] = uVar3;
    }
  }
  return;
}

void __emutls_register_common(uint *param_1,uint param_2,uint param_3,uint param_4)

{
  if (*param_1 < param_2) {
    *param_1 = param_2;
    param_1[3] = 0;
  }
  if (param_1[1] < param_3) {
    param_1[1] = param_3;
  }
  if ((param_4 != 0) && (*param_1 == param_2)) {
    param_1[3] = param_4;
  }
  return;
}

void _DT_FINI(void)

{
  return;
}
