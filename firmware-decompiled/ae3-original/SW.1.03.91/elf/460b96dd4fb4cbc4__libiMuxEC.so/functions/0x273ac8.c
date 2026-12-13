// 功能：功能未能确认；可见对 sk_num、sk_value 的调用。
// rea decompile_all
// name: X509_policy_check
// address: 0x273ac8
// body: available
// range: 0x273ac8-0x27452b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int X509_policy_check(X509_POLICY_TREE **ptree,int *pexplicit_policy,stack_st_X509 *certs,
                     stack_st_ASN1_OBJECT *policy_oids,uint flags)

{
  long lVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  X509 *x;
  long lVar8;
  X509_POLICY_TREE *tree;
  void *pvVar9;
  ASN1_OBJECT *pAVar10;
  ulong uVar11;
  long *plVar12;
  void *pvVar13;
  long lVar14;
  _STACK *st;
  undefined4 *puVar15;
  uint *puVar16;
  long lVar17;
  undefined8 uVar18;
  _STACK *p_Var19;
  undefined8 *puVar20;
  X509_POLICY_TREE *pXVar21;
  int iVar22;
  int iVar23;
  int local_34;
  _STACK *local_8;
  
  *ptree = (X509_POLICY_TREE *)0x0;
  *pexplicit_policy = 0;
  local_8 = (_STACK *)0x0;
  uVar3 = sk_num(&certs->stack);
  iVar6 = uVar3 + 1;
  iVar4 = iVar6;
  if ((flags & 0x100) != 0) {
    iVar4 = 0;
  }
  iVar7 = iVar6;
  if ((flags & 0x200) != 0) {
    iVar7 = 0;
  }
  if ((flags & 0x400) != 0) {
    iVar6 = 0;
  }
  if (uVar3 == 1) {
    return 1;
  }
  iVar5 = uVar3 - 2;
  if (-1 < iVar5) {
    iVar22 = 1;
    iVar23 = iVar5;
    do {
      x = sk_value(&certs->stack,iVar23);
      X509_check_purpose(x,-1,-1);
      lVar8 = policy_cache_set(x);
      if (lVar8 == 0) {
        return 0;
      }
      if (((uint)x->ex_flags >> 0xb & 1) == 0) {
        if ((iVar22 == 1) && (*(long *)(lVar8 + 8) == 0)) {
          iVar22 = 2;
        }
      }
      else {
        iVar22 = -1;
      }
      iVar23 = iVar23 + -1;
      if (0 < iVar4) {
        lVar8 = *(long *)(lVar8 + 0x18);
        iVar4 = iVar4 - (uint)((x->ex_flags & 0x20) == 0);
        if ((lVar8 != -1) && (lVar8 < iVar4)) {
          iVar4 = (int)lVar8;
        }
      }
    } while (iVar23 != -1);
    if (iVar22 != 1) {
      if (iVar4 == 0 && iVar22 == 2) {
        *pexplicit_policy = 1;
        return -2;
      }
      if (iVar22 == 0) {
        return 0;
      }
      if ((iVar22 < 0) || (2 < iVar22)) {
        return -1;
      }
      return 1;
    }
  }
  tree = CRYPTO_malloc(0x30,"pcy_tree.c",0xdf);
  if (tree == (X509_POLICY_TREE *)0x0) {
    return 0;
  }
  *(undefined4 *)(tree + 0x28) = 0;
  pvVar9 = CRYPTO_malloc(uVar3 << 5,"pcy_tree.c",0xe5);
  *(void **)tree = pvVar9;
  *(undefined4 *)(tree + 8) = 0;
  *(undefined8 *)(tree + 0x20) = 0;
  *(undefined8 *)(tree + 0x18) = 0;
  *(undefined8 *)(tree + 0x10) = 0;
  if (pvVar9 == (void *)0x0) {
    CRYPTO_free(tree);
    return 0;
  }
  memset(pvVar9,0,-(ulong)(uVar3 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar3 << 5);
  *(uint *)(tree + 8) = uVar3;
  puVar20 = *(undefined8 **)tree;
  pAVar10 = OBJ_nid2obj(0x2ea);
  lVar8 = policy_data_new(0,pAVar10,0);
  if ((lVar8 == 0) || (lVar8 = level_add_node(puVar20,lVar8,0,tree), lVar8 == 0)) {
    X509_policy_tree_free(tree);
    return 0;
  }
  if (-1 < iVar5) {
    do {
      pvVar9 = sk_value(&certs->stack,iVar5);
      plVar12 = (long *)policy_cache_set();
      CRYPTO_add_lock((int *)((long)pvVar9 + 0x1c),1,3,"pcy_tree.c",0x101);
      lVar8 = *plVar12;
      puVar20[4] = pvVar9;
      if (lVar8 == 0) {
        *(uint *)(puVar20 + 7) = *(uint *)(puVar20 + 7) | 0x200;
      }
      uVar11 = *(ulong *)((long)pvVar9 + 0x48) & 0x20;
      if (iVar7 == 0) {
        if (uVar11 == 0 || iVar5 == 0) {
          *(uint *)(puVar20 + 7) = *(uint *)(puVar20 + 7) | 0x200;
          goto LAB_00273df8;
        }
        if (iVar6 != 0) goto LAB_00273e08;
LAB_00273d6c:
        iVar6 = 0;
        *(uint *)(puVar20 + 7) = *(uint *)(puVar20 + 7) | 0x400;
      }
      else {
        lVar8 = plVar12[2];
        iVar7 = iVar7 - (uint)(uVar11 == 0);
        if ((-1 < lVar8) && (lVar8 < iVar7)) {
          iVar7 = (int)lVar8;
        }
LAB_00273df8:
        if (iVar6 == 0) goto LAB_00273d6c;
        iVar6 = iVar6 - (uint)(uVar11 == 0);
LAB_00273e08:
        lVar8 = plVar12[4];
        if ((-1 < lVar8) && (lVar8 < iVar6)) {
          iVar6 = (int)lVar8;
        }
      }
      iVar5 = iVar5 + -1;
      puVar20 = puVar20 + 4;
    } while (iVar5 != -1);
  }
  if (iVar4 == 0) {
    *pexplicit_policy = 1;
  }
  if (*(int *)(tree + 8) < 2) {
    pvVar9 = *(void **)(*(long *)tree + (long)*(int *)(tree + 8) * 0x20 + -0x10);
    if (pvVar9 != (void *)0x0) goto LAB_002740c4;
LAB_0027419c:
    iVar4 = 1;
    p_Var19 = *(_STACK **)(tree + 0x18);
    local_8 = p_Var19;
    iVar6 = sk_num(&policy_oids->stack);
    if (iVar6 < 1) goto LAB_00274470;
LAB_002741b8:
    plVar12 = *(long **)(*(long *)tree + (long)*(int *)(tree + 8) * 0x20 + -0x10);
    iVar6 = 0;
    do {
      iVar7 = sk_num(&policy_oids->stack);
      if (iVar7 <= iVar6) {
        iVar6 = 0;
        goto LAB_00274220;
      }
      pAVar10 = sk_value(&policy_oids->stack,iVar6);
      iVar7 = OBJ_obj2nid(pAVar10);
      iVar6 = iVar6 + 1;
    } while (iVar7 != 0x2ea);
    *(uint *)(tree + 0x28) = *(uint *)(tree + 0x28) | 2;
LAB_00274460:
    if (iVar4 != 2) goto LAB_00274470;
  }
  else {
    local_34 = 1;
    lVar8 = *(long *)tree;
    do {
      lVar1 = lVar8 + 0x20;
      iVar6 = 0;
      plVar12 = (long *)policy_cache_set(*(undefined8 *)(lVar8 + 0x20));
      iVar4 = sk_num((_STACK *)plVar12[1]);
      if (0 < iVar4) {
        do {
          bVar2 = false;
          pvVar9 = sk_value((_STACK *)plVar12[1],iVar6);
          iVar4 = 0;
          while( true ) {
            iVar5 = sk_num(*(_STACK **)(lVar8 + 8));
            iVar7 = iVar4 + 1;
            if (iVar5 <= iVar4) break;
            pvVar13 = sk_value(*(_STACK **)(lVar8 + 8),iVar4);
            iVar5 = policy_node_match(lVar8,pvVar13,*(undefined8 *)((long)pvVar9 + 8));
            iVar4 = iVar7;
            if (iVar5 != 0) {
              bVar2 = true;
              lVar14 = level_add_node(lVar1,pvVar9,pvVar13,0);
              if (lVar14 == 0) goto LAB_00273f1c;
            }
          }
          if (((!bVar2) && (*(long *)(lVar8 + 0x10) != 0)) &&
             (lVar14 = level_add_node(lVar1,pvVar9,*(long *)(lVar8 + 0x10),0), lVar14 == 0))
          goto LAB_00273f1c;
          iVar6 = iVar6 + 1;
          iVar4 = sk_num((_STACK *)plVar12[1]);
        } while (iVar6 < iVar4);
      }
      uVar3 = *(uint *)(lVar8 + 0x38);
      if ((uVar3 >> 9 & 1) == 0) {
        iVar6 = 0;
        iVar4 = sk_num(*(_STACK **)(lVar8 + 8));
        if (0 < iVar4) {
          do {
            puVar20 = sk_value(*(_STACK **)(lVar8 + 8),iVar6);
            if ((*(uint *)(lVar8 + 0x18) >> 10 & 1) == 0) {
              iVar4 = *(int *)(puVar20 + 2);
              if ((*(uint *)*puVar20 & 1) == 0) goto LAB_00273fb4;
              p_Var19 = *(_STACK **)((uint *)*puVar20 + 6);
              iVar7 = sk_num(p_Var19);
              if (iVar7 != iVar4) {
                iVar4 = 0;
                while (iVar7 = sk_num(p_Var19), iVar4 < iVar7) {
                  pvVar9 = sk_value(p_Var19,iVar4);
                  iVar4 = iVar4 + 1;
                  lVar14 = level_find_node(lVar1,puVar20,pvVar9);
                  if (lVar14 == 0) {
                    if (pvVar9 == (void *)0x0) {
                      pvVar9 = *(void **)((uint *)*puVar20 + 2);
                    }
                    puVar16 = (uint *)policy_data_new(0,pvVar9,*(uint *)*puVar20 & 0x10);
                    if (puVar16 == (uint *)0x0) goto LAB_00273f1c;
                    uVar18 = *(undefined8 *)(*plVar12 + 0x10);
                    *puVar16 = *puVar16 | 4;
                    *(undefined8 *)(puVar16 + 4) = uVar18;
                    lVar14 = level_add_node(lVar1,puVar16,puVar20,tree);
                    if (lVar14 == 0) {
                      policy_data_free(puVar16);
                      goto LAB_00273f1c;
                    }
                  }
                }
              }
            }
            else {
              iVar4 = *(int *)(puVar20 + 2);
LAB_00273fb4:
              if (iVar4 == 0) {
                puVar16 = (uint *)policy_data_new(0,*(undefined8 *)((uint *)*puVar20 + 2),
                                                  *(uint *)*puVar20 & 0x10);
                if (puVar16 == (uint *)0x0) goto LAB_00273f1c;
                uVar18 = *(undefined8 *)(*plVar12 + 0x10);
                *puVar16 = *puVar16 | 4;
                *(undefined8 *)(puVar16 + 4) = uVar18;
                lVar14 = level_add_node(lVar1,puVar16,puVar20,tree);
                if (lVar14 == 0) {
                  policy_data_free(puVar16);
                  goto LAB_00273f1c;
                }
              }
            }
            iVar6 = iVar6 + 1;
            iVar4 = sk_num(*(_STACK **)(lVar8 + 8));
          } while (iVar6 < iVar4);
        }
        if ((*(long *)(lVar8 + 0x10) != 0) &&
           (lVar14 = level_add_node(lVar1,*plVar12,*(long *)(lVar8 + 0x10),0), lVar14 == 0))
        goto LAB_00273f1c;
        uVar3 = *(uint *)(lVar8 + 0x38);
      }
      lVar14 = lVar1;
      if ((uVar3 >> 10 & 1) != 0) {
        p_Var19 = *(_STACK **)(lVar8 + 0x28);
        iVar6 = sk_num(p_Var19);
        iVar6 = iVar6 + -1;
        if (-1 < iVar6) {
          do {
            puVar20 = sk_value(p_Var19,iVar6);
            if ((*(uint *)*puVar20 & 3) != 0) {
              *(int *)(puVar20[1] + 0x10) = *(int *)(puVar20[1] + 0x10) + -1;
              CRYPTO_free(puVar20);
              sk_delete(p_Var19,iVar6);
            }
            iVar6 = iVar6 + -1;
          } while (iVar6 != -1);
        }
      }
      do {
        lVar8 = lVar14 + -0x20;
        p_Var19 = *(_STACK **)(lVar14 + -0x18);
        iVar4 = sk_num(p_Var19);
        iVar6 = iVar4 + -1;
        if (-1 < iVar4 + -1) {
          do {
            while (pvVar9 = sk_value(p_Var19,iVar6), *(int *)((long)pvVar9 + 0x10) != 0) {
              iVar6 = iVar6 + -1;
              if (iVar6 == -1) goto LAB_00274058;
            }
            *(int *)(*(long *)((long)pvVar9 + 8) + 0x10) =
                 *(int *)(*(long *)((long)pvVar9 + 8) + 0x10) + -1;
            CRYPTO_free(pvVar9);
            iVar4 = iVar6 + -1;
            sk_delete(p_Var19,iVar6);
            iVar6 = iVar4;
          } while (iVar4 != -1);
        }
LAB_00274058:
        pvVar9 = *(void **)(lVar14 + -0x10);
        if ((pvVar9 != (void *)0x0) && (*(int *)((long)pvVar9 + 0x10) == 0)) {
          lVar17 = *(long *)((long)pvVar9 + 8);
          if (lVar17 != 0) {
            *(int *)(lVar17 + 0x10) = *(int *)(lVar17 + 0x10) + -1;
          }
          CRYPTO_free(pvVar9);
          *(undefined8 *)(lVar14 + -0x10) = 0;
        }
        lVar17 = *(long *)tree;
        lVar14 = lVar8;
      } while (lVar8 != lVar17);
      lVar14 = *(long *)(lVar17 + 0x10);
      if (lVar14 == 0) {
        X509_policy_tree_free(tree);
        if (*pexplicit_policy == 0) {
          return 1;
        }
        return -2;
      }
      iVar6 = *(int *)(tree + 8);
      local_34 = local_34 + 1;
      lVar8 = lVar1;
    } while (local_34 < iVar6);
    pvVar9 = *(void **)(lVar17 + (long)iVar6 * 0x20 + -0x10);
    if (pvVar9 == (void *)0x0) {
      pXVar21 = tree + 0x18;
      if (iVar6 < 2) goto LAB_0027419c;
LAB_002740f8:
      iVar6 = 1;
      do {
        iVar4 = 0;
LAB_00274108:
        iVar5 = sk_num(*(_STACK **)(lVar17 + 0x28));
        iVar7 = iVar4;
        if (iVar4 < iVar5) {
          while( true ) {
            iVar4 = iVar7 + 1;
            pvVar9 = sk_value(*(_STACK **)(lVar17 + 0x28),iVar7);
            if (*(long *)((long)pvVar9 + 8) != lVar14) break;
            if (*(_STACK **)pXVar21 == (_STACK *)0x0) {
              p_Var19 = (_STACK *)policy_node_cmp_new();
              *(_STACK **)pXVar21 = p_Var19;
              if (p_Var19 == (_STACK *)0x0) goto LAB_00273f1c;
            }
            else {
              iVar7 = sk_find(*(_STACK **)pXVar21,pvVar9);
              if (iVar7 != -1) break;
              p_Var19 = *(_STACK **)pXVar21;
            }
            iVar7 = sk_push(p_Var19,pvVar9);
            if (iVar7 == 0) goto LAB_00273f1c;
            iVar5 = sk_num(*(_STACK **)(lVar17 + 0x28));
            iVar7 = iVar4;
            if (iVar5 <= iVar4) goto LAB_00274178;
          }
          goto LAB_00274108;
        }
LAB_00274178:
        iVar6 = iVar6 + 1;
        if (*(int *)(tree + 8) <= iVar6) break;
        lVar14 = *(long *)(lVar17 + 0x30);
        lVar17 = lVar17 + 0x20;
      } while (lVar14 != 0);
      if (pXVar21 != (X509_POLICY_TREE *)&local_8) goto LAB_0027419c;
    }
    else {
LAB_002740c4:
      if (*(_STACK **)(tree + 0x18) == (_STACK *)0x0) {
        p_Var19 = (_STACK *)policy_node_cmp_new();
        *(_STACK **)(tree + 0x18) = p_Var19;
        if (p_Var19 == (_STACK *)0x0) goto LAB_00273f1c;
LAB_002744d0:
        iVar6 = sk_push(p_Var19,pvVar9);
        if (iVar6 == 0) {
LAB_00273f1c:
          X509_policy_tree_free(tree);
          return 0;
        }
      }
      else {
        iVar6 = sk_find(*(_STACK **)(tree + 0x18),pvVar9);
        if (iVar6 == -1) {
          p_Var19 = *(_STACK **)(tree + 0x18);
          goto LAB_002744d0;
        }
      }
      lVar17 = *(long *)tree;
      if ((1 < *(int *)(tree + 8)) && (lVar14 = *(long *)(lVar17 + 0x10), lVar14 != 0)) {
        pXVar21 = (X509_POLICY_TREE *)&local_8;
        goto LAB_002740f8;
      }
    }
    p_Var19 = local_8;
    iVar6 = sk_num(&policy_oids->stack);
    if (0 < iVar6) {
      iVar4 = 2;
      goto LAB_002741b8;
    }
  }
  sk_free(p_Var19);
LAB_00274470:
  iVar6 = *pexplicit_policy;
  *ptree = tree;
  if (iVar6 != 0) {
    p_Var19 = &X509_policy_tree_get0_user_policies(tree)->stack;
    iVar6 = sk_num(p_Var19);
    if (iVar6 < 1) {
      return -2;
    }
  }
  return 1;
  while( true ) {
    st = *(_STACK **)(tree + 0x20);
    if (st == (_STACK *)0x0) {
      st = sk_new_null();
      *(_STACK **)(tree + 0x20) = st;
      if (st == (_STACK *)0x0) goto LAB_00274460;
    }
    iVar7 = sk_push(st,pvVar13);
    if (iVar7 == 0) break;
LAB_00274220:
    iVar7 = sk_num(&policy_oids->stack);
    if (iVar7 <= iVar6) goto LAB_00274460;
    iVar7 = iVar6 + 1;
    pvVar9 = sk_value(&policy_oids->stack,iVar6);
    pvVar13 = (void *)tree_find_sk(p_Var19,pvVar9);
    iVar6 = iVar7;
    if (pvVar13 == (void *)0x0) {
      if (plVar12 == (long *)0x0) goto LAB_00274220;
      puVar15 = (undefined4 *)policy_data_new(0,pvVar9,*(uint *)*plVar12 & 0x10);
      if (puVar15 == (undefined4 *)0x0) break;
      lVar8 = plVar12[1];
      uVar18 = *(undefined8 *)(*plVar12 + 0x10);
      *puVar15 = 0xc;
      *(undefined8 *)(puVar15 + 4) = uVar18;
      pvVar13 = (void *)level_add_node(0,puVar15,lVar8,tree);
    }
  }
  if (iVar4 == 2) {
    sk_free(p_Var19);
  }
  goto LAB_00273f1c;
}

