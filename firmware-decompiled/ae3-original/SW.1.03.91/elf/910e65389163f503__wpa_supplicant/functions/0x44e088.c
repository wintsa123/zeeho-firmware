// 功能：功能未能确认；函数体调用了 FUN_0041389c、FUN_0044f8a0。
// rea decompile_all
// name: FUN_0044e088
// address: 0x44e088
// body: available
// range: 0x44e088-0x44e1cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x44e114 to 0x4166e8 FUN_004166e8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0044e088(long param_1)

{
  int iVar1;
  long lVar2;
  char *pcVar3;
  long *plVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  if ((*(int *)(param_1 + 0x114) != 0) || (5 < *(uint *)(param_1 + 0x268))) {
    return;
  }
  iVar5 = 0;
  iVar6 = 0;
  iVar7 = 0;
  iVar8 = 0;
  for (plVar4 = *(long **)(param_1 + 0x1f0); plVar4 != (long *)(param_1 + 0x1f0);
      plVar4 = (long *)*plVar4) {
    lVar2 = FUN_0041389c(plVar4,0x50f204);
    if (lVar2 != 0) {
      iVar1 = FUN_0044f8a0();
      if (iVar1 == 0) {
        iVar1 = FUN_0044f960(lVar2,param_1 + 0x48,0);
        if (iVar1 == 0) {
          iVar1 = FUN_0044f8fc(lVar2);
          if (iVar1 == 0) {
            iVar5 = iVar5 + 1;
          }
          else {
            iVar6 = iVar6 + 1;
          }
        }
        else {
          iVar7 = iVar7 + 1;
        }
      }
      else {
        iVar8 = iVar8 + 1;
      }
      FUN_0041711c(lVar2);
    }
  }
  if (iVar8 == 0) {
    if (iVar7 == 0) {
      if (iVar6 == 0) {
        if (iVar5 == 0) {
          return;
        }
        pcVar3 = "WPS-AP-AVAILABLE ";
      }
      else {
        pcVar3 = "WPS-AP-AVAILABLE-PIN ";
      }
    }
    else {
      pcVar3 = "WPS-AP-AVAILABLE-AUTH ";
    }
  }
  else {
    pcVar3 = "WPS-AP-AVAILABLE-PBC ";
  }
  FUN_004166e8(param_1,3,pcVar3);
  return;
}

