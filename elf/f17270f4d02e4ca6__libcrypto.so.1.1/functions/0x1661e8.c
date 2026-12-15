// 功能：实现 X509v3_addr_is_canonical：检查条件或比较数据并返回判断结果；调用 OPENSSL_sk_num、OPENSSL_sk_value、memcmp、X509v3_addr_get_afi、FUN_00165450，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：X509v3_addr_is_canonical
// 地址：0x1661e8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 X509v3_addr_is_canonical(int param_1)

{
  char *__s2;
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  size_t sVar8;
  size_t sVar9;
  size_t sVar10;
  undefined8 uVar11;
  int local_b4;
  undefined1 auStack_68 [16];
  char acStack_58 [32];
  undefined1 auStack_38 [20];

  if (param_1 == 0) {
    return 1;
  }
  iVar5 = 0;
  while( true ) {
    iVar2 = OPENSSL_sk_num(param_1);
    iVar7 = iVar5 + 1;
    if (iVar2 + -1 <= iVar5) break;
    piVar3 = (int *)OPENSSL_sk_value(param_1);
    puVar4 = (undefined4 *)OPENSSL_sk_value(param_1,iVar7);
    sVar9 = *(size_t *)*piVar3;
    sVar10 = *(size_t *)*puVar4;
    sVar8 = sVar9;
    if ((int)sVar10 <= (int)sVar9) {
      sVar8 = sVar10;
    }
    iVar2 = memcmp((void *)((size_t *)*piVar3)[2],(void *)((size_t *)*puVar4)[2],sVar8);
    iVar5 = iVar7;
    if (iVar2 == 0) {
      if (-1 < (int)(sVar9 - sVar10)) {
        return 0;
      }
    }
    else if (-1 < iVar2) {
      return 0;
    }
  }
  local_b4 = 0;
  do {
    iVar5 = OPENSSL_sk_num(param_1,iVar5);
    if (iVar5 <= local_b4) {
      return 1;
    }
    iVar2 = OPENSSL_sk_value(param_1,local_b4);
    uVar11 = X509v3_addr_get_afi();
    iVar5 = (int)((ulonglong)uVar11 >> 0x20);
    if ((int)uVar11 == 1) {
      sVar8 = 4;
    }
    else if ((int)uVar11 == 2) {
      sVar8 = 0x10;
    }
    else {
      sVar8 = 0;
    }
    if (iVar2 == 0) {
      return 0;
    }
    piVar3 = *(int **)(iVar2 + 4);
    if (piVar3 == (int *)0x0) {
      return 0;
    }
    if (*piVar3 != 0) {
      if (*piVar3 != 1) {
        return 0;
      }
      iVar2 = piVar3[1];
      iVar5 = OPENSSL_sk_num(iVar2);
      if (iVar5 == 0) {
        return 0;
      }
      iVar5 = 0;
      while (iVar7 = OPENSSL_sk_num(iVar2), iVar5 < iVar7 + -1) {
        piVar3 = (int *)OPENSSL_sk_value(iVar2,iVar5);
        iVar5 = iVar5 + 1;
        uVar6 = OPENSSL_sk_value(iVar2,iVar5);
        iVar7 = FUN_00165450(piVar3,auStack_68,acStack_58,sVar8);
        if (iVar7 == 0) {
          return 0;
        }
        __s2 = acStack_58 + 0x10;
        iVar7 = FUN_00165450(uVar6,__s2,auStack_38,sVar8);
        if (iVar7 == 0) {
          return 0;
        }
        iVar7 = memcmp(auStack_68,__s2,sVar8);
        if (-1 < iVar7) {
          return 0;
        }
        iVar7 = memcmp(auStack_68,acStack_58,sVar8);
        if (0 < iVar7) {
          return 0;
        }
        iVar7 = memcmp(__s2,auStack_38,sVar8);
        if (0 < iVar7) {
          return 0;
        }
        if (sVar8 == 0) {
          return 0;
        }
        cVar1 = acStack_58[sVar8 + 0xf];
        acStack_58[sVar8 + 0xf] = cVar1 + -1;
        if ((((((((((cVar1 == '\0') && (sVar8 != 1)) &&
                  (cVar1 = acStack_58[sVar8 + 0xe], acStack_58[sVar8 + 0xe] = cVar1 + -1,
                  cVar1 == '\0')) &&
                 ((sVar8 != 2 &&
                  (cVar1 = acStack_58[sVar8 + 0xd], acStack_58[sVar8 + 0xd] = cVar1 + -1,
                  cVar1 == '\0')))) && (sVar8 != 3)) &&
               (((cVar1 = acStack_58[sVar8 + 0xc], acStack_58[sVar8 + 0xc] = cVar1 + -1,
                 cVar1 == '\0' && (sVar8 != 4)) &&
                ((cVar1 = acStack_58[sVar8 + 0xb], acStack_58[sVar8 + 0xb] = cVar1 + -1,
                 cVar1 == '\0' &&
                 (((sVar8 != 5 &&
                   (cVar1 = acStack_58[sVar8 + 10], acStack_58[sVar8 + 10] = cVar1 + -1,
                   cVar1 == '\0')) && (sVar8 != 6)))))))) &&
              ((cVar1 = acStack_58[sVar8 + 9], acStack_58[sVar8 + 9] = cVar1 + -1, cVar1 == '\0' &&
               (sVar8 != 7)))) &&
             ((cVar1 = acStack_58[sVar8 + 8], acStack_58[sVar8 + 8] = cVar1 + -1, cVar1 == '\0' &&
              (((sVar8 != 8 &&
                (cVar1 = acStack_58[sVar8 + 7], acStack_58[sVar8 + 7] = cVar1 + -1, cVar1 == '\0'))
               && ((sVar8 != 9 &&
                   (((cVar1 = acStack_58[sVar8 + 6], acStack_58[sVar8 + 6] = cVar1 + -1,
                     cVar1 == '\0' && (sVar8 != 10)) &&
                    (cVar1 = acStack_58[sVar8 + 5], acStack_58[sVar8 + 5] = cVar1 + -1,
                    cVar1 == '\0')))))))))) &&
            (((sVar8 != 0xb &&
              (cVar1 = acStack_58[sVar8 + 4], acStack_58[sVar8 + 4] = cVar1 + -1, cVar1 == '\0')) &&
             (sVar8 != 0xc)))) &&
           (((cVar1 = acStack_58[sVar8 + 3], acStack_58[sVar8 + 3] = cVar1 + -1, cVar1 == '\0' &&
             (sVar8 != 0xd)) &&
            ((cVar1 = acStack_58[sVar8 + 2], acStack_58[sVar8 + 2] = cVar1 + -1, cVar1 == '\0' &&
             (((sVar8 != 0xe &&
               (cVar1 = acStack_58[sVar8 + 1], acStack_58[sVar8 + 1] = cVar1 + -1, cVar1 == '\0'))
              && (sVar8 != 0xf)))))))) {
          acStack_58[sVar8] = acStack_58[sVar8] + -1;
        }
        iVar7 = memcmp(acStack_58,__s2,sVar8);
        if (-1 < iVar7) {
          return 0;
        }
        if ((*piVar3 == 1) && (iVar7 = FUN_00164f60(auStack_68,acStack_58,sVar8), -1 < iVar7)) {
          return 0;
        }
      }
      iVar5 = OPENSSL_sk_num(iVar2);
      uVar11 = OPENSSL_sk_value(iVar2,iVar5 + -1);
      iVar5 = (int)((ulonglong)uVar11 >> 0x20);
      piVar3 = (int *)uVar11;
      if ((piVar3 != (int *)0x0) && (*piVar3 == 1)) {
        iVar5 = FUN_00165450(piVar3,auStack_68,acStack_58,sVar8);
        if (iVar5 == 0) {
          return 0;
        }
        iVar5 = memcmp(auStack_68,acStack_58,sVar8);
        if (0 < iVar5) {
          return 0;
        }
        uVar11 = FUN_00164f60(auStack_68,acStack_58,sVar8);
        iVar5 = (int)((ulonglong)uVar11 >> 0x20);
        if (-1 < (int)uVar11) {
          return 0;
        }
      }
    }
    local_b4 = local_b4 + 1;
  } while( true );
}
