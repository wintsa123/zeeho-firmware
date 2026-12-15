// 功能：功能未能确认；可见对 OPENSSL_sk_num、OPENSSL_sk_value 的调用。
// rea decompile_all
// name: X509_policy_check
// address: 0x281d44
// body: available
// range: 0x281d44-0x282603 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int X509_policy_check(X509_POLICY_TREE **ptree,int *pexplicit_policy,stack_st_X509 *certs,
                     stack_st_ASN1_OBJECT *policy_oids,uint flags)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  X509 *x;
  undefined8 uVar9;
  long lVar10;
  undefined8 *puVar11;
  long lVar12;
  undefined8 *puVar13;
  void *pvVar14;
  long lVar15;
  ASN1_OBJECT *pAVar16;
  undefined4 *puVar17;
  long lVar18;
  uint uVar19;
  uint uVar20;
  X509_POLICY_TREE *tree;
  X509_POLICY_TREE *pXVar21;
  long *plVar22;
  undefined8 uVar23;
  uint local_28;
  int local_18;
  undefined8 local_8;
  
  *ptree = (X509_POLICY_TREE *)0x0;
  *pexplicit_policy = 0;
  local_8 = 0;
  uVar2 = OPENSSL_sk_num(certs);
  uVar4 = uVar2;
  if ((flags & 0x100) != 0) {
    uVar4 = 0;
  }
  uVar19 = uVar2;
  if ((flags & 0x200) != 0) {
    uVar19 = 0;
  }
  uVar8 = uVar2;
  if ((flags & 0x400) != 0) {
    uVar8 = 0;
  }
  if (uVar2 == 1) {
LAB_00281ddc:
    tree = (X509_POLICY_TREE *)0x0;
    uVar20 = 2;
  }
  else {
    iVar5 = uVar2 - 2;
    for (iVar6 = iVar5; -1 < iVar6; iVar6 = iVar6 + -1) {
      x = (X509 *)OPENSSL_sk_value(certs,iVar6);
      X509_check_purpose(x,-1,0);
      lVar10 = FUN_00281114(x);
      if (lVar10 == 0) {
        return 0;
      }
    }
    uVar20 = 1;
    for (iVar6 = iVar5; -1 < iVar6; iVar6 = iVar6 + -1) {
      if (((int)uVar4 < 1) && (uVar20 != 1)) {
        if (uVar4 != 0) goto LAB_00281ddc;
        uVar20 = 2;
        goto LAB_00281e94;
      }
      uVar23 = OPENSSL_sk_value(certs,iVar6);
      uVar3 = X509_get_extension_flags();
      if ((uVar3 >> 0xb & 1) != 0) {
        return -1;
      }
      lVar10 = FUN_00281114(uVar23);
      if (uVar20 == 1) {
        if (*(long *)(lVar10 + 8) == 0) {
          uVar20 = 2;
        }
      }
      else {
        uVar20 = 2;
      }
      if (0 < (int)uVar4) {
        lVar10 = *(long *)(lVar10 + 0x18);
        uVar4 = uVar4 - ((uVar3 & 0x20) == 0);
        if ((-1 < lVar10) && (lVar10 < (int)uVar4)) {
          uVar4 = (uint)lVar10;
        }
      }
    }
    if (uVar4 == 0) {
LAB_00281e94:
      uVar20 = uVar20 | 4;
    }
    if ((uVar20 & 1) == 0) {
      tree = (X509_POLICY_TREE *)0x0;
    }
    else {
      tree = (X509_POLICY_TREE *)CRYPTO_zalloc(0x30,"crypto/x509v3/pcy_tree.c",0xa6);
      if (tree == (X509_POLICY_TREE *)0x0) {
        iVar5 = 0xa7;
LAB_00281ec0:
        ERR_put_error(0x22,0xac,0x41,"crypto/x509v3/pcy_tree.c",iVar5);
        return 0;
      }
      puVar11 = (undefined8 *)
                CRYPTO_zalloc(-(ulong)(uVar2 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar2 << 5,
                              "crypto/x509v3/pcy_tree.c",0xb2);
      *(undefined8 **)tree = puVar11;
      if (puVar11 == (undefined8 *)0x0) {
        CRYPTO_free(tree);
        iVar5 = 0xb4;
        goto LAB_00281ec0;
      }
      *(uint *)(tree + 8) = uVar2;
      pAVar16 = OBJ_nid2obj(0x2ea);
      lVar10 = FUN_002814f4(0,pAVar16,0);
      if (lVar10 == 0) goto LAB_00281f5c;
      lVar18 = FUN_00281980(puVar11,lVar10,0,tree);
      if (lVar18 == 0) {
        FUN_00281490(lVar10);
        goto LAB_00281f5c;
      }
      for (; -1 < iVar5; iVar5 = iVar5 + -1) {
        uVar23 = OPENSSL_sk_value(certs,iVar5);
        uVar4 = X509_get_extension_flags();
        plVar22 = (long *)FUN_00281114(uVar23);
        X509_up_ref(uVar23);
        puVar11[4] = uVar23;
        if (*plVar22 == 0) {
          *(uint *)(puVar11 + 7) = *(uint *)(puVar11 + 7) | 0x200;
        }
        uVar4 = uVar4 & 0x20;
        if (uVar19 == 0) {
          if ((uVar4 == 0) || (iVar5 == 0)) {
            *(uint *)(puVar11 + 7) = *(uint *)(puVar11 + 7) | 0x200;
            goto LAB_00281fd8;
          }
          if (uVar8 == 0) goto LAB_00281fdc;
LAB_00282138:
          lVar10 = plVar22[4];
          if ((-1 < lVar10) && (lVar10 < (int)uVar8)) {
            uVar8 = (uint)lVar10;
          }
        }
        else {
          uVar19 = uVar19 - (uVar4 == 0);
          lVar10 = plVar22[2];
          if ((-1 < lVar10) && (lVar10 < (int)uVar19)) {
            uVar19 = (uint)lVar10;
          }
LAB_00281fd8:
          if (uVar8 != 0) {
            uVar8 = uVar8 - (uVar4 == 0);
            goto LAB_00282138;
          }
LAB_00281fdc:
          uVar8 = 0;
          *(uint *)(puVar11 + 7) = *(uint *)(puVar11 + 7) | 0x400;
        }
        puVar11 = puVar11 + 4;
      }
    }
  }
  local_28 = uVar20 & 4;
  if (uVar20 >> 2 == 0) {
    if ((uVar20 & 2) == 0) goto LAB_00282008;
    X509_policy_tree_free(tree);
  }
  else {
    *pexplicit_policy = 1;
    if ((uVar20 & 2) != 0) {
LAB_00282174:
      iVar5 = -2;
      goto LAB_00282178;
    }
LAB_00282008:
    local_18 = 1;
    lVar10 = *(long *)tree;
    while( true ) {
      lVar18 = lVar10 + 0x20;
      if (*(int *)(tree + 8) <= local_18) break;
      puVar11 = (undefined8 *)FUN_00281114(*(undefined8 *)(lVar10 + 0x20));
      for (iVar5 = 0; iVar6 = OPENSSL_sk_num(puVar11[1]), iVar5 < iVar6; iVar5 = iVar5 + 1) {
        bVar1 = false;
        lVar15 = OPENSSL_sk_value(puVar11[1],iVar5);
        for (iVar6 = 0; iVar7 = OPENSSL_sk_num(*(undefined8 *)(lVar10 + 8)), iVar6 < iVar7;
            iVar6 = iVar6 + 1) {
          uVar23 = OPENSSL_sk_value(*(undefined8 *)(lVar10 + 8),iVar6);
          iVar7 = FUN_00281ac0(lVar10,uVar23,*(undefined8 *)(lVar15 + 8));
          if (iVar7 != 0) {
            lVar12 = FUN_00281980(lVar18,lVar15,uVar23,0);
            if (lVar12 == 0) goto LAB_00281f5c;
            bVar1 = true;
          }
        }
        if (((!bVar1) && (*(long *)(lVar10 + 0x10) != 0)) &&
           (lVar15 = FUN_00281980(lVar18,lVar15,*(long *)(lVar10 + 0x10),0), lVar15 == 0))
        goto LAB_00281f5c;
      }
      if ((*(uint *)(lVar10 + 0x38) >> 9 & 1) == 0) {
        for (iVar5 = 0; iVar6 = OPENSSL_sk_num(*(undefined8 *)(lVar10 + 8)), iVar5 < iVar6;
            iVar5 = iVar5 + 1) {
          puVar13 = (undefined8 *)OPENSSL_sk_value(*(undefined8 *)(lVar10 + 8),iVar5);
          iVar6 = *(int *)(puVar13 + 2);
          if (((*(uint *)(lVar10 + 0x18) >> 10 & 1) == 0) && ((*(uint *)*puVar13 & 1) != 0)) {
            uVar23 = *(undefined8 *)((uint *)*puVar13 + 6);
            iVar7 = OPENSSL_sk_num(uVar23);
            if (iVar7 != iVar6) {
              for (iVar6 = 0; iVar7 = OPENSSL_sk_num(uVar23), iVar6 < iVar7; iVar6 = iVar6 + 1) {
                uVar9 = OPENSSL_sk_value(uVar23,iVar6);
                lVar15 = FUN_002818e4(lVar18,puVar13,uVar9);
                if ((lVar15 == 0) &&
                   (iVar7 = FUN_00281b78(lVar18,puVar11,uVar9,puVar13,tree), iVar7 == 0))
                goto LAB_00281f5c;
              }
            }
          }
          else if ((iVar6 == 0) && (iVar6 = FUN_00281b78(lVar18,puVar11,0,puVar13,tree), iVar6 == 0)
                  ) goto LAB_00281f5c;
        }
        if ((*(long *)(lVar10 + 0x10) != 0) &&
           (lVar15 = FUN_00281980(lVar18,*puVar11,*(long *)(lVar10 + 0x10),0), lVar15 == 0))
        goto LAB_00281f5c;
      }
      lVar15 = lVar18;
      if ((*(uint *)(lVar10 + 0x38) >> 10 & 1) != 0) {
        uVar23 = *(undefined8 *)(lVar10 + 0x28);
        iVar5 = OPENSSL_sk_num(uVar23);
        while (iVar5 = iVar5 + -1, -1 < iVar5) {
          puVar11 = (undefined8 *)OPENSSL_sk_value(uVar23,iVar5);
          if ((*(uint *)*puVar11 & 3) != 0) {
            *(int *)(puVar11[1] + 0x10) = *(int *)(puVar11[1] + 0x10) + -1;
            CRYPTO_free(puVar11);
            OPENSSL_sk_delete(uVar23,iVar5);
          }
        }
      }
      do {
        lVar10 = lVar15;
        uVar23 = *(undefined8 *)(lVar10 + -0x18);
        iVar5 = OPENSSL_sk_num(uVar23);
        while (iVar5 = iVar5 + -1, -1 < iVar5) {
          pvVar14 = (void *)OPENSSL_sk_value(uVar23,iVar5);
          if (*(int *)((long)pvVar14 + 0x10) == 0) {
            *(int *)(*(long *)((long)pvVar14 + 8) + 0x10) =
                 *(int *)(*(long *)((long)pvVar14 + 8) + 0x10) + -1;
            CRYPTO_free(pvVar14);
            OPENSSL_sk_delete(uVar23,iVar5);
          }
        }
        pvVar14 = *(void **)(lVar10 + -0x10);
        if ((pvVar14 != (void *)0x0) && (*(int *)((long)pvVar14 + 0x10) == 0)) {
          lVar15 = *(long *)((long)pvVar14 + 8);
          if (lVar15 != 0) {
            *(int *)(lVar15 + 0x10) = *(int *)(lVar15 + 0x10) + -1;
          }
          CRYPTO_free(pvVar14);
          *(undefined8 *)(lVar10 + -0x10) = 0;
        }
        lVar15 = lVar10 + -0x20;
      } while (lVar10 + -0x20 != *(long *)tree);
      if (*(long *)(lVar10 + -0x10) == 0) {
        X509_policy_tree_free(tree);
        if (local_28 == 0) goto LAB_0028215c;
        goto LAB_00282174;
      }
      local_18 = local_18 + 1;
      lVar10 = lVar18;
    }
    pXVar21 = tree + 0x18;
    if (*(long *)(*(long *)tree + (long)*(int *)(tree + 8) * 0x20 + -0x10) != 0) {
      iVar5 = FUN_00281c20(pXVar21);
      if (iVar5 == 0) goto LAB_00281f5c;
      pXVar21 = (X509_POLICY_TREE *)&local_8;
    }
    iVar5 = 1;
    for (lVar10 = *(long *)tree;
        (iVar5 < *(int *)(tree + 8) && (lVar18 = *(long *)(lVar10 + 0x10), lVar18 != 0));
        lVar10 = lVar10 + 0x20) {
      for (iVar6 = 0; iVar7 = OPENSSL_sk_num(*(undefined8 *)(lVar10 + 0x28)), iVar6 < iVar7;
          iVar6 = iVar6 + 1) {
        lVar15 = OPENSSL_sk_value(*(undefined8 *)(lVar10 + 0x28),iVar6);
        if ((lVar18 == *(long *)(lVar15 + 8)) && (iVar7 = FUN_00281c20(pXVar21,lVar15), iVar7 == 0))
        {
          if (pXVar21 == (X509_POLICY_TREE *)&local_8) {
            OPENSSL_sk_free(local_8);
            local_8 = 0;
          }
          goto LAB_00281f5c;
        }
      }
      iVar5 = iVar5 + 1;
    }
    if (pXVar21 == (X509_POLICY_TREE *)&local_8) {
      iVar5 = 2;
    }
    else {
      local_8 = *(undefined8 *)(tree + 0x18);
      iVar5 = 1;
    }
    uVar23 = local_8;
    iVar6 = OPENSSL_sk_num(policy_oids);
    if (0 < iVar6) {
      plVar22 = *(long **)(*(long *)tree + (long)*(int *)(tree + 8) * 0x20 + -0x10);
      for (iVar6 = 0; iVar7 = OPENSSL_sk_num(policy_oids), iVar6 < iVar7; iVar6 = iVar6 + 1) {
        pAVar16 = (ASN1_OBJECT *)OPENSSL_sk_value(policy_oids,iVar6);
        iVar7 = OBJ_obj2nid(pAVar16);
        if (iVar7 == 0x2ea) {
          *(uint *)(tree + 0x28) = *(uint *)(tree + 0x28) | 2;
          goto LAB_00282524;
        }
      }
      for (iVar6 = 0; iVar7 = OPENSSL_sk_num(policy_oids), iVar6 < iVar7; iVar6 = iVar6 + 1) {
        uVar9 = OPENSSL_sk_value(policy_oids,iVar6);
        lVar10 = FUN_002818a8(uVar23,uVar9);
        if (lVar10 == 0) {
          if (plVar22 != (long *)0x0) {
            puVar17 = (undefined4 *)FUN_002814f4(0,uVar9,*(uint *)*plVar22 & 0x10);
            if (puVar17 != (undefined4 *)0x0) {
              lVar10 = plVar22[1];
              uVar9 = *(undefined8 *)(*plVar22 + 0x10);
              *puVar17 = 0xc;
              *(undefined8 *)(puVar17 + 4) = uVar9;
              lVar10 = FUN_00281980(0,puVar17,lVar10,tree);
              goto LAB_00282578;
            }
            goto LAB_00282590;
          }
        }
        else {
LAB_00282578:
          if (*(long *)(tree + 0x20) == 0) {
            lVar18 = OPENSSL_sk_new_null();
            *(long *)(tree + 0x20) = lVar18;
            if (lVar18 == 0) break;
          }
          iVar7 = OPENSSL_sk_push(*(undefined8 *)(tree + 0x20),lVar10);
          if (iVar7 == 0) {
LAB_00282590:
            if (iVar5 != 2) goto LAB_00281f5c;
            bVar1 = false;
            goto LAB_0028259c;
          }
        }
      }
    }
LAB_00282524:
    if (iVar5 == 2) {
      bVar1 = true;
LAB_0028259c:
      OPENSSL_sk_free(local_8);
      if (!bVar1) {
LAB_00281f5c:
        X509_policy_tree_free(tree);
        return 0;
      }
    }
    *ptree = tree;
    if (local_28 != 0) {
      X509_policy_tree_get0_user_policies(tree);
      iVar5 = OPENSSL_sk_num();
      if (iVar5 < 1) goto LAB_00282174;
    }
  }
LAB_0028215c:
  iVar5 = 1;
LAB_00282178:
  return iVar5;
}

