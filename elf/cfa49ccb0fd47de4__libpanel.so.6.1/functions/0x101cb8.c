// 功能：更新 panels_sp。
// rea decompile_all
// name: update_panels_sp
// address: 0x101cb8
// body: available
// range: 0x101cb8-0x101e73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c0a22172dc62a34c68341ee16e612f2f3b0ec2ded46ec8b0d4d415a2d3196dad
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void update_panels_sp(long param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  char cVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  int iVar12;
  undefined8 *puVar13;
  long *plVar14;
  long *plVar15;
  
  if (param_1 == 0) {
    return;
  }
  lVar9 = _nc_panelhook_sp();
  plVar15 = *(long **)(lVar9 + 8);
  do {
    if ((plVar15 == (long *)0x0) || (plVar14 = (long *)plVar15[2], plVar14 == (long *)0x0)) {
      for (puVar13 = *(undefined8 **)(lVar9 + 8); puVar13 != (undefined8 *)0x0;
          puVar13 = (undefined8 *)puVar13[2]) {
        wnoutrefresh(*puVar13);
      }
      return;
    }
    do {
      lVar10 = *plVar14;
      if (lVar10 == 0) break;
      if (plVar15 != plVar14) {
        lVar11 = *plVar15;
        sVar4 = *(short *)(lVar10 + 8);
        sVar5 = *(short *)(lVar11 + 8);
        iVar1 = *(short *)(lVar10 + 4) + 1 + (int)sVar4;
        if (sVar5 < iVar1) {
          iVar2 = *(short *)(lVar11 + 4) + 1 + (int)sVar5;
          if (sVar4 < iVar2) {
            sVar6 = *(short *)(lVar10 + 10);
            sVar7 = *(short *)(lVar11 + 10);
            iVar3 = *(short *)(lVar10 + 6) + 1 + (int)sVar6;
            if (sVar7 < iVar3) {
              iVar12 = *(short *)(lVar11 + 6) + 1 + (int)sVar7;
              if (sVar6 < iVar12) {
                if ((int)sVar7 <= (int)sVar6) {
                  sVar7 = sVar6;
                }
                if (iVar12 < iVar3) {
                  iVar3 = iVar12;
                }
                if ((int)sVar5 <= (int)sVar4) {
                  sVar5 = sVar4;
                }
                iVar12 = (int)sVar5;
                if (iVar2 < iVar1) {
                  iVar1 = iVar2;
                }
                for (; iVar12 <= iVar1 + -1; iVar12 = iVar12 + 1) {
                  lVar10 = *plVar15;
                  if (lVar10 == 0) {
LAB_00101db8:
                    lVar10 = *plVar14;
                    sVar5 = *(short *)(lVar10 + 10);
                    lVar10 = *(long *)(lVar10 + 0x28) +
                             (long)(iVar12 - *(short *)(lVar10 + 8)) * 0x10;
                    iVar2 = (int)sVar7 - (int)sVar5;
                    sVar4 = *(short *)(lVar10 + 8);
                    if ((sVar4 == -1) || (sVar4 != iVar2 && iVar2 <= sVar4)) {
                      *(short *)(lVar10 + 8) = (short)iVar2;
                    }
                    iVar2 = (iVar3 + -1) - (int)sVar5;
                    if ((*(short *)(lVar10 + 10) == -1) || (*(short *)(lVar10 + 10) < iVar2)) {
                      *(short *)(lVar10 + 10) = (short)iVar2;
                    }
                  }
                  else {
                    iVar2 = iVar12 - *(short *)(lVar10 + 8);
                    if (((*(short *)(lVar10 + 4) + 1 < iVar2) || (iVar2 < 0)) ||
                       (cVar8 = is_linetouched(), cVar8 != '\0')) goto LAB_00101db8;
                  }
                }
              }
            }
          }
        }
      }
      plVar14 = (long *)plVar14[2];
    } while (plVar14 != (long *)0x0);
    plVar15 = (long *)plVar15[2];
  } while( true );
}

