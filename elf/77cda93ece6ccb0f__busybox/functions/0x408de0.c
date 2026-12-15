// 功能：功能未能确认；可见对 ABS 的调用。
// rea decompile_all
// name: FUN_00408de0
// address: 0x408de0
// body: available
// range: 0x408de0-0x408e9b inclusive
// range: 0x408ea0-0x408efb inclusive
// range: 0x408f00-0x408fab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x408e98 to 0x408ff0 FUN_00408ff0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x408ef8 to 0x408ff0 FUN_00408ff0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x408f20 to 0x408ff0 FUN_00408ff0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x408f3c to 0x408ff0 FUN_00408ff0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x408f70 to 0x408ff0 FUN_00408ff0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x408f8c to 0x408ff0 FUN_00408ff0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x408fa8 to 0x408ff0 FUN_00408ff0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00408de0(double param_1,double param_2)

{
  int iVar1;
  undefined1 auVar2 [16];
  
  auVar2._0_8_ = (double)FUN_004119e0();
  if ((ulong)ABS(auVar2._0_8_) < 0x7ff0000000000000) {
    if ((((auVar2._0_8_ == 0.0) && ((ulong)ABS(param_1) < 0x7ff0000000000000)) &&
        ((ulong)ABS(param_2) < 0x7ff0000000000000)) && (DAT_00526cc8 != -1)) {
      if (param_1 != 0.0) {
        auVar2 = FUN_00408ff0(param_1,param_2,0x16);
        return auVar2;
      }
      if (param_2 == 0.0) {
        auVar2 = FUN_00408ff0(param_1,param_2,0x14);
        return auVar2;
      }
    }
  }
  else if (DAT_00526cc8 != -1) {
    if ((ulong)ABS(param_1) < 0x7ff0000000000001) {
      if ((ABS(param_1) != INFINITY) && ((ulong)ABS(param_2) < 0x7ff0000000000000)) {
        if (ABS(auVar2._0_8_) != INFINITY) {
          auVar2 = FUN_00408ff0(param_1,param_2,0x18);
          return auVar2;
        }
        if ((param_1 == 0.0) && (param_2 < 0.0)) {
          iVar1 = FUN_00408fe0(param_1);
          if ((iVar1 == 0) || (iVar1 = FUN_00408fe0(auVar2._0_8_), iVar1 == 0)) {
            auVar2 = FUN_00408ff0(param_1,param_2,0x2b);
            return auVar2;
          }
          auVar2 = FUN_00408ff0(param_1,param_2,0x17);
          return auVar2;
        }
        auVar2 = FUN_00408ff0(param_1,param_2,0x15);
        return auVar2;
      }
    }
    else if (param_2 == 0.0) {
      auVar2 = FUN_00408ff0(param_1,param_2,0x2a);
      return auVar2;
    }
  }
  auVar2._8_8_ = 0;
  return auVar2;
}

