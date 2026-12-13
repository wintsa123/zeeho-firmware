// 功能：功能未能确认；可见对 sqlite3_column_blob、sqlite3_column_bytes 的调用。
// rea decompile_all
// name: FUN_001a0360
// address: 0x1a0360
// body: available
// range: 0x1a0360-0x1a06c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001a0360(long *param_1,long param_2,long *param_3,int param_4)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  long *plVar8;
  char *pcVar9;
  int iVar10;
  long lVar11;
  undefined8 uVar12;
  ulong extraout_x8;
  ulong uVar13;
  ulong extraout_x8_00;
  char **ppcVar14;
  char **extraout_x9;
  int iVar15;
  ulong uVar16;
  int iVar17;
  long lVar18;
  int iVar19;
  long *plVar20;
  int iVar21;
  undefined4 local_18;
  undefined4 uStack_14;
  long local_10;
  char *local_8;
  
  lVar18 = *param_1;
  if (*(long *)(lVar18 + 0x50) == 0) {
    plVar8 = param_3 + 3;
    iVar17 = 0;
    iVar15 = 0;
    for (iVar6 = 0; iVar6 < param_4; iVar6 = iVar6 + 1) {
      if (*plVar8 == param_2) {
        iVar17 = iVar17 + 1;
        iVar15 = iVar15 + (int)plVar8[1];
      }
      plVar8 = plVar8 + 5;
    }
    if (iVar15 != 0 && 1 < iVar17) {
      if (*(int *)((long)param_1 + 0x54) == 0) {
        local_10 = 0;
        local_8 = (char *)0x0;
        iVar6 = FUN_0018fa90(lVar18,&local_18);
        if (iVar6 != 0) {
          return iVar6;
        }
        lVar7 = sqlite3_column_blob(CONCAT44(uStack_14,local_18),0);
        iVar6 = sqlite3_column_bytes(CONCAT44(uStack_14,local_18),0);
        iVar6 = FUN_00116ce8(lVar7 + iVar6,lVar7,&local_10);
        ppcVar14 = &local_8;
        uVar13 = extraout_x8;
        for (uVar16 = lVar7 + iVar6; uVar16 < uVar13; uVar16 = uVar16 + (long)iVar6) {
          iVar6 = FUN_00116ce8(uVar16,ppcVar14);
          uVar13 = extraout_x8_00;
          ppcVar14 = extraout_x9;
        }
        if ((local_10 == 0) || (local_8 == (char *)0x0)) {
          sqlite3_reset(CONCAT44(uStack_14,local_18));
          return 0x10b;
        }
        lVar7 = 0;
        if (local_10 != 0) {
          lVar7 = (long)local_8 / local_10;
        }
        lVar11 = (long)*(int *)(lVar18 + 0x1cc);
        param_1[0xb] = local_10;
        uVar3 = 0;
        if (lVar11 != 0) {
          uVar3 = (undefined4)((lVar7 + lVar11) / lVar11);
        }
        *(undefined4 *)((long)param_1 + 0x54) = uVar3;
        iVar6 = sqlite3_reset(CONCAT44(uStack_14,local_18));
      }
      else {
        iVar6 = 0;
      }
      iVar2 = *(int *)((long)param_1 + 0x54);
      iVar21 = 1;
      iVar19 = 0;
      iVar15 = 0;
      do {
        if (iVar6 != 0 || iVar17 <= iVar15) {
          return iVar6;
        }
        plVar20 = (long *)0x0;
        plVar8 = param_3;
        for (iVar6 = 0; iVar6 < param_4; iVar6 = iVar6 + 1) {
          if ((plVar8[2] != 0) && (plVar8[3] == param_2)) {
            if (plVar20 == (long *)0x0) {
              plVar20 = plVar8;
            }
            else {
              if ((int)plVar8[4] < (int)plVar20[4]) {
                plVar20 = plVar8;
              }
            }
          }
          plVar8 = plVar8 + 5;
        }
        if (iVar15 == 0) {
LAB_001a05dc:
          iVar21 = iVar21 << 2;
          if (iVar15 != 0) {
LAB_001a05e4:
            if ((*(int *)(*plVar20 + 0x50) < 2) || (iVar17 + -1 == iVar15)) {
              iVar6 = 0;
              goto LAB_001a05b8;
            }
          }
          local_18 = 0;
          local_10 = 0;
          iVar6 = FUN_001a00b0(lVar18,plVar20[2],*(undefined4 *)((long)plVar20 + 0x24),&local_18,
                               &local_10);
          if ((iVar6 == 0) &&
             (iVar6 = FUN_001315a8(lVar18 + 0x1c7,*plVar20,(int)plVar20[1],local_10,local_18),
             iVar6 == 0)) {
            pcVar9 = *(char **)*plVar20;
            if (pcVar9 == (char *)0x0) {
              iVar10 = 0;
            }
            else {
              iVar5 = *(int *)((undefined8 *)*plVar20 + 1);
              iVar10 = 0;
              local_8 = pcVar9;
              while (local_8 < pcVar9 + iVar5) {
                iVar10 = iVar10 + 1;
                do {
                  pcVar1 = local_8 + 1;
                  cVar4 = *local_8;
                  local_8 = pcVar1;
                } while (cVar4 < '\0');
                FUN_00119d44(0,&local_8);
              }
            }
            if (iVar15 == 0 || iVar10 < iVar19) {
              iVar19 = iVar10;
            }
          }
        }
        else {
          iVar6 = iVar21 >> 2;
          iVar10 = 0;
          if (iVar6 != 0) {
            iVar10 = (iVar6 + iVar19 + -1) / iVar6;
          }
          if ((int)plVar20[4] < iVar10 * iVar2) {
            if (iVar15 < 0xc) goto LAB_001a05dc;
            goto LAB_001a05e4;
          }
          uVar3 = *(undefined4 *)((long)plVar20 + 0x24);
          lVar7 = plVar20[2];
          plVar8 = (long *)sqlite3_malloc(0x20);
          if (plVar8 == (long *)0x0) {
            iVar6 = 7;
          }
          else {
            plVar8[1] = 0;
            plVar8[2] = 0;
            plVar8[3] = 0;
            *plVar8 = lVar7;
            lVar11 = param_1[5];
            *(undefined4 *)(plVar8 + 1) = uVar3;
            iVar6 = 0;
            plVar8[2] = lVar11;
            param_1[5] = (long)plVar8;
            *(long **)(lVar7 + 0x18) = plVar8;
          }
          uVar12 = *(undefined8 *)(lVar7 + 0x20);
          FUN_00165934(uVar12);
          sqlite3_free(uVar12);
          *(undefined8 *)(lVar7 + 0x20) = 0;
        }
LAB_001a05b8:
        iVar15 = iVar15 + 1;
        plVar20[2] = 0;
      } while( true );
    }
  }
  return 0;
}

