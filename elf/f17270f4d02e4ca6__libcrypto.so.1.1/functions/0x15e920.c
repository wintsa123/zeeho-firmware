// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL_sk_num、OPENSSL_sk_value、X509_check_purpose、ERR_put_error、OPENSSL_sk_dup，使用字符串 "crypto/x509/x509_vfy.c"，并访问全局量 LAB_0015e96a，根据条件分支处理。
// 名称：FUN_0015e920
// 地址：0x15e920
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int FUN_0015e920(int param_1)

{
  int iVar1;
  X509 *pXVar2;
  int iVar3;
  X509 *pXVar4;
  X509_NAME *pXVar5;
  X509_NAME *name;
  X509_NAME_ENTRY *ne;
  ASN1_OBJECT *o;
  GENERAL_NAMES *a;
  int *piVar6;
  short *psVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  NAME_CONSTRAINTS *nc;
  bool bVar19;
  bool bVar20;
  uint local_4c;
  int local_48;
  int local_44;
  int local_3c;
  uint local_34;
  X509 *local_2c [2];

  iVar17 = *(int *)(param_1 + 0x80);
  iVar1 = OPENSSL_sk_num(*(undefined4 *)(param_1 + 0x50));
  pXVar2 = (X509 *)OPENSSL_sk_value(*(undefined4 *)(param_1 + 0x50),iVar1 + -1);
  X509_check_purpose(pXVar2,-1,0);
  if ((iVar1 != 1) || (*(int *)(param_1 + 0x4c) != 1)) {
    ERR_put_error(0xb,0x6a,0x44,"crypto/x509/x509_vfy.c",0xb3d);
    uVar11 = 1;
    goto LAB_0015e96a;
  }
  uVar15 = *(uint *)(param_1 + 8);
  uVar14 = pXVar2[1].references;
  uVar13 = uVar15;
  if (uVar15 != 0) {
    uVar13 = 1;
  }
  uVar8 = uVar15;
  local_34 = uVar15;
  if (((iVar17 != 0) && ((*(uint *)(iVar17 + 0x14) & 3) == 0)) &&
     ((*(uint *)(iVar17 + 0x14) & 0xc) != 0)) {
    if (uVar15 == 0) {
      bVar20 = false;
      goto LAB_0015e9ac;
    }
    uVar8 = OPENSSL_sk_dup(uVar15);
    if (uVar8 != 0) {
      uVar15 = 1;
      bVar20 = false;
      local_34 = 0;
      goto LAB_0015e9ac;
    }
LAB_0015f5a8:
    iVar1 = 0xb5b;
LAB_0015f5b0:
    ERR_put_error(0xb,0x6a,0x41,"crypto/x509/x509_vfy.c",iVar1);
    uVar11 = 0x11;
LAB_0015e96a:
    *(undefined4 *)(param_1 + 0x60) = uVar11;
    X509_get_pubkey_parameters((EVP_PKEY *)0x0,*(stack_st_X509 **)(param_1 + 0x50));
    return 0;
  }
  if (uVar15 == 0) {
    uVar13 = uVar13 | 2;
  }
  else {
    uVar8 = *(uint *)(*(int *)(param_1 + 0x10) + 0xc);
    if ((int)(uVar8 << 0x10) < 0) {
      uVar13 = uVar13 | 2;
      local_34 = 0;
    }
    else {
      local_34 = ((uVar8 ^ 0x100000) & 0x1fffff) >> 0x14;
    }
    uVar8 = OPENSSL_sk_dup(uVar15);
    if (uVar8 == 0) goto LAB_0015f5a8;
  }
  uVar15 = uVar13;
  bVar20 = true;
  if (iVar17 == 0) goto LAB_0015ea52;
LAB_0015e9ac:
  iVar1 = OPENSSL_sk_num(*(undefined4 *)(iVar17 + 4));
  if ((iVar1 < 1) || (iVar1 = *(int *)(iVar17 + 8), iVar1 == 0)) goto LAB_0015ea52;
  if (uVar8 == 0) {
    uVar8 = OPENSSL_sk_new_null();
    if (uVar8 == 0) {
      iVar1 = 0xb6c;
      goto LAB_0015f5b0;
    }
    iVar1 = *(int *)(iVar17 + 8);
  }
  iVar9 = 0;
  while( true ) {
    iVar1 = OPENSSL_sk_num(iVar1);
    if (iVar1 <= iVar9) break;
    uVar11 = OPENSSL_sk_value(*(undefined4 *)(iVar17 + 8),iVar9);
    iVar1 = OPENSSL_sk_push(uVar8,uVar11);
    if (iVar1 == 0) {
      OPENSSL_sk_free(uVar8);
      ERR_put_error(0xb,0x6a,0x41,"crypto/x509/x509_vfy.c",0xb73);
      *(undefined4 *)(param_1 + 0x60) = 0x11;
      X509_get_pubkey_parameters((EVP_PKEY *)0x0,*(stack_st_X509 **)(param_1 + 0x50));
      return 0;
    }
    iVar1 = *(int *)(iVar17 + 8);
    iVar9 = iVar9 + 1;
  }
LAB_0015ea52:
  iVar1 = *(int *)(param_1 + 0x10);
  iVar9 = *(int *)(iVar1 + 0x18);
  if (iVar9 < 0x40000000) {
    iVar1 = iVar9 + 1;
    iVar10 = iVar9;
    local_44 = iVar1;
  }
  else {
    local_44 = 0x40000000;
    iVar10 = 0x3fffffff;
  }
  if (0x3fffffff < iVar9) {
    *(int *)(iVar1 + 0x18) = iVar10;
  }
  local_4c = (uVar14 & 0x3fff) >> 0xd;
  if (uVar15 != 0) {
    local_48 = 0;
LAB_0015ea7e:
    local_3c = 3;
LAB_0015ea82:
    do {
      local_2c[0] = (X509 *)0x0;
      if ((int)(uVar15 << 0x1e) < 0) goto LAB_0015eb18;
LAB_0015ea8a:
      if ((int)(uVar15 << 0x1f) < 0) {
LAB_0015ea8e:
        iVar1 = OPENSSL_sk_num(*(undefined4 *)(param_1 + 0x50));
        if (iVar1 != *(int *)(param_1 + 0x4c)) {
          ERR_put_error(0xb,0x6a,0x44,"crypto/x509/x509_vfy.c",0xc3d);
          *(undefined4 *)(param_1 + 0x60) = 1;
LAB_0015eab6:
          OPENSSL_sk_free(uVar8);
          OPENSSL_sk_num(*(undefined4 *)(param_1 + 0x50));
          goto LAB_0015eac2;
        }
        uVar11 = OPENSSL_sk_value(*(undefined4 *)(param_1 + 0x50),iVar1 + -1);
        uVar13 = local_4c ^ 1;
        if (local_44 < iVar1) {
          uVar13 = 0;
        }
        if (uVar13 != 0) {
          iVar1 = 0;
          pXVar2 = (X509 *)0x0;
          do {
            do {
              iVar9 = OPENSSL_sk_num(uVar8);
              iVar10 = iVar1 + 1;
              pXVar4 = pXVar2;
              if (iVar9 <= iVar1) goto LAB_0015eee6;
              pXVar4 = (X509 *)OPENSSL_sk_value(uVar8,iVar1);
              iVar9 = (**(code **)(param_1 + 0x24))(param_1,uVar11,pXVar4);
              iVar1 = iVar10;
            } while (iVar9 == 0);
            iVar9 = FUN_0015de10(param_1,pXVar4,0xffffffff);
            pXVar2 = pXVar4;
          } while (iVar9 == 0);
LAB_0015eee6:
          local_2c[0] = pXVar4;
          if (pXVar4 != (X509 *)0x0) {
            OPENSSL_sk_delete_ptr(uVar8,pXVar4);
            iVar1 = OPENSSL_sk_push(*(undefined4 *)(param_1 + 0x50),local_2c[0]);
            if (iVar1 == 0) {
              ERR_put_error(0xb,0x6a,0x41,"crypto/x509/x509_vfy.c",0xc55);
              *(undefined4 *)(param_1 + 0x60) = 0x11;
              goto LAB_0015eab6;
            }
            X509_up_ref(local_2c[0]);
            pXVar2 = local_2c[0];
            *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + 1;
            X509_check_purpose(local_2c[0],-1,0);
            iVar1 = *(int *)(param_1 + 0x4c);
            local_4c = (pXVar2[1].references & 0x3fffU) >> 0xd;
            iVar9 = iVar1 + -1;
            if (((*(int *)(param_1 + 0x80) == 0) ||
                (iVar9 == 0 || (*(uint *)(*(int *)(param_1 + 0x80) + 0x14) & 5) == 0)) ||
               (iVar10 = OPENSSL_sk_value(*(undefined4 *)(param_1 + 0x50),iVar9), iVar10 == 0))
            goto LAB_0015ea7e;
            iVar9 = FUN_0015d6d0(*(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_1 + 0x80),
                                 iVar10,iVar9);
            if (iVar9 < 0) {
              local_3c = 2;
            }
            else {
              if (iVar9 == 0) goto LAB_0015ea7e;
              *(int *)(param_1 + 0x4c) = iVar1 + -2;
              local_3c = 1;
            }
            goto LAB_0015ef84;
          }
        }
        uVar15 = uVar15 & 0xfffffffe;
        if (!bVar20) goto LAB_0015ee62;
        uVar15 = uVar15 | 2;
        local_2c[0] = (X509 *)0x0;
        if (-1 < (int)(uVar15 << 0x1e)) goto LAB_0015ea8a;
LAB_0015eb18:
        local_2c[0] = (X509 *)0x0;
        iVar1 = OPENSSL_sk_num(*(undefined4 *)(param_1 + 0x50));
        uVar13 = uVar15 & 4;
        if (uVar13 == 0) {
          iVar9 = iVar1;
        }
        else {
          iVar9 = local_48;
        }
        pXVar2 = (X509 *)OPENSSL_sk_value(*(undefined4 *)(param_1 + 0x50),iVar9 + -1);
        if (local_44 < iVar1) goto LAB_0015eba6;
        uVar11 = *(undefined4 *)(param_1 + 0x50);
        *(undefined4 *)(param_1 + 0x50) = 0;
        iVar10 = (**(code **)(param_1 + 0x20))(local_2c,param_1,pXVar2);
        *(undefined4 *)(param_1 + 0x50) = uVar11;
        if (iVar10 < 0) {
          *(undefined4 *)(param_1 + 0x60) = 0x46;
          OPENSSL_sk_free(uVar8);
          OPENSSL_sk_num(*(undefined4 *)(param_1 + 0x50));
          goto LAB_0015eac2;
        }
        if (iVar10 == 0) goto LAB_0015eba6;
        if (uVar13 != 0) goto code_r0x0015eb66;
        if (local_4c == 0) goto LAB_0015f00e;
        iVar9 = *(int *)(param_1 + 0x4c);
        if (iVar1 == iVar9) {
          iVar9 = X509_cmp(pXVar2,local_2c[0]);
          if (iVar9 != 0) {
            X509_free(local_2c[0]);
            if (-1 < (int)(uVar15 << 0x1f)) goto LAB_0015ee88;
            goto LAB_0015ea8e;
          }
          iVar1 = iVar1 + -1;
          X509_free(pXVar2);
          *(int *)(param_1 + 0x4c) = iVar1;
          OPENSSL_sk_set(*(undefined4 *)(param_1 + 0x50),iVar1,local_2c[0]);
          iVar9 = *(int *)(param_1 + 0x4c);
        }
        uVar13 = uVar15;
        if (iVar9 <= iVar1) goto LAB_0015ee40;
        goto LAB_0015f03e;
      }
    } while( true );
  }
  local_3c = 3;
LAB_0015ebc4:
  OPENSSL_sk_free(uVar8);
  iVar1 = OPENSSL_sk_num(*(undefined4 *)(param_1 + 0x50));
  if (local_44 < iVar1) {
LAB_0015ec1c:
    iVar1 = OPENSSL_sk_num(*(undefined4 *)(param_1 + 0x50));
    if (local_44 < iVar1) {
      *(int *)(param_1 + 0x5c) = iVar1 + -1;
      uVar11 = OPENSSL_sk_value(*(undefined4 *)(param_1 + 0x50));
      uVar12 = 0x16;
LAB_0015f4d0:
      *(undefined4 *)(param_1 + 0x60) = uVar12;
      *(undefined4 *)(param_1 + 100) = uVar11;
      iVar1 = (**(code **)(param_1 + 0x1c))(0,param_1);
    }
    else {
      if (((iVar17 != 0) && (iVar9 = OPENSSL_sk_num(*(undefined4 *)(iVar17 + 4)), 0 < iVar9)) &&
         (((*(uint *)(iVar17 + 0x14) & 3) == 0 || (-1 < *(int *)(iVar17 + 0x1c))))) {
        *(int *)(param_1 + 0x5c) = iVar1 + -1;
        uVar11 = OPENSSL_sk_value(*(undefined4 *)(param_1 + 0x50));
        uVar12 = 0x41;
        goto LAB_0015f4d0;
      }
      if (local_4c != 0) {
        iVar17 = OPENSSL_sk_num(*(undefined4 *)(param_1 + 0x50));
        *(int *)(param_1 + 0x5c) = iVar1 + -1;
        if (iVar17 == 1) {
          uVar11 = OPENSSL_sk_value(*(undefined4 *)(param_1 + 0x50));
          uVar12 = 0x12;
        }
        else {
          uVar11 = OPENSSL_sk_value(*(undefined4 *)(param_1 + 0x50));
          uVar12 = 0x13;
        }
        goto LAB_0015f4d0;
      }
      if (*(int *)(param_1 + 0x4c) < iVar1) {
        *(int *)(param_1 + 0x5c) = iVar1 + -1;
        uVar11 = OPENSSL_sk_value(*(undefined4 *)(param_1 + 0x50));
        uVar12 = 2;
      }
      else {
        *(int *)(param_1 + 0x5c) = iVar1 + -1;
        uVar11 = OPENSSL_sk_value(*(undefined4 *)(param_1 + 0x50));
        uVar12 = 0x14;
      }
      *(undefined4 *)(param_1 + 100) = uVar11;
      *(undefined4 *)(param_1 + 0x60) = uVar12;
      iVar1 = (**(code **)(param_1 + 0x1c))(0,param_1);
    }
    if (iVar1 == 0) goto LAB_0015eac2;
  }
  else {
    if (iVar17 == 0 || local_3c != 3) {
      if (local_3c == 3) goto LAB_0015ebfe;
      goto LAB_0015ec1c;
    }
    if (-1 < *(int *)(iVar17 + 0x14) << 0x1d) {
LAB_0015ebfe:
      if (iVar1 == *(int *)(param_1 + 0x4c)) {
        local_3c = FUN_0015da60(param_1,iVar1);
LAB_0015ec12:
        if (local_3c == 1) goto LAB_0015ec62;
        if (local_3c == 2) goto LAB_0015eac2;
      }
      goto LAB_0015ec1c;
    }
    iVar10 = *(int *)(param_1 + 0x4c) + -1;
    iVar16 = *(int *)(param_1 + 0x80);
    pXVar2 = (X509 *)OPENSSL_sk_value(*(undefined4 *)(param_1 + 0x50),iVar10);
    iVar9 = OPENSSL_sk_num(*(undefined4 *)(iVar16 + 4));
    if (iVar9 < 1) goto LAB_0015ebfe;
    iVar18 = 0;
    while( true ) {
      psVar7 = (short *)OPENSSL_sk_value(*(undefined4 *)(iVar16 + 4),iVar18);
      iVar18 = iVar18 + 1;
      if (((*psVar7 == 0x102) && ((char)psVar7[1] == '\0')) &&
         (iVar3 = X509_verify(pXVar2,*(EVP_PKEY **)(psVar7 + 6)), 0 < iVar3)) break;
      if (iVar9 == iVar18) goto LAB_0015ebfe;
    }
    X509_free(*(X509 **)(iVar16 + 0x10));
    *(undefined4 *)(iVar16 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x84) = 1;
    uVar11 = *(undefined4 *)(param_1 + 0x50);
    *(short **)(iVar16 + 0xc) = psVar7;
    *(int *)(iVar16 + 0x18) = iVar10;
    iVar1 = OPENSSL_sk_num(uVar11);
    if (*(int *)(param_1 + 0x4c) < iVar1) {
      do {
        iVar1 = iVar1 + -1;
        pXVar2 = (X509 *)OPENSSL_sk_pop(*(undefined4 *)(param_1 + 0x50));
        X509_free(pXVar2);
      } while (*(int *)(param_1 + 0x4c) < iVar1);
    }
  }
LAB_0015ec62:
  iVar1 = OPENSSL_sk_num(*(undefined4 *)(param_1 + 0x50));
  if (*(int *)(param_1 + 0x78) == 0) {
    iVar17 = *(int *)(*(int *)(param_1 + 0x10) + 0x10);
    uVar13 = (*(uint *)(*(int *)(param_1 + 0x10) + 0xc) & 0x7f) >> 6;
  }
  else {
    uVar13 = 0;
    iVar17 = 6;
  }
  if (0 < iVar1) {
    iVar18 = 0;
    iVar16 = -1;
    iVar9 = 0;
    iVar10 = 0;
    do {
      pXVar2 = (X509 *)OPENSSL_sk_value(*(undefined4 *)(param_1 + 0x50),iVar10);
      if (((*(uint *)(*(int *)(param_1 + 0x10) + 0xc) & 0x10) == 0) &&
         (pXVar2[1].references << 0x16 < 0)) {
        *(int *)(param_1 + 0x5c) = iVar10;
        *(X509 **)(param_1 + 100) = pXVar2;
        *(undefined4 *)(param_1 + 0x60) = 0x22;
        iVar3 = (**(code **)(param_1 + 0x1c))(0,param_1);
        if (iVar3 == 0) goto LAB_0015eac2;
      }
      if ((uVar13 == 0) && (pXVar2[1].references << 0x15 < 0)) {
        *(int *)(param_1 + 0x5c) = iVar10;
        *(X509 **)(param_1 + 100) = pXVar2;
        *(undefined4 *)(param_1 + 0x60) = 0x28;
        iVar3 = (**(code **)(param_1 + 0x1c))(0,param_1);
        if (iVar3 == 0) goto LAB_0015eac2;
        uVar15 = X509_check_ca(pXVar2);
        if (iVar16 != -1) goto LAB_0015ecc6;
LAB_0015f0cc:
        if (-1 < *(int *)(*(int *)(param_1 + 0x10) + 0xc) << 0x1a) goto LAB_0015ecfc;
        if (1 < uVar15) {
LAB_0015ecdc:
          *(undefined4 *)(param_1 + 0x60) = 0x18;
          *(int *)(param_1 + 0x5c) = iVar10;
joined_r0x0015f15e:
          pXVar4 = pXVar2;
          if (pXVar2 == (X509 *)0x0) {
            pXVar4 = (X509 *)OPENSSL_sk_value(*(undefined4 *)(param_1 + 0x50),iVar10);
          }
          *(X509 **)(param_1 + 100) = pXVar4;
          iVar3 = (**(code **)(param_1 + 0x1c))(0,param_1);
          if (iVar3 == 0) goto LAB_0015eac2;
          goto LAB_0015ecfc;
        }
        if (0 < iVar17) goto LAB_0015f0e4;
LAB_0015ed04:
        if (iVar10 < 2) goto LAB_0015f138;
LAB_0015ed0a:
        uVar15 = pXVar2[1].references;
        if ((uVar15 & 0x20) != 0) goto LAB_0015ed2a;
        if ((pXVar2[1].signature == (ASN1_BIT_STRING *)0xffffffff) ||
           (iVar18 <= (int)&(pXVar2[1].signature)->length + iVar9 + 1)) goto LAB_0015ed26;
        *(int *)(param_1 + 0x5c) = iVar10;
        *(X509 **)(param_1 + 100) = pXVar2;
        *(undefined4 *)(param_1 + 0x60) = 0x19;
        iVar16 = (**(code **)(param_1 + 0x1c))(0,param_1);
        if (iVar16 == 0) goto LAB_0015eac2;
        uVar15 = pXVar2[1].references;
        if (-1 < (int)(uVar15 << 0x1a)) goto LAB_0015ed26;
LAB_0015f142:
        if (-1 < (int)(uVar15 << 0x15)) goto LAB_0015f148;
LAB_0015ed30:
        iVar16 = pXVar2[1].valid;
        if (iVar16 != -1) {
          if (iVar16 < iVar9) {
            *(undefined4 *)(param_1 + 0x60) = 0x26;
            *(int *)(param_1 + 0x5c) = iVar10;
            *(X509 **)(param_1 + 100) = pXVar2;
            iVar9 = (**(code **)(param_1 + 0x1c))(0,param_1);
            if (iVar9 == 0) goto LAB_0015eac2;
            iVar16 = pXVar2[1].valid;
          }
          iVar9 = iVar16;
        }
        iVar9 = iVar9 + 1;
        iVar16 = 0;
      }
      else {
        uVar15 = X509_check_ca(pXVar2);
        if (iVar16 == -1) goto LAB_0015f0cc;
LAB_0015ecc6:
        if (iVar16 == 0) {
          if (uVar15 == 0) goto LAB_0015ecfc;
          *(undefined4 *)(param_1 + 0x60) = 0x25;
          *(int *)(param_1 + 0x5c) = iVar10;
          goto joined_r0x0015f15e;
        }
        if ((uVar15 == 0) ||
           (((iVar10 + 1 < iVar1 || (*(int *)(*(int *)(param_1 + 0x10) + 0xc) << 0x1a < 0)) &&
            (uVar15 != 1)))) goto LAB_0015ecdc;
LAB_0015ecfc:
        if (iVar17 < 1) goto LAB_0015ed04;
LAB_0015f0e4:
        if ((*(int *)(param_1 + 0x4c) <= iVar10) &&
           (iVar17 == *(int *)(*(int *)(param_1 + 0x10) + 0x10))) {
          iVar3 = X509_check_trust(pXVar2,*(int *)(*(int *)(param_1 + 0x10) + 0x14),4);
          if (iVar3 != 1) {
            if (iVar3 != 2) goto LAB_0015f0f2;
            *(int *)(param_1 + 0x5c) = iVar10;
            goto joined_r0x0015f11c;
          }
          goto LAB_0015ed04;
        }
LAB_0015f0f2:
        iVar16 = X509_check_purpose(pXVar2,iVar17,(uint)(0 < iVar16));
        if ((iVar16 != 0) &&
           ((iVar16 == 1 || (-1 < *(int *)(*(int *)(param_1 + 0x10) + 0xc) << 0x1a))))
        goto LAB_0015ed04;
        *(int *)(param_1 + 0x5c) = iVar10;
joined_r0x0015f11c:
        pXVar4 = pXVar2;
        if (pXVar2 == (X509 *)0x0) {
          pXVar4 = (X509 *)OPENSSL_sk_value(*(undefined4 *)(param_1 + 0x50),iVar10);
        }
        *(X509 **)(param_1 + 100) = pXVar4;
        *(undefined4 *)(param_1 + 0x60) = 0x1a;
        iVar16 = (**(code **)(param_1 + 0x1c))(0,param_1);
        if (iVar16 == 0) goto LAB_0015eac2;
        if (1 < iVar10) goto LAB_0015ed0a;
LAB_0015f138:
        uVar15 = pXVar2[1].references;
        if ((int)(uVar15 << 0x1a) < 0) goto LAB_0015f142;
LAB_0015ed26:
        iVar18 = iVar18 + 1;
LAB_0015ed2a:
        if ((int)(uVar15 << 0x15) < 0) goto LAB_0015ed30;
LAB_0015f148:
        iVar16 = 1;
      }
      iVar10 = iVar10 + 1;
    } while (iVar1 != iVar10);
  }
  iVar1 = OPENSSL_sk_num(*(undefined4 *)(param_1 + 0x50));
  if ((*(int *)(*(int *)(param_1 + 0x10) + 0x1c) < 1) || (iVar1 < 1)) {
LAB_0015f1c2:
    iVar1 = FUN_0015dc14(param_1);
    X509_get_pubkey_parameters((EVP_PKEY *)0x0,*(stack_st_X509 **)(param_1 + 0x50));
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = (**(code **)(param_1 + 0x28))(param_1);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = X509_chain_check_suiteb
                      (param_1 + 0x5c,0,*(undefined4 *)(param_1 + 0x50),
                       *(undefined4 *)(*(int *)(param_1 + 0x10) + 0xc));
    if (iVar1 != 0) {
      uVar11 = OPENSSL_sk_value(*(undefined4 *)(param_1 + 0x50),*(undefined4 *)(param_1 + 0x5c));
      *(int *)(param_1 + 0x60) = iVar1;
      *(undefined4 *)(param_1 + 100) = uVar11;
      iVar1 = (**(code **)(param_1 + 0x1c))(0,param_1);
      if (iVar1 == 0) {
        return 0;
      }
    }
    if (*(code **)(param_1 + 0x18) == (code *)0x0) {
      iVar1 = FUN_0015def0(param_1);
    }
    else {
      iVar1 = (**(code **)(param_1 + 0x18))(param_1);
    }
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = OPENSSL_sk_num(*(undefined4 *)(param_1 + 0x50));
    iVar1 = iVar1 + -1;
    if (iVar1 < 0) goto LAB_0015f37c;
    do {
      pXVar2 = (X509 *)OPENSSL_sk_value(*(undefined4 *)(param_1 + 0x50),iVar1);
      if ((iVar1 == 0) || (-1 < pXVar2[1].references << 0x1a)) {
        if (pXVar2[1].references << 0x15 < 0) {
          pXVar5 = X509_get_subject_name(pXVar2);
          name = X509_get_issuer_name(pXVar2);
          iVar17 = X509_NAME_entry_count(pXVar5);
          iVar9 = iVar17 + -1;
          if (0 < iVar9) {
            iVar10 = X509_NAME_entry_count(pXVar5);
            iVar16 = X509_NAME_entry_count(name);
            if (iVar10 == iVar16 + 1) {
              X509_NAME_get_entry(pXVar5,iVar9);
              iVar10 = X509_NAME_ENTRY_set();
              X509_NAME_get_entry(pXVar5,iVar17 + -2);
              iVar17 = X509_NAME_ENTRY_set();
              if (iVar10 != iVar17) {
                pXVar5 = X509_NAME_dup(pXVar5);
                if (pXVar5 == (X509_NAME *)0x0) {
                  ERR_put_error(0xb,0x95,0x41,"crypto/x509/x509_vfy.c",0x285);
                  *(undefined4 *)(param_1 + 0x60) = 0x11;
                  return 0;
                }
                ne = X509_NAME_delete_entry(pXVar5,iVar9);
                o = X509_NAME_ENTRY_get_object(ne);
                iVar17 = OBJ_obj2nid(o);
                if ((iVar17 == 0xd) && (iVar17 = X509_NAME_cmp(pXVar5,name), iVar17 == 0)) {
                  X509_NAME_ENTRY_free(ne);
                  X509_NAME_free(pXVar5);
                  goto LAB_0015f2da;
                }
                X509_NAME_ENTRY_free(ne);
                X509_NAME_free(pXVar5);
              }
            }
          }
          *(int *)(param_1 + 0x5c) = iVar1;
          *(X509 **)(param_1 + 100) = pXVar2;
          *(undefined4 *)(param_1 + 0x60) = 0x48;
          iVar17 = (**(code **)(param_1 + 0x1c))(0,param_1);
          if (iVar17 == 0) {
            return 0;
          }
        }
LAB_0015f2da:
        iVar17 = OPENSSL_sk_num(*(undefined4 *)(param_1 + 0x50));
joined_r0x0015f2e4:
        iVar17 = iVar17 + -1;
        if (iVar1 < iVar17) {
          while( true ) {
            iVar9 = OPENSSL_sk_value(*(undefined4 *)(param_1 + 0x50),iVar17);
            nc = *(NAME_CONSTRAINTS **)(iVar9 + 0xa4);
            if (nc == (NAME_CONSTRAINTS *)0x0) break;
            iVar9 = NAME_CONSTRAINTS_check(pXVar2,nc);
            if (iVar9 != 0 || iVar1 != 0) {
LAB_0015f352:
              if (iVar9 != 0) {
                if (iVar9 == 0x11) {
                  return 0;
                }
                *(int *)(param_1 + 0x5c) = iVar1;
                *(X509 **)(param_1 + 100) = pXVar2;
                *(int *)(param_1 + 0x60) = iVar9;
                iVar9 = (**(code **)(param_1 + 0x1c))(0,param_1);
                if (iVar9 == 0) {
                  return 0;
                }
              }
              break;
            }
            iVar9 = *(int *)(*(int *)(param_1 + 0x10) + 0x28);
            if (-1 < iVar9 << 0x1a) {
              if (-1 < iVar9 << 0x1f) {
                a = X509_get_ext_d2i(pXVar2,0x55,(int *)0x0,(int *)0x0);
                iVar9 = 0;
                if (a != (GENERAL_NAMES *)0x0) {
                  do {
                    iVar10 = OPENSSL_sk_num(a);
                    if (iVar10 <= iVar9) {
                      GENERAL_NAMES_free(a);
                      goto LAB_0015f348;
                    }
                    piVar6 = (int *)OPENSSL_sk_value(a,iVar9);
                    iVar9 = iVar9 + 1;
                  } while (*piVar6 != 2);
                  GENERAL_NAMES_free(a);
                  goto LAB_0015f3b2;
                }
              }
LAB_0015f348:
              iVar9 = NAME_CONSTRAINTS_check_CN(pXVar2,nc);
              goto LAB_0015f352;
            }
LAB_0015f3b2:
            iVar17 = iVar17 + -1;
            if (iVar17 < 1) goto LAB_0015f37c;
          }
          goto joined_r0x0015f2e4;
        }
      }
      bVar20 = iVar1 == 0;
      iVar1 = iVar1 + -1;
      if (bVar20) {
LAB_0015f37c:
        iVar1 = X509v3_asid_validate_path(param_1);
        if (iVar1 == 0) {
          return 0;
        }
        iVar1 = X509v3_addr_validate_path(param_1);
        if (iVar1 == 0) {
          return 0;
        }
        if (*(int *)(*(int *)(param_1 + 0x10) + 0xc) << 0x18 < 0) {
          iVar1 = (**(code **)(param_1 + 0x38))(param_1);
          return iVar1;
        }
        return iVar1;
      }
    } while( true );
  }
  iVar9 = OPENSSL_sk_value(*(undefined4 *)(param_1 + 0x50),0);
  iVar17 = 0;
joined_r0x0015ed88:
  do {
    if (iVar17 < iVar1 + -1) {
      local_2c[0] = (X509 *)0xffffffff;
      iVar10 = *(int *)(*(int *)(param_1 + 0x10) + 0x1c);
      if (0 < iVar10) {
        iVar16 = X509_get_signature_info(iVar9,0,0,local_2c,0);
        if (iVar16 != 0) {
          if (4 < iVar10) {
            iVar10 = 5;
          }
          if (*(int *)(&DAT_001b2ea0 + (iVar10 + -1) * 4) <= (int)local_2c[0]) goto LAB_0015ed8a;
        }
        *(int *)(param_1 + 0x5c) = iVar17;
        if (iVar9 == 0) {
          iVar9 = OPENSSL_sk_value(*(undefined4 *)(param_1 + 0x50),iVar17);
        }
        *(int *)(param_1 + 100) = iVar9;
        *(undefined4 *)(param_1 + 0x60) = 0x44;
        iVar9 = (**(code **)(param_1 + 0x1c))(0,param_1);
        if (iVar9 == 0) goto LAB_0015eac2;
      }
    }
LAB_0015ed8a:
    iVar17 = iVar17 + 1;
    if (iVar1 == iVar17) goto LAB_0015f1c2;
    iVar9 = OPENSSL_sk_value(*(undefined4 *)(param_1 + 0x50),iVar17);
    iVar10 = X509_get0_pubkey();
    if (iVar10 != 0) {
      iVar10 = *(int *)(*(int *)(param_1 + 0x10) + 0x1c);
      if (iVar10 < 1) goto joined_r0x0015ed88;
      iVar16 = EVP_PKEY_security_bits();
      if (4 < iVar10) {
        iVar10 = 5;
      }
      if (*(int *)(&DAT_001b2ea0 + (iVar10 + -1) * 4) <= iVar16) goto joined_r0x0015ed88;
    }
    *(int *)(param_1 + 0x5c) = iVar17;
    iVar10 = iVar9;
    if (iVar9 == 0) {
      iVar10 = OPENSSL_sk_value(*(undefined4 *)(param_1 + 0x50),iVar17);
    }
    *(int *)(param_1 + 100) = iVar10;
    *(undefined4 *)(param_1 + 0x60) = 0x43;
    iVar10 = (**(code **)(param_1 + 0x1c))(0,param_1);
    if (iVar10 == 0) {
LAB_0015eac2:
      X509_get_pubkey_parameters((EVP_PKEY *)0x0,*(stack_st_X509 **)(param_1 + 0x50));
      return 0;
    }
  } while( true );
LAB_0015eba6:
  if ((uVar15 & 1) == 0) goto LAB_0015ebb0;
  goto LAB_0015ea8e;
code_r0x0015eb66:
  bVar19 = iVar1 == iVar9;
  iVar10 = iVar1 - iVar9;
  if (iVar1 > iVar9) {
    bVar19 = iVar9 == 0;
    iVar10 = iVar9;
  }
  if ((bVar19 || iVar10 < 0 != (iVar1 <= iVar9 && SBORROW4(iVar1,iVar9))) || (local_4c != 0)) {
    ERR_put_error(0xb,0x6a,0x44,"crypto/x509/x509_vfy.c",0xbca);
    X509_free(local_2c[0]);
    goto LAB_0015eb94;
  }
  uVar15 = uVar15 & 0xfffffffb;
  iVar10 = iVar1;
  while( true ) {
    pXVar2 = (X509 *)OPENSSL_sk_pop(uVar11);
    iVar10 = iVar10 + -1;
    X509_free(pXVar2);
    if (iVar10 <= iVar9) break;
    uVar11 = *(undefined4 *)(param_1 + 0x50);
  }
  iVar10 = iVar1 + -1;
  if (iVar9 < iVar1) {
    iVar10 = iVar9;
  }
  *(int *)(param_1 + 0x4c) = iVar10;
  if (iVar17 != 0) {
    iVar1 = OPENSSL_sk_num(*(undefined4 *)(iVar17 + 4));
    if ((0 < iVar1) && (*(int *)(param_1 + 0x4c) <= *(int *)(iVar17 + 0x18))) {
      *(undefined4 *)(iVar17 + 0x18) = 0xffffffff;
      X509_free(*(X509 **)(iVar17 + 0x10));
      *(undefined4 *)(iVar17 + 0x10) = 0;
    }
    iVar1 = OPENSSL_sk_num(*(undefined4 *)(iVar17 + 4));
    if ((0 < iVar1) && (*(int *)(param_1 + 0x4c) <= *(int *)(iVar17 + 0x1c))) {
      *(undefined4 *)(iVar17 + 0x1c) = 0xffffffff;
    }
  }
  uVar11 = *(undefined4 *)(param_1 + 0x50);
  iVar1 = iVar10;
LAB_0015f00e:
  pXVar2 = local_2c[0];
  iVar9 = OPENSSL_sk_push(uVar11,local_2c[0]);
  if (iVar9 == 0) {
    X509_free(local_2c[0]);
    ERR_put_error(0xb,0x6a,0x41,"crypto/x509/x509_vfy.c",0xbe8);
    *(undefined4 *)(param_1 + 0x60) = 0x11;
    OPENSSL_sk_free(uVar8);
    OPENSSL_sk_num(*(undefined4 *)(param_1 + 0x50));
    goto LAB_0015eac2;
  }
  X509_check_purpose(pXVar2,-1,0);
  local_4c = (pXVar2[1].references & 0x3fffU) >> 0xd;
  uVar13 = uVar15;
  if (iVar1 < *(int *)(param_1 + 0x4c)) {
LAB_0015f03e:
    ERR_put_error(0xb,0x6a,0x44,"crypto/x509/x509_vfy.c",0xc10);
LAB_0015eb94:
    *(undefined4 *)(param_1 + 0x60) = 1;
    OPENSSL_sk_free(uVar8);
    OPENSSL_sk_num(*(undefined4 *)(param_1 + 0x50));
    goto LAB_0015eac2;
  }
LAB_0015ee40:
  local_3c = FUN_0015da60(param_1,iVar1);
  if (local_3c - 1U < 2) {
LAB_0015ef84:
    OPENSSL_sk_free(uVar8);
    OPENSSL_sk_num(*(undefined4 *)(param_1 + 0x50));
    goto LAB_0015ec12;
  }
  uVar15 = uVar13 & 0xfffffffe;
  uVar13 = uVar13 & 4;
  if (local_4c == 0) {
LAB_0015ee62:
    if (uVar15 == 0) goto LAB_0015ebc4;
    goto LAB_0015ea82;
  }
LAB_0015ebb0:
  if (uVar13 != 0) {
    local_48 = local_48 + -1;
    if (local_48 < 1) goto LAB_0015ebc4;
    goto LAB_0015ea82;
  }
LAB_0015ee88:
  if ((local_34 == 0) || (*(int *)(param_1 + 0x4c) < 2)) goto LAB_0015ebc4;
  local_48 = *(int *)(param_1 + 0x4c) + -1;
  uVar15 = uVar15 | 4;
  local_4c = 0;
  goto LAB_0015ea8a;
}
