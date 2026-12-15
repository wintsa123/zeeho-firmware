// 功能：功能未能确认；可见对 sqlite3_free、sqlite3_malloc 的调用。
// rea decompile_all
// name: FUN_00195784
// address: 0x195784
// body: available
// range: 0x195784-0x195ebf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00195784(long param_1,long param_2)

{
  char cVar1;
  ulong uVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  int *piVar11;
  long lVar12;
  ulong uVar13;
  long *plVar14;
  undefined8 uVar15;
  int *piVar16;
  int extraout_w15;
  long extraout_x15;
  undefined8 extraout_x15_00;
  long extraout_x15_01;
  long extraout_x15_02;
  long extraout_x18;
  int *extraout_x18_00;
  long extraout_x18_01;
  long extraout_x18_02;
  long extraout_x18_03;
  int *piVar17;
  long lVar18;
  uint uVar19;
  long lVar20;
  long lVar21;
  int local_e8;
  undefined4 local_e4;
  undefined8 local_e0;
  long local_d8;
  long local_d0 [2];
  int local_c0 [48];
  
  lVar20 = *(long *)(param_2 + 0x20);
  lVar8 = *(long *)(lVar20 + 0x18);
  iVar6 = *(int *)(param_1 + 0x18);
  if (*(long *)(lVar8 + 0x38) == 0) {
    lVar8 = **(long **)(lVar8 + 0x30);
  }
  else {
    lVar8 = FUN_00118564(lVar8 + 0x20,iVar6,0);
  }
  iVar7 = 0;
  do {
    iVar4 = 1;
    for (lVar18 = 0; (int)lVar18 < *(int *)(lVar20 + 0x10); lVar18 = lVar18 + 1) {
      lVar21 = *(long *)(lVar20 + lVar18 * 8 + 0x18);
      lVar12 = lVar21;
      for (iVar5 = 0; lVar10 = lVar12 + 0x20, iVar5 < *(int *)(lVar21 + 0x18); iVar5 = iVar5 + 1) {
        if (*(long *)(lVar12 + 0x38) == 0) {
          plVar14 = *(long **)(lVar12 + 0x30);
          lVar12 = *plVar14;
          if ((lVar12 != lVar8) && (*(char *)((long)plVar14 + 0x14) == '\0')) {
            if ((iVar6 == 0 && lVar12 < lVar8) || (iVar6 != 0 && lVar8 < lVar12)) {
              iVar4 = FUN_001956fc(plVar14,lVar8);
              if ((iVar4 != 0) || (*(char *)((long)plVar14 + 0x14) != '\0')) {
                *(undefined4 *)(param_2 + 4) = 1;
                return iVar4;
              }
              iVar4 = 0;
              lVar8 = *plVar14;
            }
            else {
              iVar4 = 0;
              lVar8 = lVar12;
            }
          }
        }
        else {
          lVar12 = FUN_00118564(lVar10,iVar6,0);
          if (lVar12 != lVar8) {
            iVar4 = 0;
            local_c0[0] = 0;
            for (lVar12 = lVar10; iVar4 == 0 && lVar12 != 0; lVar12 = *(long *)(lVar12 + 0x18)) {
              plVar14 = *(long **)(lVar12 + 0x10);
              if ((*(char *)((long)plVar14 + 0x14) == '\0') &&
                 ((iVar6 == 0 && *plVar14 < lVar8 || (iVar6 != 0 && lVar8 < *plVar14)))) {
                iVar4 = FUN_001956fc(plVar14,lVar8);
              }
              else {
                iVar4 = 0;
              }
            }
            if (iVar4 == 0) {
              lVar8 = FUN_00118564(lVar10,iVar6,local_c0);
            }
            else {
              local_c0[0] = 1;
              iVar7 = iVar4;
            }
            iVar4 = local_c0[0];
            if (local_c0[0] != 0) {
              *(undefined8 *)(param_2 + 4) = 1;
              return iVar7;
            }
          }
        }
        lVar12 = lVar10;
      }
    }
  } while (iVar4 == 0);
  piVar17 = *(int **)(param_2 + 0x20);
  iVar6 = *(int *)(*(long *)(param_1 + 8) + 0x5c);
  *(long *)(param_2 + 0x18) = lVar8;
  if (iVar6 == 0) {
    lVar8 = 0;
    local_e8 = iVar7;
LAB_00195d08:
    iVar6 = (int)lVar8;
    if ((local_e8 == 0) && (iVar6 < piVar17[4])) {
      lVar20 = *(long *)(piVar17 + lVar8 * 2 + 6);
      cVar1 = *(char *)(lVar20 + 0x21);
      iVar7 = *(int *)(lVar20 + 0x18);
      if ((1 < iVar7) ||
         (((*(long *)(lVar20 + 0x38) != 0 || (*(long *)(piVar17 + 2) != 0)) || (cVar1 != '\0')))) {
        *(undefined4 *)(lVar20 + 0x10) = 0;
        local_e0 = 0;
        if (iVar7 < 5) {
          piVar11 = local_c0;
LAB_001959ec:
          memset(piVar11,0,(long)*(int *)(lVar20 + 0x18) << 5);
          piVar16 = piVar11;
          lVar18 = lVar20;
          for (iVar7 = 0; iVar7 < *(int *)(lVar20 + 0x18); iVar7 = iVar7 + 1) {
            local_e4 = 0;
            local_d8 = 0;
            if (*(long *)(lVar18 + 0x38) == 0) {
              bVar3 = false;
              local_d8 = *(long *)(*(long *)(lVar18 + 0x30) + 8);
              local_e4 = *(undefined4 *)(*(long *)(lVar18 + 0x30) + 0x10);
            }
            else {
              local_d0[0] = 0;
              local_d0[1] = 0;
              iVar5 = FUN_0013286c(lVar18 + 0x20,*(undefined8 *)(param_2 + 0x18),local_d0,&local_d8,
                                   &local_e4);
              if (iVar5 != 0) {
                sqlite3_free(local_d8);
                goto LAB_00195acc;
              }
              bVar3 = local_d0[0] == local_d8;
            }
            FUN_00121210(local_d8,local_e4,piVar16);
            *(bool *)(piVar16 + 4) = bVar3;
            if (*(char *)(extraout_x18 + 0x11) != '\0') goto LAB_00195cc0;
            piVar16 = piVar16 + 8;
            lVar18 = lVar18 + 0x20;
          }
          while( true ) {
            lVar18 = *(long *)(piVar11 + 6);
            do {
              piVar16 = piVar11;
              iVar7 = iVar4;
              for (lVar12 = 0; (int)lVar12 < *(int *)(lVar20 + 0x18); lVar12 = lVar12 + 1) {
                lVar21 = lVar12 + lVar18;
                if (lVar21 != *(long *)(piVar16 + 6)) {
                  while (lVar10 = *(long *)(piVar16 + 6), lVar10 < lVar21) {
                    iVar7 = FUN_001211d8(piVar16);
                    lVar12 = extraout_x15;
                    piVar16 = extraout_x18_00;
                    if (iVar7 != 0) goto LAB_00195cc0;
                  }
                  if (lVar21 < lVar10) {
                    lVar18 = lVar10 - lVar12;
                  }
                  iVar7 = 0;
                }
                piVar16 = piVar16 + 8;
              }
            } while (iVar7 == 0);
            if (((cVar1 == '\0') || ((int)lVar18 == 0)) &&
               (iVar5 = FUN_00132800(lVar20 + 8,&local_e0,lVar18), iVar5 != 0)) break;
            iVar7 = 0;
            piVar16 = piVar11;
            while (iVar7 < *(int *)(lVar20 + 0x18)) {
              iVar7 = FUN_001211d8(piVar16);
              piVar16 = (int *)(extraout_x18_01 + 0x20);
              if (iVar7 != 0) goto LAB_00195cc0;
              iVar7 = extraout_w15 + 1;
            }
          }
          goto LAB_00195acc;
        }
        piVar11 = (int *)sqlite3_malloc(iVar7 << 5);
        if (piVar11 != (int *)0x0) goto LAB_001959ec;
        bVar3 = false;
        iVar5 = 7;
        goto LAB_00195afc;
      }
      FUN_00132744(&local_e8,lVar20 + 8,*(undefined4 *)(*(long *)(lVar20 + 0x30) + 0x10),
                   *(undefined8 *)(*(long *)(lVar20 + 0x30) + 8));
      goto LAB_00195d04;
    }
LAB_00195b04:
    iVar7 = local_e8;
    if (iVar6 == piVar17[4]) {
      uVar19 = 0;
      if (iVar6 == 1) goto LAB_00195860;
      local_d0[0] = CONCAT44(local_d0[0]._4_4_,local_e8);
      if (iVar6 < 5) {
        piVar11 = local_c0;
        memset(piVar11,0,0xc0);
      }
      else {
        piVar11 = (int *)FUN_0012fe84(local_d0,iVar6 * 0x30);
      }
      if ((int)local_d0[0] == 0) {
        piVar16 = piVar11;
        for (lVar8 = 0; (int)lVar8 < piVar17[4]; lVar8 = lVar8 + 1) {
          iVar6 = *(int *)(*(long *)(piVar17 + lVar8 * 2 + 6) + 0x10);
          uVar15 = *(undefined8 *)(*(long *)(piVar17 + lVar8 * 2 + 6) + 8);
          piVar16[3] = 0;
          piVar16[4] = 0;
          piVar16[5] = 0;
          piVar16[6] = 0;
          *(undefined8 *)piVar16 = uVar15;
          piVar16[2] = iVar6;
          piVar16[7] = 0;
          entry(piVar16);
          entry(extraout_x15_00);
          *(undefined4 *)(extraout_x18_02 + 0x10) = 0;
          piVar16 = (int *)(extraout_x15_01 + 0x30);
          *(long *)(extraout_x15_01 + 0x28) = extraout_x18_02 + 8;
        }
        do {
          lVar8 = *(long *)(piVar11 + 4);
          do {
            piVar16 = piVar11;
            iVar6 = iVar4;
            for (lVar20 = 0; (int)lVar20 < piVar17[4]; lVar20 = lVar20 + 1) {
              lVar18 = (lVar8 - *(int *)(*(long *)(piVar17 + lVar20 * 2 + 6) + 0x18)) -
                       (long)*piVar17;
              lVar12 = *(long *)(piVar16 + 4);
              if (lVar12 < lVar18) {
                while (lVar12 = *(long *)(piVar16 + 4), lVar12 < lVar18) {
                  iVar6 = entry(piVar16);
                  lVar18 = extraout_x15_02;
                  lVar8 = extraout_x18_03;
                  if (iVar6 != 0) goto LAB_00195bc4;
                }
LAB_00195e34:
                iVar6 = 0;
                if (lVar8 < lVar12) {
                  lVar8 = lVar12;
                }
              }
              else if (lVar8 < lVar12) goto LAB_00195e34;
              piVar16 = piVar16 + 0xc;
            }
          } while (iVar6 == 0);
          plVar14 = (long *)(piVar11 + 8);
          for (iVar6 = 0; iVar6 < piVar17[4]; iVar6 = iVar6 + 1) {
            if ((*(int *)(plVar14[1] + 8) == 0) || (plVar14[-2] != *plVar14)) {
              FUN_00132800(plVar14[1],plVar14);
            }
            plVar14 = plVar14 + 6;
          }
          lVar8 = *(long *)(piVar11 + 6);
          uVar9 = 0;
          uVar13 = 0;
          while( true ) {
            if (piVar17[4] <= (int)uVar13) break;
            lVar20 = *(long *)(piVar11 + (uVar13 * 6 + 3) * 2);
            uVar2 = uVar13 & 0xffffffff;
            if (lVar8 <= *(long *)(piVar11 + (uVar13 * 6 + 3) * 2)) {
              lVar20 = lVar8;
              uVar2 = uVar9;
            }
            uVar9 = uVar2;
            lVar8 = lVar20;
            uVar13 = uVar13 + 1;
          }
          iVar6 = entry(piVar11 + (long)(int)uVar9 * 0xc);
        } while (iVar6 == 0);
LAB_00195bc4:
        iVar7 = (int)local_d0[0];
        iVar6 = *(int *)(*(long *)(piVar11 + 10) + 8);
        if (piVar11 != local_c0) {
          sqlite3_free(piVar11);
        }
        uVar19 = 0;
        if (0 < iVar6) goto LAB_00195860;
      }
      else {
        iVar7 = (int)local_d0[0];
      }
    }
  }
  else {
    lVar18 = *(long *)(piVar17 + 6);
    lVar20 = lVar18 + 0x20;
    *(undefined4 *)(lVar18 + 0x10) = 0;
    do {
      plVar14 = *(long **)(lVar20 + 0x10);
      if (((*(char *)((long)plVar14 + 0x14) == '\0') && (*plVar14 == lVar8)) &&
         (0 < (int)plVar14[2])) {
        *(undefined4 *)(lVar18 + 0x10) = 1;
      }
      lVar20 = *(long *)(lVar20 + 0x18);
    } while (lVar20 != 0);
    if (*(int *)(lVar18 + 0x10) != 0) {
      uVar19 = 0;
      goto LAB_00195860;
    }
  }
  uVar19 = (uint)(iVar7 == 0);
LAB_00195860:
  *(uint *)(param_2 + 8) = uVar19;
  return iVar7;
LAB_00195cc0:
  iVar5 = 0;
LAB_00195acc:
  bVar3 = 0 < *(int *)(lVar20 + 0x10);
  piVar16 = piVar11;
  for (iVar7 = 0; iVar7 < *(int *)(lVar20 + 0x18); iVar7 = iVar7 + 1) {
    if ((char)piVar16[4] != '\0') {
      sqlite3_free(*(undefined8 *)piVar16);
    }
    piVar16 = piVar16 + 8;
  }
  if (piVar11 != local_c0) {
    sqlite3_free(piVar11);
  }
LAB_00195afc:
  local_e8 = iVar5;
  if (!bVar3) goto LAB_00195b04;
LAB_00195d04:
  lVar8 = lVar8 + 1;
  goto LAB_00195d08;
}

