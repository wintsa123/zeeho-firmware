// 功能：功能未能确认；可见对 OPENSSL_sk_num、OPENSSL_sk_value 的调用。
// rea decompile_all
// name: FUN_0027a3bc
// address: 0x27a3bc
// body: available
// range: 0x27a3bc-0x27aa2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0027a3bc(long param_1,long *param_2,long *param_3,undefined8 *param_4,uint *param_5,
                 uint *param_6,undefined8 param_7)

{
  int iVar1;
  int iVar2;
  X509 *a;
  undefined8 uVar3;
  undefined8 uVar4;
  X509 *pXVar5;
  undefined8 *puVar6;
  GENERAL_NAME *a_00;
  GENERAL_NAME *b;
  long lVar7;
  X509_NAME *pXVar8;
  X509_NAME *pXVar9;
  uint uVar10;
  long lVar11;
  uint uVar12;
  int *piVar13;
  uint uVar14;
  uint uVar15;
  int *piVar16;
  X509 *local_58;
  int local_34;
  int local_30;
  uint local_2c;
  uint local_20;
  int local_1c;
  X509 *local_18;
  int local_8;
  int local_4;
  
  lVar11 = 0;
  a = *(X509 **)(param_1 + 0xb8);
  uVar15 = *param_5;
  local_58 = (X509 *)0x0;
  local_20 = 0;
  local_1c = 0;
  local_18 = (X509 *)0x0;
LAB_0027a414:
  iVar1 = OPENSSL_sk_num(param_7);
  if (local_1c < iVar1) {
    lVar7 = OPENSSL_sk_value(param_7,local_1c);
    uVar14 = *param_6;
    uVar12 = *(uint *)(lVar7 + 0x98);
    uVar10 = uVar12 & 2;
    if ((uVar12 >> 1 & 1) != 0) goto LAB_0027a914;
    if (((uint)*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x18) >> 0xc & 1) != 0) {
      if ((uVar12 >> 6 & 1) == 0) {
        if (*(long *)(lVar7 + 0xa8) == 0) goto LAB_0027a568;
        goto LAB_0027a4f0;
      }
      if ((*(uint *)(lVar7 + 0x9c) & (uVar14 ^ 0xffffffff)) == 0) goto LAB_0027a4f0;
LAB_0027a568:
      pXVar8 = X509_get_issuer_name(a);
      pXVar9 = (X509_NAME *)X509_CRL_get_issuer(lVar7);
      iVar1 = X509_NAME_cmp(pXVar8,pXVar9);
      if (iVar1 == 0) {
        uVar12 = 0x20;
      }
      else {
        if ((*(uint *)(lVar7 + 0x98) >> 5 & 1) == 0) goto LAB_0027a914;
        uVar12 = 0;
      }
      if ((*(uint *)(lVar7 + 0x84) >> 9 & 1) == 0) {
        uVar12 = uVar12 | 0x100;
      }
      iVar1 = FUN_0027a2c4(param_1,lVar7,0);
      if (iVar1 != 0) {
        uVar12 = uVar12 | 0x40;
      }
      pXVar8 = (X509_NAME *)X509_CRL_get_issuer(lVar7);
      iVar2 = *(int *)(param_1 + 0xac);
      iVar1 = OPENSSL_sk_num(*(undefined8 *)(param_1 + 0x98));
      iVar1 = iVar1 + -1;
      if (iVar2 != iVar1) {
        iVar1 = iVar2 + 1;
      }
      pXVar5 = (X509 *)OPENSSL_sk_value(*(undefined8 *)(param_1 + 0x98),iVar1);
      iVar2 = X509_check_akid(pXVar5,*(AUTHORITY_KEYID **)(lVar7 + 0x88));
      if ((iVar2 == 0) && ((uVar12 >> 5 & 1) != 0)) {
        uVar10 = uVar12 | 0x1c;
      }
      else {
        do {
          iVar1 = iVar1 + 1;
          iVar2 = OPENSSL_sk_num(*(undefined8 *)(param_1 + 0x98));
          if (iVar2 <= iVar1) {
            if (((uint)*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x18) >> 0xc & 1) != 0)
            goto LAB_0027a6e0;
            goto LAB_0027a6d4;
          }
          pXVar5 = (X509 *)OPENSSL_sk_value(*(undefined8 *)(param_1 + 0x98),iVar1);
          pXVar9 = X509_get_subject_name(pXVar5);
          iVar2 = X509_NAME_cmp(pXVar9,pXVar8);
        } while ((iVar2 != 0) ||
                (iVar2 = X509_check_akid(pXVar5,*(AUTHORITY_KEYID **)(lVar7 + 0x88)), iVar2 != 0));
        uVar10 = uVar12 | 0xc;
      }
      local_18 = pXVar5;
      goto LAB_0027a60c;
    }
    if ((uVar12 & 0x60) == 0) goto LAB_0027a568;
    goto LAB_0027a4f0;
  }
  if (lVar11 != 0) {
    X509_CRL_free((X509_CRL *)*param_2);
    *param_2 = lVar11;
    *param_4 = local_58;
    *param_5 = uVar15;
    *param_6 = local_20;
    X509_CRL_up_ref(lVar11);
    X509_CRL_free((X509_CRL *)*param_3);
    *param_3 = 0;
    if ((((uint)*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x18) >> 0xd & 1) != 0) &&
       (((*(uint *)(*(long *)(param_1 + 0xb8) + 0xe0) | *(uint *)(lVar11 + 0x84)) >> 0xc & 1) != 0))
    {
      for (iVar1 = 0; iVar2 = OPENSSL_sk_num(param_7), iVar1 < iVar2; iVar1 = iVar1 + 1) {
        lVar7 = OPENSSL_sk_value(param_7,iVar1);
        if ((*(long *)(lVar7 + 0xa8) != 0) && (*(long *)(lVar11 + 0xa0) != 0)) {
          pXVar8 = (X509_NAME *)X509_CRL_get_issuer(lVar11);
          pXVar9 = (X509_NAME *)X509_CRL_get_issuer(lVar7);
          iVar2 = X509_NAME_cmp(pXVar8,pXVar9);
          if (((iVar2 == 0) &&
              (((iVar2 = FUN_0027955c(lVar7,lVar11,0x5a), iVar2 != 0 &&
                (iVar2 = FUN_0027955c(lVar7,lVar11,0x302), iVar2 != 0)) &&
               (iVar2 = ASN1_INTEGER_cmp(*(ASN1_INTEGER **)(lVar7 + 0xa8),
                                         *(ASN1_INTEGER **)(lVar11 + 0xa0)), iVar2 < 1)))) &&
             (iVar2 = ASN1_INTEGER_cmp(*(ASN1_INTEGER **)(lVar7 + 0xa0),
                                       *(ASN1_INTEGER **)(lVar11 + 0xa0)), 0 < iVar2)) {
            iVar1 = FUN_0027a2c4(param_1,lVar7,0);
            if (iVar1 != 0) {
              *param_5 = *param_5 | 2;
            }
            X509_CRL_up_ref(lVar7);
            *param_3 = lVar7;
            goto LAB_0027aa04;
          }
        }
      }
      *param_3 = 0;
    }
  }
LAB_0027aa04:
  return 0x1bf < (int)uVar15;
LAB_0027a6e0:
  iVar1 = OPENSSL_sk_num(*(undefined8 *)(param_1 + 0x10));
  if (iVar1 <= (int)uVar10) goto LAB_0027a6d4;
  pXVar5 = (X509 *)OPENSSL_sk_value(*(undefined8 *)(param_1 + 0x10),uVar10);
  pXVar9 = X509_get_subject_name(pXVar5);
  iVar1 = X509_NAME_cmp(pXVar9,pXVar8);
  if ((iVar1 == 0) &&
     (iVar1 = X509_check_akid(pXVar5,*(AUTHORITY_KEYID **)(lVar7 + 0x88)), iVar1 == 0)) {
    uVar10 = uVar12 | 4;
    local_18 = pXVar5;
    goto LAB_0027a60c;
  }
  uVar10 = uVar10 + 1;
  goto LAB_0027a6e0;
LAB_0027a6d4:
  uVar10 = uVar12;
LAB_0027a60c:
  if ((uVar10 >> 2 & 1) == 0) {
LAB_0027a914:
    uVar10 = 0;
  }
  else {
    uVar12 = *(uint *)(lVar7 + 0x98);
    if ((uVar12 >> 4 & 1) == 0) {
      if (((uint)a[1].valid >> 4 & 1) == 0) {
        uVar12 = uVar12 >> 3;
      }
      else {
        uVar12 = uVar12 >> 2;
      }
      if ((uVar12 & 1) == 0) {
        local_2c = *(uint *)(lVar7 + 0x9c);
        for (local_30 = 0; iVar1 = OPENSSL_sk_num(a[1].ex_pcpathlen), local_30 < iVar1;
            local_30 = local_30 + 1) {
          puVar6 = (undefined8 *)OPENSSL_sk_value(a[1].ex_pcpathlen,local_30);
          pXVar8 = (X509_NAME *)X509_CRL_get_issuer(lVar7);
          if (puVar6[2] == 0) {
            if ((uVar10 & 0x20) != 0) {
LAB_0027a7b4:
              if (*(undefined8 **)(lVar7 + 0x90) != (undefined8 *)0x0) {
                piVar13 = (int *)*puVar6;
                piVar16 = (int *)**(undefined8 **)(lVar7 + 0x90);
                if (piVar13 != (int *)0x0 && piVar16 != (int *)0x0) {
                  if (*piVar13 == 1) {
                    pXVar8 = *(X509_NAME **)(piVar13 + 4);
                    if (pXVar8 != (X509_NAME *)0x0) {
                      if (*piVar16 != 1) {
                        uVar3 = *(undefined8 *)(piVar16 + 2);
                        goto LAB_0027a838;
                      }
                      if ((*(X509_NAME **)(piVar16 + 4) != (X509_NAME *)0x0) &&
                         (iVar1 = X509_NAME_cmp(pXVar8,*(X509_NAME **)(piVar16 + 4)), iVar1 == 0))
                      goto LAB_0027a804;
                    }
                  }
                  else if (*piVar16 == 1) {
                    pXVar8 = *(X509_NAME **)(piVar16 + 4);
                    if (pXVar8 != (X509_NAME *)0x0) {
                      uVar3 = *(undefined8 *)(piVar13 + 2);
LAB_0027a838:
                      for (iVar1 = 0; iVar2 = OPENSSL_sk_num(uVar3), iVar1 < iVar2;
                          iVar1 = iVar1 + 1) {
                        piVar13 = (int *)OPENSSL_sk_value(uVar3,iVar1);
                        if ((*piVar13 == 4) &&
                           (iVar2 = X509_NAME_cmp(pXVar8,*(X509_NAME **)(piVar13 + 2)), iVar2 == 0))
                        goto LAB_0027a804;
                      }
                    }
                  }
                  else {
                    for (local_34 = 0; iVar1 = OPENSSL_sk_num(*(undefined8 *)(piVar13 + 2)),
                        local_34 < iVar1; local_34 = local_34 + 1) {
                      a_00 = (GENERAL_NAME *)OPENSSL_sk_value(*(undefined8 *)(piVar13 + 2),local_34)
                      ;
                      for (iVar1 = 0; iVar2 = OPENSSL_sk_num(*(undefined8 *)(piVar16 + 2)),
                          iVar1 < iVar2; iVar1 = iVar1 + 1) {
                        b = (GENERAL_NAME *)OPENSSL_sk_value(*(undefined8 *)(piVar16 + 2),iVar1);
                        iVar2 = GENERAL_NAME_cmp(a_00,b);
                        if (iVar2 == 0) goto LAB_0027a804;
                      }
                    }
                  }
                  goto LAB_0027a764;
                }
              }
LAB_0027a804:
              local_2c = local_2c & *(uint *)(puVar6 + 3);
              goto LAB_0027a814;
            }
          }
          else {
            for (iVar1 = 0; iVar2 = OPENSSL_sk_num(puVar6[2]), iVar1 < iVar2; iVar1 = iVar1 + 1) {
              piVar13 = (int *)OPENSSL_sk_value(puVar6[2],iVar1);
              if ((*piVar13 == 4) &&
                 (iVar2 = X509_NAME_cmp(*(X509_NAME **)(piVar13 + 2),pXVar8), iVar2 == 0))
              goto LAB_0027a7b4;
            }
          }
LAB_0027a764:
        }
        if (((*(long **)(lVar7 + 0x90) == (long *)0x0) || (**(long **)(lVar7 + 0x90) == 0)) &&
           ((uVar10 >> 5 & 1) != 0)) {
LAB_0027a814:
          if ((local_2c & (uVar14 ^ 0xffffffff)) == 0) goto LAB_0027a914;
          uVar14 = uVar14 | local_2c;
          uVar10 = uVar10 | 0x80;
        }
      }
    }
  }
LAB_0027a4f0:
  if (!(uVar10 == 0 || (int)uVar10 < (int)uVar15)) {
    if (lVar11 != 0 && uVar15 == uVar10) {
      uVar3 = X509_CRL_get0_lastUpdate(lVar11);
      uVar4 = X509_CRL_get0_lastUpdate(lVar7);
      iVar1 = ASN1_TIME_diff(&local_8,&local_4,uVar3,uVar4);
      if ((iVar1 == 0) || ((local_8 < 1 && (local_4 < 1)))) goto LAB_0027a924;
    }
    local_58 = local_18;
    lVar11 = lVar7;
    local_20 = uVar14;
    uVar15 = uVar10;
  }
LAB_0027a924:
  local_1c = local_1c + 1;
  goto LAB_0027a414;
}

