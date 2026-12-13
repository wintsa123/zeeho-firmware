// 功能：功能未能确认；可见对 sk_num、sk_value 的调用。
// rea decompile_all
// name: FUN_0025e148
// address: 0x25e148
// body: available
// range: 0x25e148-0x25e8b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0025e148(long param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                 uint *param_5,uint *param_6,_STACK *param_7)

{
  time_t *ptVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  X509 *a;
  long *plVar8;
  X509_NAME *pXVar9;
  X509_NAME *pXVar10;
  undefined8 *puVar11;
  int *piVar12;
  GENERAL_NAME *a_00;
  GENERAL_NAME *b;
  long lVar13;
  uint uVar14;
  uint uVar15;
  long *plVar16;
  int *piVar17;
  _STACK *p_Var18;
  uint uVar19;
  uint local_8c;
  uint local_88;
  uint local_84;
  X509 *local_80;
  X509 *local_78;
  uint local_30;
  int local_8;
  int local_4;
  
  iVar4 = 0;
  plVar16 = (long *)0x0;
  local_84 = 0;
  local_88 = *param_5;
  a = *(X509 **)(param_1 + 0xc0);
  local_80 = (X509 *)0x0;
  iVar3 = sk_num(param_7);
  if (0 < iVar3) {
LAB_0025e1b8:
    plVar8 = sk_value(param_7,iVar4);
    uVar19 = *(uint *)(plVar8 + 6);
    if ((uVar19 >> 1 & 1) == 0) {
      local_8c = *param_6;
      if (((uint)*(undefined8 *)(*(long *)(param_1 + 0x28) + 0x18) >> 0xc & 1) != 0) {
        if ((uVar19 >> 6 & 1) == 0) {
          if (plVar8[8] == 0) goto LAB_0025e1f4;
        }
        else if ((*(uint *)((long)plVar8 + 0x34) & (local_8c ^ 0xffffffff)) != 0) {
          pXVar9 = X509_get_issuer_name(a);
          iVar3 = X509_NAME_cmp(pXVar9,*(X509_NAME **)(*plVar8 + 0x10));
          goto joined_r0x0025e464;
        }
        goto LAB_0025e288;
      }
      if ((uVar19 & 0x60) != 0) goto LAB_0025e288;
LAB_0025e1f4:
      pXVar9 = X509_get_issuer_name(a);
      iVar3 = X509_NAME_cmp(pXVar9,*(X509_NAME **)(*plVar8 + 0x10));
joined_r0x0025e464:
      if (iVar3 == 0) {
        uVar15 = 0x120;
        uVar14 = 0x20;
      }
      else {
        if ((*(uint *)(plVar8 + 6) >> 5 & 1) == 0) goto LAB_0025e288;
        uVar14 = 0;
        uVar15 = 0x100;
      }
      if ((*(uint *)((long)plVar8 + 0x1c) & 0x200) != 0) {
        uVar15 = uVar14;
      }
      ptVar1 = (time_t *)(*(long *)(param_1 + 0x28) + 8);
      if ((*(ulong *)(*(long *)(param_1 + 0x28) + 0x18) & 2) == 0) {
        ptVar1 = (time_t *)0x0;
      }
      iVar3 = X509_cmp_time(*(ASN1_TIME **)(*plVar8 + 0x18),ptVar1);
      lVar13 = *plVar8;
      if (iVar3 < 0) {
        if (*(ASN1_TIME **)(lVar13 + 0x20) == (ASN1_TIME *)0x0) {
LAB_0025e6d0:
          uVar15 = uVar15 | 0x40;
        }
        else {
          iVar3 = X509_cmp_time(*(ASN1_TIME **)(lVar13 + 0x20),ptVar1);
          lVar13 = *plVar8;
          if (iVar3 != 0) {
            if (-1 < iVar3) goto LAB_0025e6d0;
            if ((*(uint *)(param_1 + 0xd8) >> 1 & 1) != 0) {
              uVar15 = uVar15 | 0x40;
            }
          }
        }
      }
      iVar5 = *(int *)(param_1 + 0xb4);
      pXVar9 = *(X509_NAME **)(lVar13 + 0x10);
      iVar3 = sk_num(*(_STACK **)(param_1 + 0xa0));
      iVar3 = iVar3 + -1;
      if (iVar5 != iVar3) {
        iVar3 = iVar5 + 1;
      }
      local_78 = sk_value(*(_STACK **)(param_1 + 0xa0),iVar3);
      iVar5 = X509_check_akid(local_78,(AUTHORITY_KEYID *)plVar8[4]);
      if ((iVar5 == 0) && ((uVar15 >> 5 & 1) != 0)) {
        uVar15 = uVar15 | 0x1c;
      }
      else {
        iVar3 = iVar3 + 1;
        do {
          iVar6 = sk_num(*(_STACK **)(param_1 + 0xa0));
          iVar5 = iVar3 + 1;
          if (iVar6 <= iVar3) {
            uVar19 = uVar19 & 2;
            if (((uint)*(undefined8 *)(*(long *)(param_1 + 0x28) + 0x18) >> 0xc & 1) != 0)
            goto LAB_0025e608;
            goto LAB_0025e288;
          }
          local_78 = sk_value(*(_STACK **)(param_1 + 0xa0),iVar3);
          pXVar10 = X509_get_subject_name(local_78);
          iVar6 = X509_NAME_cmp(pXVar10,pXVar9);
          iVar3 = iVar5;
        } while ((iVar6 != 0) ||
                (iVar5 = X509_check_akid(local_78,(AUTHORITY_KEYID *)plVar8[4]), iVar5 != 0));
        uVar15 = uVar15 | 0xc;
      }
      goto LAB_0025e534;
    }
    goto LAB_0025e288;
  }
LAB_0025e298:
  if (plVar16 == (long *)0x0) goto LAB_0025e414;
  if ((X509_CRL *)*param_2 != (X509_CRL *)0x0) {
    X509_CRL_free((X509_CRL *)*param_2);
  }
  *param_2 = plVar16;
  *param_4 = local_80;
  *param_5 = local_88;
  *param_6 = local_84;
  CRYPTO_add_lock((int *)(plVar16 + 3),1,6,"x509_vfy.c",0x483);
  if ((X509_CRL *)*param_3 != (X509_CRL *)0x0) {
    X509_CRL_free((X509_CRL *)*param_3);
    *param_3 = 0;
  }
  if ((((uint)*(undefined8 *)(*(long *)(param_1 + 0x28) + 0x18) >> 0xd & 1) == 0) ||
     (iVar3 = 0,
     ((*(uint *)((long)plVar16 + 0x1c) | (uint)*(undefined8 *)(*(long *)(param_1 + 0xc0) + 0x48)) >>
      0xc & 1) == 0)) goto LAB_0025e414;
  do {
    iVar5 = sk_num(param_7);
    iVar4 = iVar3 + 1;
    if (iVar5 <= iVar3) {
      *param_3 = 0;
      goto LAB_0025e414;
    }
    plVar8 = sk_value(param_7,iVar3);
    iVar3 = iVar4;
  } while (((((plVar8[8] == 0) || (plVar16[7] == 0)) ||
            (iVar4 = X509_NAME_cmp(*(X509_NAME **)(*plVar16 + 0x10),*(X509_NAME **)(*plVar8 + 0x10))
            , iVar4 != 0)) ||
           ((iVar4 = FUN_0025d830(plVar8,plVar16,0x5a), iVar4 == 0 ||
            (iVar4 = FUN_0025d830(plVar8,plVar16,0x302), iVar4 == 0)))) ||
          ((iVar4 = ASN1_INTEGER_cmp((ASN1_INTEGER *)plVar8[8],(ASN1_INTEGER *)plVar16[7]),
           0 < iVar4 ||
           (iVar4 = ASN1_INTEGER_cmp((ASN1_INTEGER *)plVar8[7],(ASN1_INTEGER *)plVar16[7]),
           iVar4 < 1))));
  ptVar1 = (time_t *)(*(long *)(param_1 + 0x28) + 8);
  if ((*(ulong *)(*(long *)(param_1 + 0x28) + 0x18) & 2) == 0) {
    ptVar1 = (time_t *)0x0;
  }
  iVar3 = X509_cmp_time(*(ASN1_TIME **)(*plVar8 + 0x18),ptVar1);
  if (iVar3 < 0) {
    if (*(ASN1_TIME **)(*plVar8 + 0x20) != (ASN1_TIME *)0x0) {
      iVar3 = X509_cmp_time(*(ASN1_TIME **)(*plVar8 + 0x20),ptVar1);
      if ((iVar3 == 0) || ((iVar3 < 0 && ((*(uint *)(param_1 + 0xd8) >> 1 & 1) == 0))))
      goto LAB_0025e3f4;
    }
    *param_5 = *param_5 | 2;
  }
LAB_0025e3f4:
  CRYPTO_add_lock((int *)(plVar8 + 3),1,6,"x509_vfy.c",0x4e7);
  *param_3 = plVar8;
LAB_0025e414:
  return 0x1bf < (int)local_88;
  while( true ) {
    local_78 = sk_value(*(_STACK **)(param_1 + 0x18),uVar19);
    pXVar10 = X509_get_subject_name(local_78);
    iVar3 = X509_NAME_cmp(pXVar10,pXVar9);
    uVar19 = uVar14;
    if ((iVar3 == 0) && (iVar3 = X509_check_akid(local_78,(AUTHORITY_KEYID *)plVar8[4]), iVar3 == 0)
       ) break;
LAB_0025e608:
    iVar3 = sk_num(*(_STACK **)(param_1 + 0x18));
    uVar14 = uVar19 + 1;
    if (iVar3 <= (int)uVar19) goto LAB_0025e288;
  }
  uVar15 = uVar15 | 4;
LAB_0025e534:
  uVar19 = *(uint *)(plVar8 + 6);
  if ((uVar19 >> 4 & 1) == 0) {
    if (((uint)a->ex_flags >> 4 & 1) != 0) {
      if ((uVar19 >> 2 & 1) == 0) goto LAB_0025e54c;
      goto LAB_0025e248;
    }
    if ((uVar19 >> 3 & 1) != 0) goto LAB_0025e248;
LAB_0025e54c:
    iVar3 = 0;
    local_30 = *(uint *)((long)plVar8 + 0x34);
    while (iVar5 = sk_num(&a->crldp->stack), iVar3 < iVar5) {
      puVar11 = sk_value(&a->crldp->stack,iVar3);
      if ((_STACK *)puVar11[2] == (_STACK *)0x0) {
        if ((uVar15 & 0x20) != 0) {
LAB_0025e6e8:
          if ((undefined8 *)plVar8[5] != (undefined8 *)0x0) {
            piVar17 = (int *)*puVar11;
            piVar12 = *(int **)plVar8[5];
            if (piVar17 != (int *)0x0 && piVar12 != (int *)0x0) {
              if (*piVar17 == 1) {
                pXVar9 = *(X509_NAME **)(piVar17 + 4);
                if (pXVar9 != (X509_NAME *)0x0) {
                  if (*piVar12 != 1) {
                    p_Var18 = *(_STACK **)(piVar12 + 2);
                    goto LAB_0025e810;
                  }
                  if ((*(X509_NAME **)(piVar12 + 4) != (X509_NAME *)0x0) &&
                     (iVar5 = X509_NAME_cmp(pXVar9,*(X509_NAME **)(piVar12 + 4)), iVar5 == 0))
                  goto LAB_0025e7a0;
                }
              }
              else {
                iVar5 = 0;
                if (*piVar12 == 1) {
                  pXVar9 = *(X509_NAME **)(piVar12 + 4);
                  if (pXVar9 != (X509_NAME *)0x0) {
                    p_Var18 = *(_STACK **)(piVar17 + 2);
LAB_0025e810:
                    iVar5 = 0;
                    while (iVar6 = sk_num(p_Var18), iVar5 < iVar6) {
                      piVar12 = sk_value(p_Var18,iVar5);
                      iVar5 = iVar5 + 1;
                      if ((*piVar12 == 4) &&
                         (iVar6 = X509_NAME_cmp(pXVar9,*(X509_NAME **)(piVar12 + 2)), iVar6 == 0))
                      goto LAB_0025e7a0;
                    }
                  }
                }
                else {
                  for (; iVar6 = sk_num(*(_STACK **)(piVar17 + 2)), iVar5 < iVar6; iVar5 = iVar5 + 1
                      ) {
                    a_00 = sk_value(*(_STACK **)(piVar17 + 2),iVar5);
                    iVar6 = 0;
                    while (iVar7 = sk_num(*(_STACK **)(piVar12 + 2)), iVar6 < iVar7) {
                      b = sk_value(*(_STACK **)(piVar12 + 2),iVar6);
                      iVar7 = GENERAL_NAME_cmp(a_00,b);
                      iVar6 = iVar6 + 1;
                      if (iVar7 == 0) goto LAB_0025e7a0;
                    }
                  }
                }
              }
              goto LAB_0025e5e4;
            }
          }
LAB_0025e7a0:
          local_30 = local_30 & *(uint *)(puVar11 + 3);
          goto LAB_0025e7b8;
        }
        iVar3 = iVar3 + 1;
      }
      else {
        pXVar9 = *(X509_NAME **)(*plVar8 + 0x10);
        iVar6 = sk_num((_STACK *)puVar11[2]);
        iVar5 = 0;
        if (0 < iVar6) {
          do {
            iVar6 = iVar5 + 1;
            piVar12 = sk_value((_STACK *)puVar11[2],iVar5);
            if ((*piVar12 == 4) &&
               (iVar5 = X509_NAME_cmp(*(X509_NAME **)(piVar12 + 2),pXVar9), iVar5 == 0))
            goto LAB_0025e6e8;
            iVar7 = sk_num((_STACK *)puVar11[2]);
            iVar5 = iVar6;
          } while (iVar6 < iVar7);
        }
LAB_0025e5e4:
        iVar3 = iVar3 + 1;
      }
    }
    if ((((long *)plVar8[5] != (long *)0x0) && (*(long *)plVar8[5] != 0)) || ((uVar15 & 0x20) == 0))
    goto LAB_0025e248;
LAB_0025e7b8:
    if ((local_30 & (local_8c ^ 0xffffffff)) == 0) goto LAB_0025e288;
    local_8c = local_8c | local_30;
    uVar15 = uVar15 | 0x80;
    bVar2 = false;
  }
  else {
LAB_0025e248:
    bVar2 = uVar15 == 0;
  }
  if ((!bVar2 && (int)local_88 <= (int)uVar15) &&
     ((plVar16 == (long *)0x0 || local_88 != uVar15 ||
      ((iVar3 = ASN1_TIME_diff(&local_8,&local_4,*(undefined8 *)(*plVar16 + 0x18),
                               *(undefined8 *)(*plVar8 + 0x18)), iVar3 != 0 &&
       ((0 < local_8 || (0 < local_4)))))))) {
    local_80 = local_78;
    local_84 = local_8c;
    plVar16 = plVar8;
    local_88 = uVar15;
  }
LAB_0025e288:
  iVar4 = iVar4 + 1;
  iVar3 = sk_num(param_7);
  if (iVar3 <= iVar4) goto LAB_0025e298;
  goto LAB_0025e1b8;
}

