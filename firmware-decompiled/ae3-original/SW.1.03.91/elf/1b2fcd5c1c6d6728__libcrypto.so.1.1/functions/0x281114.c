// 功能：功能未能确认；可见对 CRYPTO_THREAD_write_lock、CRYPTO_malloc 的调用。
// rea decompile_all
// name: FUN_00281114
// address: 0x281114
// body: available
// range: 0x281114-0x281457 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00281114(X509 *param_1)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  POLICY_CONSTRAINTS *a;
  void *pvVar4;
  long lVar5;
  undefined8 uVar6;
  int iVar7;
  ASN1_INTEGER *pAVar8;
  long *plVar9;
  int local_4;
  
  if (param_1[1].ex_pathlen != 0) goto LAB_0028118c;
  CRYPTO_THREAD_write_lock(param_1[1].altname);
  if (param_1[1].ex_pathlen == 0) {
    puVar3 = CRYPTO_malloc(0x28,"crypto/x509v3/pcy_cache.c",0x5c);
    if (puVar3 == (undefined8 *)0x0) {
      ERR_put_error(0x22,0xaa,0x41,"crypto/x509v3/pcy_cache.c",0x5e);
    }
    else {
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0xffffffffffffffff;
      puVar3[3] = 0xffffffffffffffff;
      puVar3[4] = 0xffffffffffffffff;
      param_1[1].ex_pathlen = (long)puVar3;
      a = X509_get_ext_d2i(param_1,0x191,&local_4,(int *)0x0);
      if (a == (POLICY_CONSTRAINTS *)0x0) {
        if (local_4 != -1) goto LAB_00281230;
        goto LAB_002811ec;
      }
      pAVar8 = a->requireExplicitPolicy;
      if (pAVar8 == (ASN1_INTEGER *)0x0) {
        if (a->inhibitPolicyMapping == (ASN1_INTEGER *)0x0) goto LAB_00281230;
LAB_00281258:
        pAVar8 = a->inhibitPolicyMapping;
        if (pAVar8 != (ASN1_INTEGER *)0x0) {
          if (pAVar8->type == 0x102) goto LAB_00281230;
          lVar5 = ASN1_INTEGER_get(pAVar8);
          puVar3[4] = lVar5;
        }
LAB_002811ec:
        pvVar4 = X509_get_ext_d2i(param_1,0x59,&local_4,(int *)0x0);
        if (pvVar4 == (void *)0x0) {
          if (local_4 == -1) goto LAB_00281184;
          goto LAB_00281230;
        }
        plVar9 = (long *)param_1[1].ex_pathlen;
        iVar1 = OPENSSL_sk_num();
        if (iVar1 < 1) {
          lVar5 = 0;
          iVar1 = 0;
LAB_002813f8:
          FUN_00281490(lVar5);
        }
        else {
          lVar5 = OPENSSL_sk_new(&LAB_002810b4);
          plVar9[1] = lVar5;
          if (lVar5 != 0) {
            iVar7 = 0;
            do {
              uVar6 = OPENSSL_sk_value(pvVar4,iVar7);
              lVar5 = FUN_002814f4(uVar6,0,local_4);
              if (lVar5 == 0) {
                iVar7 = 0x2d;
                goto LAB_002812a8;
              }
              iVar2 = OBJ_obj2nid(*(ASN1_OBJECT **)(lVar5 + 8));
              if (iVar2 == 0x2ea) {
                if (*plVar9 != 0) {
LAB_00281444:
                  iVar1 = -1;
                  param_1[1].valid = param_1[1].valid | 0x800;
                  goto LAB_002813f8;
                }
                *plVar9 = lVar5;
              }
              else {
                iVar2 = OPENSSL_sk_find(plVar9[1],lVar5);
                if (-1 < iVar2) goto LAB_00281444;
                iVar2 = OPENSSL_sk_push(plVar9[1],lVar5);
                if (iVar2 == 0) {
                  ERR_put_error(0x22,0xa9,0x41,"crypto/x509v3/pcy_cache.c",0x3d);
                  iVar1 = 0;
                  goto LAB_002813f8;
                }
              }
              iVar7 = iVar7 + 1;
            } while (iVar1 != iVar7);
            lVar5 = 0;
            iVar1 = 1;
            goto LAB_002813f8;
          }
          iVar7 = 0x26;
LAB_002812a8:
          iVar1 = 0;
          ERR_put_error(0x22,0xa9,0x41,"crypto/x509v3/pcy_cache.c",iVar7);
        }
        OPENSSL_sk_pop_free(pvVar4,POLICYINFO_free);
        local_4 = iVar1;
        if (iVar1 != 1) {
          OPENSSL_sk_pop_free(plVar9[1],FUN_00281490);
          plVar9[1] = 0;
          goto LAB_00281184;
        }
        pvVar4 = X509_get_ext_d2i(param_1,0x2eb,&local_4,(int *)0x0);
        if (pvVar4 != (void *)0x0) {
          local_4 = FUN_0028172c(param_1,pvVar4);
          if (0 < local_4) goto LAB_0028131c;
          goto LAB_00281230;
        }
        if (local_4 != -1) goto LAB_00281230;
LAB_0028131c:
        pAVar8 = X509_get_ext_d2i(param_1,0x2ec,&local_4,(int *)0x0);
        if (pAVar8 != (ASN1_INTEGER *)0x0) {
          if (pAVar8->type != 0x102) {
            lVar5 = ASN1_INTEGER_get(pAVar8);
            puVar3[2] = lVar5;
            goto LAB_00281344;
          }
          goto LAB_00281234;
        }
        if (local_4 != -1) goto LAB_00281230;
      }
      else {
        if (pAVar8->type != 0x102) {
          lVar5 = ASN1_INTEGER_get(pAVar8);
          puVar3[3] = lVar5;
          goto LAB_00281258;
        }
LAB_00281230:
        pAVar8 = (ASN1_INTEGER *)0x0;
LAB_00281234:
        param_1[1].valid = param_1[1].valid | 0x800;
      }
LAB_00281344:
      POLICY_CONSTRAINTS_free(a);
      ASN1_INTEGER_free(pAVar8);
    }
  }
LAB_00281184:
  CRYPTO_THREAD_unlock(param_1[1].altname);
LAB_0028118c:
  return param_1[1].ex_pathlen;
}

