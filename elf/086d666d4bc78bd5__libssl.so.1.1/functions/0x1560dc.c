// 功能：功能未能确认；可见对 EVP_PKEY_get0_EC_KEY、EC_KEY_get0_group 的调用。
// rea decompile_all
// name: FUN_001560dc
// address: 0x1560dc
// body: available
// range: 0x1560dc-0x156543 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001560dc(long param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  EC_KEY *pEVar7;
  EC_GROUP *pEVar8;
  void *pvVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  long *plVar13;
  long *plVar14;
  long lVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  ulong uVar18;
  short *local_8;
  
  lVar11 = *(long *)(param_1 + 0xa8);
  piVar6 = *(int **)(param_1 + 8);
  uVar1 = *(uint *)(*(long *)(piVar6 + 0x30) + 0x60);
  *(undefined8 *)(lVar11 + 0x2d8) = 0;
  *(undefined8 *)(lVar11 + 0x2e0) = 0;
  if ((((uVar1 >> 3 & 1) == 0) && (iVar3 = *piVar6, 0x303 < iVar3)) && (iVar3 != 0x10000)) {
    iVar3 = -1;
    lVar11 = 0;
    for (uVar18 = 0; uVar18 < *(ulong *)(*(long *)(param_1 + 0x490) + 0x1c0); uVar18 = uVar18 + 1) {
      lVar11 = *(long *)(*(long *)(*(long *)(param_1 + 0x490) + 0x1b8) + uVar18 * 8);
      if (((*(int *)(lVar11 + 0xc) != 0x40 && *(int *)(lVar11 + 0xc) != 0x2a3) &&
          (*(int *)(lVar11 + 0x14) != 0x74)) &&
         ((*(int *)(lVar11 + 0x14) != 6 &&
          ((iVar5 = FUN_00153d60(lVar11,0), iVar5 != 0 &&
           (iVar5 = FUN_001534c8(param_1,lVar11 + 0x18,0xffffffff), iVar5 != 0)))))) {
        if (*(int *)(lVar11 + 0x14) == 0x198) {
          if (iVar3 == -1) {
            pEVar7 = (EC_KEY *)
                     EVP_PKEY_get0_EC_KEY(*(undefined8 *)(*(long *)(param_1 + 0x490) + 0xa0));
            pEVar8 = EC_KEY_get0_group(pEVar7);
            iVar3 = EC_GROUP_get_curve_name(pEVar8);
          }
          if ((*(int *)(lVar11 + 0x20) == 0) || (*(int *)(lVar11 + 0x20) == iVar3)) break;
        }
        else {
          if (*(int *)(lVar11 + 0x14) != 0x390) break;
          pvVar9 = EVP_PKEY_get0(*(EVP_PKEY **)
                                  (*(long *)(param_1 + 0x490) + (long)*(int *)(lVar11 + 0x18) * 0x28
                                  + 0x28));
          iVar5 = FUN_00153ecc(pvVar9,lVar11);
          if (iVar5 != 0) break;
        }
      }
    }
    if (*(ulong *)(*(long *)(param_1 + 0x490) + 0x1c0) == uVar18) {
      if (param_2 == 0) {
        return 1;
      }
      uVar17 = 0xa4a;
LAB_00156368:
      uVar16 = 0x76;
      uVar12 = 0x28;
      goto LAB_0015637c;
    }
LAB_001564ec:
    iVar5 = *(int *)(lVar11 + 0x18);
LAB_0015651c:
    plVar13 = *(long **)(param_1 + 0x490);
    lVar15 = *(long *)(param_1 + 0xa8);
    plVar14 = plVar13 + (long)iVar5 * 5 + 4;
    *(long **)(lVar15 + 0x2e0) = plVar14;
    *plVar13 = (long)plVar14;
    *(long *)(lVar15 + 0x2d8) = lVar11;
    return 1;
  }
  if ((*(uint *)(*(long *)(lVar11 + 0x238) + 0x20) & 0xab) == 0) {
    return 1;
  }
  if (*(int *)(param_1 + 0x38) == 0) {
    plVar14 = *(long **)(param_1 + 0x490);
    uVar2 = (int)(*plVar14 - (long)(plVar14 + 4) >> 3) * -0x33333333;
    if (8 < uVar2) {
      return 1;
    }
    if (plVar14[(long)(int)uVar2 * 5 + 4] == 0) {
      return 1;
    }
    if (plVar14[(long)(int)uVar2 * 5 + 5] == 0) {
      return 1;
    }
  }
  if ((uVar1 >> 1 & 1) == 0) {
    lVar11 = FUN_00153db4(param_1,0xffffffff);
    if (lVar11 != 0) goto LAB_001564ec;
    if (param_2 == 0) {
      return 1;
    }
    uVar17 = 0xaaf;
  }
  else {
    if (*(long *)(lVar11 + 0x2e8) != 0) {
      if ((*(uint *)(*(long *)(param_1 + 0x490) + 0x1c) & 0x30000) == 0) {
        iVar3 = -1;
      }
      else {
        pEVar7 = (EC_KEY *)EVP_PKEY_get0_EC_KEY(*(undefined8 *)(*(long *)(param_1 + 0x490) + 0xa0));
        pEVar8 = EC_KEY_get0_group(pEVar7);
        iVar3 = EC_GROUP_get_curve_name(pEVar8);
      }
      iVar5 = -1;
      lVar11 = 0;
      for (uVar18 = 0; plVar14 = *(long **)(param_1 + 0x490), uVar18 < (ulong)plVar14[0x38];
          uVar18 = uVar18 + 1) {
        lVar11 = *(long *)(plVar14[0x37] + uVar18 * 8);
        iVar5 = *(int *)(lVar11 + 0x18);
        if (*(int *)(param_1 + 0x38) == 0) {
          if (iVar5 == (int)(*plVar14 - (long)(plVar14 + 4) >> 3) * -0x33333333) {
LAB_0015624c:
            iVar4 = FUN_001534c8(param_1,lVar11 + 0x18,iVar5);
            if (iVar4 != 0) {
              if (*(int *)(lVar11 + 0x14) == 0x390) {
                pvVar9 = EVP_PKEY_get0(*(EVP_PKEY **)
                                        (*(long *)(param_1 + 0x490) + (long)iVar5 * 0x28 + 0x28));
                iVar4 = FUN_00153ecc(pvVar9,lVar11);
                if (iVar4 == 0) goto LAB_00156260;
              }
              if ((iVar3 == -1) || (*(int *)(lVar11 + 0x20) == iVar3)) break;
            }
          }
        }
        else {
          piVar6 = (int *)FUN_0012c8c8((long)iVar5);
          if (piVar6 != (int *)0x0) {
            lVar15 = *(long *)(*(long *)(param_1 + 0xa8) + 0x238);
            if (((piVar6[1] & *(uint *)(lVar15 + 0x20)) != 0) &&
               (((*piVar6 != 0x390 || ((*(uint *)(lVar15 + 0x1c) & 1) == 0)) &&
                ((*(uint *)(*(long *)(param_1 + 0xa8) + (long)iVar5 * 4 + 0x310) & 1) != 0)))) {
              if (iVar5 != -1) goto LAB_0015624c;
              goto LAB_00156260;
            }
          }
          iVar5 = -1;
        }
LAB_00156260:
      }
      if (*(ulong *)(*(long *)(param_1 + 0x490) + 0x1c0) == uVar18) {
        if (param_2 == 0) {
          return 1;
        }
        uVar17 = 0xa88;
        goto LAB_00156368;
      }
      if (iVar5 != -1) goto LAB_0015651c;
      goto LAB_001564ec;
    }
    lVar11 = FUN_00153db4(param_1,0xffffffff);
    if (lVar11 != 0) {
      lVar10 = FUN_00153f84(param_1,1,&local_8);
      for (lVar15 = 0; lVar15 != lVar10; lVar15 = lVar15 + 1) {
        if ((*(short *)(lVar11 + 8) == *local_8) &&
           (iVar3 = FUN_001534c8(param_1,lVar11 + 0x18,*(undefined4 *)(lVar11 + 0x18)), iVar3 != 0))
        goto LAB_001564ec;
        local_8 = local_8 + 1;
      }
      if (param_2 == 0) {
        return 1;
      }
      uVar17 = 0xaa6;
      uVar16 = 0x172;
      uVar12 = 0x2f;
      goto LAB_0015637c;
    }
    if (param_2 == 0) {
      return 1;
    }
    uVar17 = 0xa96;
  }
  uVar16 = 0x44;
  uVar12 = 0x50;
LAB_0015637c:
  FUN_0014345c(param_1,uVar12,0x201,uVar16,"ssl/t1_lib.c",uVar17);
  return 0;
}

