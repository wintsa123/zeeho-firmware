// 功能：功能未能确认；可见对 EVP_sha256、OPENSSL_sk_num 的调用。
// rea decompile_all
// name: FUN_00128af8
// address: 0x128af8
// body: available
// range: 0x128af8-0x128ec7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00128af8(int *param_1,long param_2,long param_3)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  EVP_MD *pEVar8;
  long lVar9;
  long lVar10;
  EVP_MD *pEVar11;
  long lVar12;
  long *plVar13;
  long lVar14;
  uint uVar15;
  uint uVar16;
  
  pEVar8 = EVP_sha256();
  if ((*(uint *)(*(long *)(param_1 + 0x124) + 0x1c) & 0x30000) == 0) {
    if (((uint)param_1[0x175] >> 0x16 & 1) != 0) {
      if (((((uint)param_1[0x175] >> 0x15 & 1) != 0) && (iVar3 = OPENSSL_sk_num(param_2), 0 < iVar3)
          ) && (lVar9 = OPENSSL_sk_value(param_2,0), *(int *)(lVar9 + 0x24) == 0x80000)) {
        iVar4 = OPENSSL_sk_num(param_3);
        for (iVar3 = 0; iVar3 < iVar4; iVar3 = iVar3 + 1) {
          lVar9 = OPENSSL_sk_value(param_3,iVar3);
          if (*(int *)(lVar9 + 0x24) == 0x80000) {
            lVar12 = OPENSSL_sk_new_reserve(0,iVar4);
            if (lVar12 != 0) {
LAB_00128e24:
              OPENSSL_sk_push(lVar12,lVar9);
LAB_00128e28:
              iVar3 = iVar3 + 1;
              if (iVar3 < iVar4) goto LAB_00128bb4;
              for (iVar3 = 0; iVar3 != iVar4; iVar3 = iVar3 + 1) {
                lVar9 = OPENSSL_sk_value(param_3,iVar3);
                if (*(int *)(lVar9 + 0x24) != 0x80000) {
                  OPENSSL_sk_push(lVar12,lVar9);
                }
              }
              lVar9 = lVar12;
              goto LAB_00128e44;
            }
            break;
          }
        }
      }
      goto LAB_00128b38;
    }
    lVar9 = param_3;
    lVar12 = param_2;
  }
  else {
LAB_00128b38:
    lVar9 = param_2;
    lVar12 = param_3;
  }
  param_2 = lVar9;
  lVar9 = 0;
LAB_00128e44:
  if ((((*(uint *)(*(long *)(*(int **)(param_1 + 2) + 0x30) + 0x60) >> 3 & 1) == 0) &&
      (iVar3 = **(int **)(param_1 + 2), 0x303 < iVar3)) && (iVar3 != 0x10000)) {
    if (*(long *)(param_1 + 0x162) != 0) {
      plVar13 = (long *)(*(long *)(param_1 + 0x124) + 0x20);
      do {
        if ((*plVar13 != 0) && (plVar13[1] != 0)) goto LAB_00128c20;
        plVar13 = plVar13 + 5;
      } while ((long *)(*(long *)(param_1 + 0x124) + 0x188) != plVar13);
      bVar2 = true;
      goto LAB_00128e9c;
    }
  }
  else {
    FUN_00155cf4(param_1);
    FUN_00133ba4(param_1);
  }
LAB_00128c20:
  bVar2 = false;
LAB_00128e9c:
  uVar16 = 0;
  uVar15 = 0;
  iVar3 = 0;
  lVar14 = 0;
  iVar4 = 0xff00;
  do {
    iVar7 = OPENSSL_sk_num(lVar12);
    if (iVar7 <= iVar3) {
      lVar10 = lVar14;
LAB_00128ddc:
      OPENSSL_sk_free(lVar9);
      return lVar10;
    }
    lVar10 = OPENSSL_sk_value(lVar12,iVar3);
    iVar7 = *param_1;
    if ((*(uint *)(*(long *)(*(int **)(param_1 + 2) + 0x30) + 0x60) >> 3 & 1) == 0) {
      if ((*(int *)(lVar10 + 0x2c) <= iVar7) && (iVar7 <= *(int *)(lVar10 + 0x30))) {
        iVar7 = **(int **)(param_1 + 2);
        if ((iVar7 < 0x304) || (iVar7 == 0x10000)) goto LAB_00128c9c;
LAB_00128d1c:
        iVar7 = OPENSSL_sk_find(param_2,lVar10);
        if ((-1 < iVar7) &&
           (iVar6 = FUN_0012c7e8(param_1,0x10002,*(undefined4 *)(lVar10 + 0x44),0), iVar6 != 0)) {
          if (((uVar15 >> 2 & 1) == 0) ||
             (((uVar16 >> 3 & 1) == 0 || (*(char *)(*(long *)(param_1 + 0x2a) + 0x404) == '\0')))) {
            if (!bVar2) {
              lVar10 = OPENSSL_sk_value(param_2,iVar7);
              goto LAB_00128ddc;
            }
            lVar10 = OPENSSL_sk_value(param_2,iVar7);
            pEVar11 = (EVP_MD *)FUN_0012d94c(*(undefined4 *)(lVar10 + 0x40));
            if (pEVar8 == pEVar11) goto LAB_00128ddc;
            if (lVar14 == 0) {
              lVar14 = lVar10;
            }
          }
          else if (lVar14 == 0) {
            lVar14 = OPENSSL_sk_value(param_2,iVar7);
          }
        }
      }
    }
    else {
      if (iVar7 == 0x100) {
        iVar7 = iVar4;
      }
      iVar6 = *(int *)(lVar10 + 0x34);
      if (*(int *)(lVar10 + 0x34) == 0x100) {
        iVar6 = iVar4;
      }
      if (iVar7 <= iVar6) {
        iVar6 = *(int *)(lVar10 + 0x38);
        if (*(int *)(lVar10 + 0x38) == 0x100) {
          iVar6 = iVar4;
        }
        if (iVar6 <= iVar7) {
LAB_00128c9c:
          uVar5 = *(uint *)(*(long *)(param_1 + 0x2a) + 0x334);
          uVar1 = *(uint *)(*(long *)(param_1 + 0x2a) + 0x338);
          if (((uint)*(undefined8 *)(param_1 + 0x202) >> 5 & 1) != 0) {
            uVar5 = uVar5 | 0x20;
            uVar1 = uVar1 | 0x40;
          }
          uVar15 = *(uint *)(lVar10 + 0x1c);
          uVar16 = *(uint *)(lVar10 + 0x20);
          if (((uVar15 & 0x1c8) == 0) || (*(long *)(param_1 + 0x162) != 0)) {
            if ((uVar5 & uVar15) == 0) {
              uVar5 = 0;
            }
            else {
              uVar5 = (uint)((uVar1 & uVar16) != 0);
            }
            if ((uVar15 >> 2 & 1) != 0) {
              if (uVar5 == 0) goto LAB_00128c64;
              uVar5 = FUN_00153cf0(param_1,*(undefined4 *)(lVar10 + 0x18));
            }
            if (uVar5 != 0) goto LAB_00128d1c;
          }
        }
      }
    }
LAB_00128c64:
    iVar3 = iVar3 + 1;
  } while( true );
LAB_00128bb4:
  lVar9 = OPENSSL_sk_value(param_3,iVar3);
  if (*(int *)(lVar9 + 0x24) == 0x80000) goto LAB_00128e24;
  goto LAB_00128e28;
}

