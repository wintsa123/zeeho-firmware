// 功能：功能未能确认；函数体调用了 FUN_0010f600、FUN_00110e7c。
// rea decompile_all
// name: FUN_00117bac
// address: 0x117bac
// body: available
// range: 0x117bac-0x117ccf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x117bf0 to 0x10f434 FUN_0010f434 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x117c10 to 0x10f600 FUN_0010f600 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x117c3c to 0x117900 FUN_00117900 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x117c5c to 0x110c9c FUN_00110c9c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00117bac(long param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  
  iVar1 = *(int *)(param_1 + 0x154);
  if (iVar1 != 0x69) {
    if (iVar1 < 0x6a) {
      if (iVar1 == 6) {
LAB_00117c00:
        lVar2 = FUN_0010f600(param_1,1);
        return lVar2;
      }
      if (iVar1 < 7) {
        if (iVar1 == 1) {
          lVar2 = FUN_00110e7c(param_1,5,0,8,0x5dc);
          *(uint *)(lVar2 + 0x44) = (uint)(*(int *)(lVar2 + 0x44) == 0);
          lVar3 = FUN_00110e90(param_1,3,0,8,0xffff);
          *(uint *)(lVar3 + 0x44) = (uint)(*(int *)(lVar3 + 0x44) == 0);
          FUN_00110134(lVar2,lVar3);
          return lVar3;
        }
      }
      else if (iVar1 - 10U < 2) goto LAB_00117c00;
      goto LAB_00117be4;
    }
    if (iVar1 != 0x7f) {
      if (iVar1 < 0x80) {
        if (iVar1 != 0x77) {
          if (iVar1 == 0x7b) {
            lVar2 = FUN_00117900(param_1,0x1f);
            return lVar2;
          }
LAB_00117be4:
                    /* WARNING: Subroutine does not return */
          FUN_0010f434(param_1,"\'llc\' not supported for linktype %d");
        }
      }
      else if ((iVar1 != 0xa3) && (iVar1 != 0xc0)) goto LAB_00117be4;
    }
  }
  lVar2 = FUN_00110c9c(param_1);
  return lVar2;
}

