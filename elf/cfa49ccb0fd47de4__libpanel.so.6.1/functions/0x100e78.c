// 功能：功能未能确认；可见对 _nc_screen_of、_nc_panelhook_sp 的调用。
// rea decompile_all
// name: bottom_panel
// address: 0x100e78
// body: available
// range: 0x100e78-0x1010f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c0a22172dc62a34c68341ee16e612f2f3b0ec2ded46ec8b0d4d415a2d3196dad
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 bottom_panel(long *param_1)

{
  int iVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  char cVar7;
  long *plVar8;
  long lVar9;
  undefined8 uVar10;
  int iVar11;
  long lVar12;
  int iVar13;
  long *plVar14;
  
  if (param_1 == (long *)0x0) {
    return 0xffffffff;
  }
  _nc_screen_of(*param_1);
  plVar8 = (long *)_nc_panelhook_sp();
  plVar14 = (long *)plVar8[1];
  if (((long *)*plVar8 != plVar14) && ((long *)plVar14[2] == param_1)) {
    return 0;
  }
  if (((param_1[2] == 0) && (param_1[1] == 0)) && (plVar14 != param_1)) {
    uVar10 = 0;
    goto LAB_00100f24;
  }
  lVar9 = *param_1;
  if (lVar9 == 0) {
    iVar11 = -1;
  }
  else {
    iVar11 = *(short *)(lVar9 + 4) + 1;
  }
  wtouchln(lVar9,0,iVar11,1);
  for (plVar14 = (long *)plVar8[1]; (plVar14 != (long *)0x0 && (lVar9 = *plVar14, lVar9 != 0));
      plVar14 = (long *)plVar14[2]) {
    if (plVar14 != param_1) {
      lVar12 = *param_1;
      sVar3 = *(short *)(lVar9 + 8);
      sVar4 = *(short *)(lVar12 + 8);
      iVar11 = *(short *)(lVar9 + 4) + 1 + (int)sVar3;
      if (sVar4 < iVar11) {
        iVar1 = *(short *)(lVar12 + 4) + 1 + (int)sVar4;
        if (sVar3 < iVar1) {
          sVar5 = *(short *)(lVar9 + 10);
          sVar6 = *(short *)(lVar12 + 10);
          iVar2 = *(short *)(lVar9 + 6) + 1 + (int)sVar5;
          if (sVar6 < iVar2) {
            iVar13 = *(short *)(lVar12 + 6) + 1 + (int)sVar6;
            if (sVar5 < iVar13) {
              if ((int)sVar6 <= (int)sVar5) {
                sVar6 = sVar5;
              }
              if (iVar13 < iVar2) {
                iVar2 = iVar13;
              }
              if ((int)sVar4 <= (int)sVar3) {
                sVar4 = sVar3;
              }
              iVar13 = (int)sVar4;
              if (iVar1 < iVar11) {
                iVar11 = iVar1;
              }
              for (; iVar13 <= iVar11 + -1; iVar13 = iVar13 + 1) {
                lVar9 = *param_1;
                if (((lVar9 == 0) ||
                    (iVar1 = iVar13 - *(short *)(lVar9 + 8), *(short *)(lVar9 + 4) + 1 < iVar1)) ||
                   ((iVar1 < 0 || (cVar7 = is_linetouched(), cVar7 != '\0')))) {
                  lVar9 = *plVar14;
                  sVar4 = *(short *)(lVar9 + 10);
                  lVar9 = *(long *)(lVar9 + 0x28) + (long)(iVar13 - *(short *)(lVar9 + 8)) * 0x10;
                  iVar1 = (int)sVar6 - (int)sVar4;
                  sVar3 = *(short *)(lVar9 + 8);
                  if ((sVar3 == -1) || (sVar3 != iVar1 && iVar1 <= sVar3)) {
                    *(short *)(lVar9 + 8) = (short)iVar1;
                  }
                  iVar1 = (iVar2 + -1) - (int)sVar4;
                  if ((*(short *)(lVar9 + 10) == -1) || (*(short *)(lVar9 + 10) < iVar1)) {
                    *(short *)(lVar9 + 10) = (short)iVar1;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  lVar9 = param_1[1];
  lVar12 = param_1[2];
  plVar14 = (long *)plVar8[1];
  if (lVar12 == 0) {
    if (lVar9 != 0) {
LAB_001010bc:
      *(long *)(lVar9 + 0x10) = lVar12;
LAB_001010c0:
      lVar12 = param_1[2];
      if (lVar12 != 0) goto LAB_001010c8;
      goto LAB_001010cc;
    }
    if (param_1 == plVar14) goto LAB_001010c0;
    uVar10 = 0xffffffff;
  }
  else {
    if (lVar9 != 0) goto LAB_001010bc;
LAB_001010c8:
    *(long *)(lVar12 + 8) = lVar9;
LAB_001010cc:
    if (param_1 == plVar14) {
      plVar8[1] = lVar12;
    }
    if ((long *)*plVar8 == param_1) {
      *plVar8 = param_1[1];
    }
    uVar10 = 0;
  }
  param_1[2] = 0;
LAB_00100f24:
  lVar9 = plVar8[1];
  lVar12 = *(long *)(lVar9 + 0x10);
  param_1[1] = lVar9;
  param_1[2] = lVar12;
  if (lVar12 != 0) {
    *(long **)(lVar12 + 8) = param_1;
  }
  *(long **)(lVar9 + 0x10) = param_1;
  return uVar10;
}

