// 功能：功能未能确认；可见对 _nc_screen_of、_nc_panelhook_sp 的调用。
// rea decompile_all
// name: move_panel
// address: 0x1015d4
// body: available
// range: 0x1015d4-0x1017cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c0a22172dc62a34c68341ee16e612f2f3b0ec2ded46ec8b0d4d415a2d3196dad
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x101648 to 0x100c90 <EXTERNAL>::mvwin (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 move_panel(long *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  char cVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  int iVar11;
  int iVar12;
  long *plVar13;
  
  if (param_1 == (long *)0x0) {
    return 0xffffffff;
  }
  _nc_screen_of(*param_1);
  lVar8 = _nc_panelhook_sp();
  if (((param_1[2] != 0) || (param_1[1] != 0)) || (*(long **)(lVar8 + 8) == param_1)) {
    lVar10 = *param_1;
    if (lVar10 == 0) {
      iVar11 = -1;
    }
    else {
      iVar11 = *(short *)(lVar10 + 4) + 1;
    }
    wtouchln(lVar10,0,iVar11,1);
    for (plVar13 = *(long **)(lVar8 + 8); (plVar13 != (long *)0x0 && (lVar8 = *plVar13, lVar8 != 0))
        ; plVar13 = (long *)plVar13[2]) {
      if (plVar13 != param_1) {
        lVar10 = *param_1;
        sVar3 = *(short *)(lVar8 + 8);
        sVar4 = *(short *)(lVar10 + 8);
        iVar11 = *(short *)(lVar8 + 4) + 1 + (int)sVar3;
        if (sVar4 < iVar11) {
          iVar1 = *(short *)(lVar10 + 4) + 1 + (int)sVar4;
          if (sVar3 < iVar1) {
            sVar5 = *(short *)(lVar8 + 10);
            sVar6 = *(short *)(lVar10 + 10);
            iVar2 = *(short *)(lVar8 + 6) + 1 + (int)sVar5;
            if (sVar6 < iVar2) {
              iVar12 = *(short *)(lVar10 + 6) + 1 + (int)sVar6;
              if (sVar5 < iVar12) {
                if ((int)sVar6 <= (int)sVar5) {
                  sVar6 = sVar5;
                }
                if (iVar12 < iVar2) {
                  iVar2 = iVar12;
                }
                if ((int)sVar4 <= (int)sVar3) {
                  sVar4 = sVar3;
                }
                iVar12 = (int)sVar4;
                if (iVar1 < iVar11) {
                  iVar11 = iVar1;
                }
                for (; lVar8 = *param_1, iVar12 <= iVar11 + -1; iVar12 = iVar12 + 1) {
                  if (lVar8 == 0) {
LAB_0010173c:
                    lVar8 = *plVar13;
                    sVar4 = *(short *)(lVar8 + 10);
                    lVar8 = *(long *)(lVar8 + 0x28) + (long)(iVar12 - *(short *)(lVar8 + 8)) * 0x10;
                    iVar1 = (int)sVar6 - (int)sVar4;
                    sVar3 = *(short *)(lVar8 + 8);
                    if ((sVar3 == -1) || (sVar3 != iVar1 && iVar1 <= sVar3)) {
                      *(short *)(lVar8 + 8) = (short)iVar1;
                    }
                    iVar1 = (iVar2 + -1) - (int)sVar4;
                    if ((*(short *)(lVar8 + 10) == -1) || (*(short *)(lVar8 + 10) < iVar1)) {
                      *(short *)(lVar8 + 10) = (short)iVar1;
                    }
                  }
                  else {
                    iVar1 = iVar12 - *(short *)(lVar8 + 8);
                    if (((*(short *)(lVar8 + 4) + 1 < iVar1) || (iVar1 < 0)) ||
                       (cVar7 = is_linetouched(), cVar7 != '\0')) goto LAB_0010173c;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uVar9 = mvwin(*param_1,param_2,param_3);
  return uVar9;
}

