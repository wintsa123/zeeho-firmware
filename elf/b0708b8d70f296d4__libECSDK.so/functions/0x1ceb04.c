// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 __aeabi_uldivmod、strlen、CRYPTO_realloc、CRYPTO_malloc、memcpy，使用字符串 "0x"，并访问全局量 LAB_001cecce，根据条件分支处理。
// 名称：FUN_001ceb04
// 地址：0x1ceb04
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4
FUN_001ceb04(int *param_1,int *param_2,uint *param_3,uint *param_4,int param_5,int param_6,
            int param_7,int param_8,uint param_9,uint param_10)

{
  size_t sVar1;
  uint uVar2;
  void *pvVar3;
  undefined4 uVar4;
  int extraout_r2;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  char cVar9;
  uint uVar10;
  char *pcVar11;
  char *pcVar12;
  bool bVar13;
  longlong lVar14;
  char *local_6c;
  int local_54;
  int local_50;
  char local_44 [32];

  param_9 = param_9 & ~((int)param_9 >> 0x1f);
  if ((param_10 & 0x40) == 0) {
    if (param_6 < 0) {
      bVar13 = param_5 != 0;
      param_5 = -param_5;
      param_6 = -param_6 - (uint)bVar13;
      local_54 = 1;
      local_50 = 0x2d;
    }
    else if ((param_10 & 2) == 0) {
      if ((param_10 & 4) == 0) {
        local_54 = 0;
        local_50 = 0;
      }
      else {
        local_54 = 1;
        local_50 = 0x20;
      }
    }
    else {
      local_54 = 1;
      local_50 = 0x2b;
    }
  }
  else {
    local_54 = 0;
    local_50 = 0;
  }
  if ((param_10 & 8) == 0) {
    local_6c = "";
  }
  else if (param_7 == 8) {
    local_6c = "0";
  }
  else if (param_7 == 0x10) {
    local_6c = "0x";
  }
  else {
    local_6c = "";
  }
  pcVar12 = "0123456789ABCDEF";
  uVar10 = 0;
  pcVar11 = local_44;
  lVar14 = CONCAT44(param_6,param_5);
  if ((param_10 & 0x20) == 0) {
    pcVar12 = "0123456789abcdef";
    lVar14 = CONCAT44(param_6,param_5);
  }
  while( true ) {
    lVar14 = __aeabi_uldivmod((int)lVar14,(int)((ulonglong)lVar14 >> 0x20),param_7,param_7 >> 0x1f);
    uVar5 = uVar10 + 1;
    *pcVar11 = pcVar12[extraout_r2];
    if (lVar14 == 0 || 0x19 < (int)uVar5) break;
    uVar10 = uVar5;
    pcVar11 = pcVar11 + 1;
  }
  if (uVar5 != 0x1a) {
    uVar10 = uVar5;
  }
  local_44[uVar10] = '\0';
  sVar1 = strlen(local_6c);
  uVar6 = param_9 - uVar10 & ~((int)(param_9 - uVar10) >> 0x1f);
  uVar5 = uVar10;
  if ((int)uVar10 < (int)param_9) {
    uVar5 = param_9;
  }
  uVar2 = ((param_8 - uVar5) - local_54) - sVar1;
  uVar5 = uVar2 & ~((int)uVar2 >> 0x1f);
  if ((param_10 & 0x10) == 0) {
    if ((param_10 & 1) == 0) {
      if (0 < (int)uVar2) {
        do {
          uVar2 = *param_3;
          uVar8 = *param_4;
          if ((param_2 == (int *)0x0) || (uVar2 != uVar8)) {
LAB_001cecce:
            if (uVar2 < uVar8) {
              iVar7 = *param_1;
              uVar8 = uVar2 + 1;
              if (iVar7 == 0) goto LAB_001ced66;
LAB_001cecdc:
              *param_3 = uVar8;
              *(undefined1 *)(iVar7 + uVar2) = 0x20;
            }
          }
          else {
            if (0x7ffffbff < uVar2) goto LAB_001ced36;
            pvVar3 = (void *)*param_2;
            uVar2 = uVar2 + 0x400;
            *param_4 = uVar2;
            if (pvVar3 != (void *)0x0) {
              pvVar3 = CRYPTO_realloc(pvVar3,uVar2,"b_print.c",0x303);
              if (pvVar3 != (void *)0x0) {
                uVar2 = *param_3;
                uVar8 = *param_4;
                *param_2 = (int)pvVar3;
                goto LAB_001cecce;
              }
              goto LAB_001ced36;
            }
            pvVar3 = CRYPTO_malloc(uVar2,"b_print.c",0x2f9);
            *param_2 = (int)pvVar3;
            if (pvVar3 == (void *)0x0) goto LAB_001ced36;
            uVar2 = 0;
            if (*param_3 != 0) {
              memcpy(pvVar3,(void *)*param_1,*param_3);
              uVar2 = *param_3;
            }
            uVar8 = *param_4;
            *param_1 = 0;
            if (uVar2 < uVar8) {
              uVar8 = uVar2 + 1;
LAB_001ced66:
              iVar7 = *param_2;
              goto LAB_001cecdc;
            }
          }
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0);
        uVar5 = 0;
      }
    }
    else {
      uVar5 = -uVar5;
    }
  }
  else {
    if ((int)uVar6 < (int)uVar5) {
      uVar6 = uVar5;
    }
    uVar5 = 0;
  }
  if ((local_50 == 0) ||
     (iVar7 = FUN_001cea60(param_1,param_2,param_3,param_4,local_50), iVar7 != 0)) {
    cVar9 = *local_6c;
    if (cVar9 != '\0') {
      do {
        uVar2 = *param_3;
        uVar8 = *param_4;
        if ((param_2 == (int *)0x0) || (uVar8 != uVar2)) {
LAB_001cec5a:
          if (uVar2 < uVar8) {
            iVar7 = *param_1;
            uVar8 = uVar2 + 1;
            if (iVar7 == 0) goto LAB_001ced94;
LAB_001cec6a:
            *param_3 = uVar8;
            *(char *)(iVar7 + uVar2) = cVar9;
          }
        }
        else {
          if (0x7ffffbff < uVar2) goto LAB_001ced36;
          pvVar3 = (void *)*param_2;
          uVar2 = uVar2 + 0x400;
          *param_4 = uVar2;
          if (pvVar3 != (void *)0x0) {
            pvVar3 = CRYPTO_realloc(pvVar3,uVar2,"b_print.c",0x303);
            if (pvVar3 != (void *)0x0) {
              uVar2 = *param_3;
              uVar8 = *param_4;
              *param_2 = (int)pvVar3;
              goto LAB_001cec5a;
            }
            goto LAB_001ced36;
          }
          pvVar3 = CRYPTO_malloc(uVar2,"b_print.c",0x2f9);
          *param_2 = (int)pvVar3;
          if (pvVar3 == (void *)0x0) goto LAB_001ced36;
          uVar2 = 0;
          if (*param_3 != 0) {
            memcpy(pvVar3,(void *)*param_1,*param_3);
            uVar2 = *param_3;
          }
          uVar8 = *param_4;
          *param_1 = 0;
          if (uVar2 < uVar8) {
            uVar8 = uVar2 + 1;
LAB_001ced94:
            iVar7 = *param_2;
            goto LAB_001cec6a;
          }
        }
        local_6c = local_6c + 1;
        cVar9 = *local_6c;
      } while (cVar9 != '\0');
    }
    if (uVar6 != 0) {
      do {
        iVar7 = FUN_001cea60(param_1,param_2,param_3,param_4,0x30);
        if (iVar7 == 0) goto LAB_001ced36;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
    if (uVar10 != 0) {
      pcVar11 = local_44 + uVar10;
      do {
        pcVar11 = pcVar11 + -1;
        iVar7 = FUN_001cea60(param_1,param_2,param_3,param_4,*pcVar11);
        if (iVar7 == 0) goto LAB_001ced36;
      } while (pcVar11 != local_44);
    }
    for (; uVar5 != 0; uVar5 = uVar5 + 1) {
      iVar7 = FUN_001cea60(param_1,param_2,param_3,param_4,0x20);
      if (iVar7 == 0) goto LAB_001ced36;
    }
    uVar4 = 1;
  }
  else {
LAB_001ced36:
    uVar4 = 0;
  }
  return uVar4;
}
