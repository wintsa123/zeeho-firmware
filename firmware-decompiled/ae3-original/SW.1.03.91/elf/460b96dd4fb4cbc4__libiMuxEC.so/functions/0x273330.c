// 功能：功能未能确认；可见对 CRYPTO_lock、CRYPTO_malloc 的调用。
// rea decompile_all
// name: policy_cache_set
// address: 0x273330
// body: available
// range: 0x273330-0x2736f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


X509_POLICY_CACHE * policy_cache_set(X509 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  X509_POLICY_CACHE *pXVar4;
  POLICY_CONSTRAINTS *a;
  ASN1_INTEGER *pAVar5;
  long lVar6;
  _STACK *st;
  _STACK *p_Var7;
  void *pvVar8;
  X509_POLICY_CACHE *pXVar9;
  int local_4;
  
  if (param_1->policy_cache != (X509_POLICY_CACHE *)0x0) {
    return param_1->policy_cache;
  }
  CRYPTO_lock(9,3,"pcy_cache.c",0xea);
  pXVar4 = CRYPTO_malloc(0x28,"pcy_cache.c",0x83);
  if (pXVar4 == (X509_POLICY_CACHE *)0x0) goto LAB_002733f0;
  *(undefined8 *)(pXVar4 + 0x20) = 0xffffffffffffffff;
  *(undefined8 *)(pXVar4 + 8) = 0;
  *(undefined8 *)pXVar4 = 0;
  *(undefined8 *)(pXVar4 + 0x18) = 0xffffffffffffffff;
  *(undefined8 *)(pXVar4 + 0x10) = 0xffffffffffffffff;
  param_1->policy_cache = pXVar4;
  a = X509_get_ext_d2i(param_1,0x191,&local_4,(int *)0x0);
  if (a != (POLICY_CONSTRAINTS *)0x0) {
    pAVar5 = a->requireExplicitPolicy;
    if (pAVar5 == (ASN1_INTEGER *)0x0) {
      pAVar5 = a->inhibitPolicyMapping;
      if (pAVar5 != (ASN1_INTEGER *)0x0) {
LAB_0027342c:
        if (pAVar5->type != 0x102) {
          lVar6 = ASN1_INTEGER_get(pAVar5);
          *(long *)(pXVar4 + 0x20) = lVar6;
          goto LAB_00273448;
        }
      }
    }
    else if (pAVar5->type != 0x102) {
      lVar6 = ASN1_INTEGER_get(pAVar5);
      pAVar5 = a->inhibitPolicyMapping;
      *(long *)(pXVar4 + 0x18) = lVar6;
      if (pAVar5 != (ASN1_INTEGER *)0x0) goto LAB_0027342c;
      goto LAB_00273448;
    }
    param_1->ex_flags = param_1->ex_flags | 0x800;
    POLICY_CONSTRAINTS_free(a);
    goto LAB_002733f0;
  }
  if (local_4 != -1) {
    param_1->ex_flags = param_1->ex_flags | 0x800;
    goto LAB_002733f0;
  }
LAB_00273448:
  st = X509_get_ext_d2i(param_1,0x59,&local_4,(int *)0x0);
  iVar1 = local_4;
  if (st == (_STACK *)0x0) {
    if (local_4 == -1) goto LAB_002733f0;
    param_1->ex_flags = param_1->ex_flags | 0x800;
joined_r0x002734f8:
    if (a != (POLICY_CONSTRAINTS *)0x0) {
      POLICY_CONSTRAINTS_free(a);
    }
  }
  else {
    pXVar9 = param_1->policy_cache;
    iVar2 = sk_num(st);
    if (iVar2 != 0) {
      p_Var7 = sk_new((cmp *)&LAB_002732d8);
      *(_STACK **)(pXVar9 + 8) = p_Var7;
      if (p_Var7 != (_STACK *)0x0) {
        for (iVar2 = 0; iVar3 = sk_num(st), iVar2 < iVar3; iVar2 = iVar2 + 1) {
          pvVar8 = sk_value(st,iVar2);
          pvVar8 = (void *)policy_data_new(pvVar8,0,iVar1);
          if (pvVar8 == (void *)0x0) {
LAB_002735b0:
            sk_pop_free(st,POLICYINFO_free);
            goto LAB_00273488;
          }
          iVar3 = OBJ_obj2nid(*(ASN1_OBJECT **)((long)pvVar8 + 8));
          if (iVar3 == 0x2ea) {
            if (*(long *)pXVar9 != 0) {
LAB_002736e0:
              param_1->ex_flags = param_1->ex_flags | 0x800;
              policy_data_free(pvVar8);
              goto LAB_002735b0;
            }
            *(void **)pXVar9 = pvVar8;
          }
          else {
            iVar3 = sk_find(*(_STACK **)(pXVar9 + 8),pvVar8);
            if (iVar3 != -1) goto LAB_002736e0;
            iVar3 = sk_push(*(_STACK **)(pXVar9 + 8),pvVar8);
            if (iVar3 == 0) {
              policy_data_free(pvVar8);
              goto LAB_002735b0;
            }
          }
        }
        sk_pop_free(st,POLICYINFO_free);
        local_4 = 1;
        pvVar8 = X509_get_ext_d2i(param_1,0x2eb,&local_4,(int *)0x0);
        if (pvVar8 == (void *)0x0) {
          if (local_4 == -1) goto LAB_0027360c;
        }
        else {
          local_4 = policy_cache_set_mapping(param_1,pvVar8);
          if (0 < local_4) {
LAB_0027360c:
            pAVar5 = X509_get_ext_d2i(param_1,0x2ec,&local_4,(int *)0x0);
            if (pAVar5 != (ASN1_INTEGER *)0x0) {
              if (pAVar5->type == 0x102) {
                param_1->ex_flags = param_1->ex_flags | 0x800;
              }
              else {
                lVar6 = ASN1_INTEGER_get(pAVar5);
                *(long *)(pXVar4 + 0x10) = lVar6;
              }
              if (a != (POLICY_CONSTRAINTS *)0x0) {
                POLICY_CONSTRAINTS_free(a);
              }
              ASN1_INTEGER_free(pAVar5);
              goto LAB_002733f0;
            }
            if (local_4 == -1) {
              if (a != (POLICY_CONSTRAINTS *)0x0) {
                POLICY_CONSTRAINTS_free(a);
              }
              goto LAB_002733f0;
            }
          }
        }
        param_1->ex_flags = param_1->ex_flags | 0x800;
        goto joined_r0x002734f8;
      }
    }
    sk_pop_free(st,POLICYINFO_free);
LAB_00273488:
    sk_pop_free(*(_STACK **)(pXVar9 + 8),policy_data_free);
    *(undefined8 *)(pXVar9 + 8) = 0;
  }
LAB_002733f0:
  CRYPTO_lock(10,3,"pcy_cache.c",0xec);
  return param_1->policy_cache;
}

