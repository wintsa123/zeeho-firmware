// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509_STORE_CTX_get_current_cert、X509_STORE_CTX_get_error、X509_STORE_CTX_get_error_depth、SSL_get_ex_data_X509_STORE_CTX_idx、X509_STORE_CTX_get_ex_data，使用字符串 "Peer certificate - depth %d"，并访问全局量 DAT_001718ec，按多分支选择处理路径。
// 名称：FUN_000adba0
// 地址：0xadba0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000adba0(int param_1,X509_STORE_CTX *param_2)

{
  X509 *a;
  int n;
  int param3;
  int iVar1;
  SSL *ssl;
  X509_NAME *pXVar2;
  int *piVar3;
  int iVar4;
  stack_st_X509 *psVar5;
  X509 *a_00;
  void *pvVar6;
  undefined4 uVar7;
  char *pcVar8;
  char *__s;
  X509_NAME_ENTRY *ne;
  ASN1_STRING *x;
  char *pcVar9;
  int iVar10;
  int *piVar11;
  char *pcVar12;
  undefined4 *puVar13;
  char *pcVar14;
  char *pcVar15;
  int iVar16;
  char *pcVar17;
  uint uVar18;
  code *pcVar19;
  size_t sVar20;
  char *nid;
  size_t sVar21;
  int iVar22;
  int iVar23;
  char *local_268;
  size_t local_260;
  int local_25c;
  uint local_24c;
  int local_238;
  undefined4 local_234;
  byte local_230;
  byte bStack_22f;
  byte bStack_22e;
  byte bStack_22d;
  byte local_22c;
  byte local_22b;
  byte local_22a;
  char acStack_228 [256];
  char acStack_128 [260];

  a = X509_STORE_CTX_get_current_cert(param_2);
  if (a == (X509 *)0x0) {
    return 0;
  }
  n = X509_STORE_CTX_get_error(param_2);
  param3 = X509_STORE_CTX_get_error_depth(param_2);
  iVar1 = SSL_get_ex_data_X509_STORE_CTX_idx();
  ssl = X509_STORE_CTX_get_ex_data(param_2,iVar1);
  snprintf(acStack_228,0x100,"Peer certificate - depth %d",param3);
  if (DAT_001718ec < 3) {
    FUN_000ad160(a,acStack_228);
  }
  pXVar2 = X509_get_subject_name(a);
  X509_NAME_oneline(pXVar2,acStack_228,0x100);
  piVar3 = SSL_get_ex_data(ssl,0);
  if (piVar3 == (int *)0x0) {
    return 0;
  }
  if (param3 == 0) {
    piVar3[0x1e] = (int)a;
  }
  else if (param3 == 1) {
    piVar3[0x1f] = (int)a;
  }
  else if (param3 == 2) {
    piVar3[0x20] = (int)a;
  }
  puVar13 = (undefined4 *)*piVar3;
  pcVar14 = (char *)piVar3[8];
  pcVar15 = (char *)piVar3[9];
  iVar1 = piVar3[10];
  iVar16 = piVar3[0xb];
  if (param_1 != 0) goto LAB_000adc60;
  if (((int)((uint)*(byte *)(piVar3 + 0x14) << 0x1f) < 0) &&
     ((param3 < 1 || (-1 < (int)((uint)*(byte *)(piVar3 + 0x14) << 0x1d))))) {
    if ((piVar3[0x1d] << 0x1e < 0) && (n - 9U < 2)) {
      pcVar12 = "OpenSSL: Ignore certificate validity time mismatch";
LAB_000adc56:
      FUN_000204c8(2,pcVar12);
      goto LAB_000adc5c;
    }
    if (*(int *)(piVar3[1] + 0xc) == 0) {
      if (n - 0xbU < 2) {
        pcVar12 = "OpenSSL: Ignore certificate validity CRL time mismatch";
        goto LAB_000adc56;
      }
      param_1 = 0;
    }
  }
  else {
LAB_000adc5c:
    param_1 = 1;
  }
LAB_000adc60:
  pcVar12 = X509_verify_cert_error_string(n);
  iVar23 = param_1;
  if ((param3 == 0) && ((int)((uint)*(byte *)(piVar3 + 0x14) << 0x1d) < 0)) {
    iVar4 = FUN_000ace80(a);
    iVar23 = 0;
    if (iVar4 == 0) {
      FUN_000204c8(2,"OpenSSL: Could not fetch server certificate data");
    }
    else {
      local_234 = *(undefined4 *)(iVar4 + 8);
      uVar7 = *(undefined4 *)(iVar4 + 4);
      local_230 = (byte)uVar7;
      bStack_22f = (byte)((uint)uVar7 >> 8);
      bStack_22e = (byte)((uint)uVar7 >> 0x10);
      bStack_22d = (byte)((uint)uVar7 >> 0x18);
      iVar22 = FUN_000b07ba(1,&local_234,&local_230,acStack_128);
      if ((iVar22 < 0) ||
         (iVar22 = memcmp((void *)((int)piVar3 + 0x51),acStack_128,0x20), iVar22 != 0)) {
        pcVar12 = "Server certificate mismatch";
        n = 0x13;
      }
      else {
        iVar23 = param_1;
        if (param_1 == 0) {
          FUN_000204c8(2,"OpenSSL: Ignore validation issues for a pinned server certificate");
          iVar23 = 1;
        }
      }
      FUN_00020f40(iVar4);
    }
  }
  pcVar9 = acStack_228;
  FUN_000aceb0(piVar3,a,param3,pcVar9);
  if (iVar23 == 0) {
    if ((0 < param3) &&
       (psVar5 = X509_STORE_CTX_get1_chain(param_2), psVar5 != (stack_st_X509 *)0x0)) {
      iVar1 = OPENSSL_sk_num();
      if (0 < iVar1) {
        a_00 = (X509 *)OPENSSL_sk_value(psVar5,0);
        pXVar2 = X509_get_subject_name(a_00);
        X509_NAME_oneline(pXVar2,acStack_128,0x100);
        FUN_000aceb0(piVar3,a_00,0,acStack_128);
      }
      OPENSSL_sk_pop_free(psVar5,X509_free);
    }
    FUN_000204c8(4,"TLS: Certificate verification failed, error %d (%s) depth %d for \'%s\'",n,
                 pcVar12,param3,pcVar9);
    FUN_000ad500(*piVar3,a,n,param3,pcVar9,pcVar12,0);
    return 0;
  }
  pcVar17 = (char *)(*(byte *)(piVar3 + 0x14) & 1);
  iVar4 = param3;
  FUN_000204c8(2,
               "TLS: tls_verify_cb - preverify_ok=%d err=%d (%s) ca_cert_verify=%d depth=%d buf=\'%s\'"
               ,iVar23,n,pcVar12,pcVar17,param3,pcVar9);
  local_268 = (char *)piVar3[0xc];
  if ((local_268 == (char *)0x0) &&
     (local_268 = *(char **)(piVar3[1] + 0x20), local_268 == (char *)0x0)) {
    if (param3 != 0) goto LAB_000ae098;
  }
  else {
    if (param3 != 0) goto LAB_000ae098;
    local_230 = 0;
    bStack_22f = 0;
    bStack_22e = 0;
    local_22a = 0;
    local_238 = 0;
    bStack_22d = local_230;
    local_22c = bStack_22f;
    local_22b = bStack_22e;
    do {
      do {
        pvVar6 = (void *)FUN_000200aa(local_268,"/",&local_238);
        if (pvVar6 == (void *)0x0) goto LAB_000addfe;
        sVar20 = local_238 - (int)pvVar6;
        if (0xff < (int)sVar20) {
          uVar7 = 5;
          pcVar12 = "OpenSSL: Too long DN matching field value in \'%s\'";
          goto LAB_000addde;
        }
        memcpy(acStack_128,pvVar6,sVar20);
        acStack_128[sVar20] = '\0';
        local_234 = 0;
        iVar22 = strcmp(acStack_128,(char *)((int)&DAT_0010bf59 + 1));
      } while (iVar22 == 0);
      pcVar8 = (char *)FUN_000200fc(acStack_128,"=",&local_234);
      if (pcVar8 == (char *)0x0) goto LAB_000adf92;
      iVar22 = strcmp(pcVar8,"CN");
      if (iVar22 != 0) {
        iVar22 = strcmp(pcVar8,"C");
        if (iVar22 == 0) {
          nid = (char *)0xe;
          bStack_22f = bStack_22f + 1;
          goto LAB_000ade88;
        }
        iVar22 = strcmp(pcVar8,"L");
        if (iVar22 == 0) {
          nid = (char *)0xf;
          bStack_22e = bStack_22e + 1;
          goto LAB_000ade88;
        }
        iVar22 = strcmp(pcVar8,"ST");
        if (iVar22 == 0) {
          nid = (char *)0x10;
          bStack_22d = bStack_22d + 1;
          goto LAB_000ade88;
        }
        iVar22 = strcmp(pcVar8,"O");
        if (iVar22 == 0) {
          nid = (char *)0x11;
          local_22c = local_22c + 1;
          goto LAB_000ade88;
        }
        iVar22 = strcmp(pcVar8,"OU");
        if (iVar22 == 0) {
          nid = (char *)0x12;
          local_22b = local_22b + 1;
          goto LAB_000ade88;
        }
        iVar22 = strcmp(pcVar8,"emailAddress");
        if (iVar22 == 0) {
          nid = (char *)0x30;
          local_22a = local_22a + 1;
          goto LAB_000ade88;
        }
        pcVar12 = "TLS: Unknown field \'%s\' in check_cert_subject";
LAB_000adf8c:
        FUN_000204c8(5,pcVar12,pcVar8);
        goto LAB_000adf92;
      }
      nid = (char *)0xd;
      local_230 = local_230 + 1;
LAB_000ade88:
      __s = (char *)FUN_000200fc(acStack_128,"=",&local_234);
      if (__s == (char *)0x0) {
        pcVar12 = "TLS: Distinguished Name field \'%s\' value is not defined in check_cert_subject";
        goto LAB_000adf8c;
      }
      sVar20 = strlen(__s);
      pXVar2 = X509_get_subject_name(a);
      if (nid < (char *)0x13) {
        switch(nid) {
        case (char *)0xe:
          uVar18 = (uint)bStack_22f;
          break;
        case (char *)0xf:
          uVar18 = (uint)bStack_22e;
          break;
        case (char *)0x10:
          uVar18 = (uint)bStack_22d;
          break;
        case (char *)0x11:
          uVar18 = (uint)local_22c;
          break;
        case (char *)0x12:
          uVar18 = (uint)local_22b;
          break;
        default:
          uVar18 = (uint)local_230;
        }
      }
      else {
        if (nid != (char *)0x30) {
          pcVar12 = "TLS: Unknown NID \'%d\' in check_cert_subject";
          pcVar8 = nid;
          goto LAB_000adf8c;
        }
        uVar18 = (uint)local_22a;
      }
      local_24c = 0;
      iVar22 = -1;
      do {
        iVar22 = X509_NAME_get_index_by_NID(pXVar2,(int)nid,iVar22);
        if (iVar22 < 0) goto LAB_000adf92;
        ne = X509_NAME_get_entry(pXVar2,iVar22);
      } while (((ne == (X509_NAME_ENTRY *)0x0) ||
               (x = X509_NAME_ENTRY_get_data(ne), x == (ASN1_STRING *)0x0)) ||
              (local_24c = local_24c + 1, local_24c != uVar18));
      if ((sVar20 == 0) || (sVar21 = sVar20 - 1, __s[sVar21] != '*')) {
        sVar21 = ASN1_STRING_length(x);
        if (sVar20 != sVar21) break;
        pvVar6 = (void *)ASN1_STRING_get0_data(x);
      }
      else {
        iVar22 = ASN1_STRING_length(x);
        if (iVar22 < (int)sVar21) break;
        pvVar6 = (void *)ASN1_STRING_get0_data(x);
        sVar20 = sVar21;
      }
      iVar22 = memcmp(pvVar6,__s,sVar20);
    } while (iVar22 == 0);
    uVar7 = ASN1_STRING_get0_data(x);
    FUN_000204c8(5,"OpenSSL: Failed to match %s \'%s\' with certificate DN field value \'%s\'",
                 pcVar8,__s,uVar7);
LAB_000adf92:
    pcVar12 = "OpenSSL: No match for DN \'%s\'";
    local_268 = acStack_128;
    uVar7 = 2;
LAB_000addde:
    FUN_000204c8(uVar7,pcVar12,local_268);
    iVar4 = 0xc;
    iVar23 = 0;
    pcVar17 = "Distinguished Name";
    pcVar12 = acStack_228;
    FUN_000ad500(*piVar3,a,n,0,pcVar12,"Distinguished Name",0xc);
  }
LAB_000addfe:
  if (pcVar14 == (char *)0x0) {
LAB_000ae0d4:
    if (pcVar15 != (char *)0x0) {
      pcVar14 = pcVar15;
      do {
        iVar4 = strncmp(pcVar14,"EMAIL:",6);
        if (iVar4 == 0) {
          pcVar14 = pcVar14 + 6;
          iVar4 = 1;
        }
        else {
          iVar4 = strncmp(pcVar14,"DNS:",4);
          if (iVar4 == 0) {
            pcVar14 = pcVar14 + 4;
            iVar4 = 2;
          }
          else {
            iVar4 = strncmp(pcVar14,"URI:",4);
            if (iVar4 != 0) {
              FUN_000204c8(3,"TLS: Invalid altSubjectName match \'%s\'",pcVar14);
              break;
            }
            pcVar14 = pcVar14 + 4;
            iVar4 = 6;
          }
        }
        pcVar12 = pcVar14;
        do {
          pcVar9 = strchr(pcVar12,0x3b);
          if (pcVar9 == (char *)0x0) {
            local_260 = strlen(pcVar14);
            goto LAB_000ae28e;
          }
          pcVar12 = pcVar9 + 1;
          iVar22 = strncmp(pcVar12,"EMAIL:",6);
        } while (((iVar22 != 0) && (iVar22 = strncmp(pcVar12,"DNS:",4), iVar22 != 0)) &&
                (iVar22 = strncmp(pcVar12,"URI:",4), iVar22 != 0));
        local_260 = (int)pcVar9 - (int)pcVar14;
LAB_000ae28e:
        pvVar6 = X509_get_ext_d2i(a,0x55,(int *)0x0,(int *)0x0);
        local_25c = 0;
        for (iVar22 = 0;
            (pvVar6 != (void *)0x0 && (iVar10 = OPENSSL_sk_num(pvVar6), iVar22 < iVar10));
            iVar22 = iVar22 + 1) {
          piVar11 = (int *)OPENSSL_sk_value(pvVar6,iVar22);
          if (iVar4 == *piVar11) {
            pcVar12 = *(char **)(piVar11[1] + 8);
            sVar20 = strlen(pcVar12);
            if ((local_260 == sVar20) && (iVar10 = memcmp(pcVar14,pcVar12,local_260), iVar10 == 0))
            {
              local_25c = local_25c + 1;
            }
          }
        }
        OPENSSL_sk_pop_free(pvVar6,GENERAL_NAME_free);
        if (local_25c != 0) goto LAB_000ae2b8;
        pcVar14 = pcVar9 + 1;
      } while (pcVar9 != (char *)0x0);
      iVar23 = 0;
      FUN_000204c8(4,"TLS: altSubjectName match \'%s\' not found",pcVar15);
      FUN_000ad500(*piVar3,a,n,0,acStack_228,"AltSubject mismatch",6);
      goto LAB_000ae098;
    }
LAB_000ae2b8:
    if ((iVar1 == 0) || (iVar4 = FUN_000ad5d8(a,iVar1,0), iVar4 != 0)) {
      if ((iVar16 == 0) || (iVar1 = FUN_000ad5d8(a,iVar16,1), iVar1 != 0)) goto LAB_000ae098;
      FUN_000204c8(4,"TLS: Domain match \'%s\' not found",iVar16);
      uVar7 = 10;
      pcVar14 = "Domain mismatch";
    }
    else {
      FUN_000204c8(4,"TLS: Domain suffix match \'%s\' not found",iVar1);
      uVar7 = 9;
      pcVar14 = "Domain suffix mismatch";
    }
  }
  else {
    pcVar8 = strstr(acStack_228,pcVar14);
    if (pcVar8 != (char *)0x0) goto LAB_000ae0d4;
    FUN_000204c8(4,"TLS: Subject \'%s\' did not match with \'%s\'",acStack_228,pcVar14,pcVar12,
                 pcVar17,iVar4,pcVar9);
    uVar7 = 5;
    pcVar14 = "Subject mismatch";
  }
  iVar23 = 0;
  FUN_000ad500(*piVar3,a,n,0,acStack_228,pcVar14,uVar7);
LAB_000ae098:
  if ((int)((uint)*(byte *)(piVar3 + 0x14) << 0x1e) < 0) {
    if (iVar23 != 0) {
      if (param3 != 0) {
        return iVar23;
      }
      FUN_000204c8(2,"OpenSSL: Reject server certificate on probe-only run");
      FUN_000ad500(*piVar3,a,n,0,acStack_228,"Server certificate chain probe",8);
    }
  }
  else {
    if (param3 != 0) {
      return iVar23;
    }
    if (iVar23 != 0) {
      pcVar19 = (code *)*puVar13;
      if (pcVar19 != (code *)0x0) {
        (*pcVar19)(puVar13[1],0,0);
      }
      free((void *)piVar3[0x21]);
      pcVar14 = strdup(acStack_228);
      piVar3[0x21] = (int)pcVar14;
      return iVar23;
    }
  }
  return 0;
}
