// 功能：功能未能确认；函数体调用了 FUN_00151e80、FUN_001518bc。
// rea decompile_all
// name: FUN_00152030
// address: 0x152030
// body: available
// range: 0x152030-0x1520db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x15209c to 0x14a994 FUN_0014a994 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1520bc to 0x151f64 FUN_00151f64 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1520c0 to 0x14faec FUN_0014faec (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1520c4 to 0x1518bc FUN_001518bc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1520c8 to 0x150e80 FUN_00150e80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1520cc to 0x151e80 FUN_00151e80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1520d0 to 0x14b18c FUN_0014b18c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1520d4 to 0x14cec0 FUN_0014cec0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1520d8 to 0x14b028 FUN_0014b028 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is 
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


undefined8 FUN_00152030(long param_1)

{
  uint uVar1;
  undefined8 uVar2;
  
  uVar1 = *(uint *)(param_1 + 0x5c);
  if (uVar1 == 0x1e) {
    uVar2 = FUN_00151e80();
    return uVar2;
  }
  if (uVar1 < 0x1f) {
    if (uVar1 == 0x1b) {
      uVar2 = FUN_001518bc();
      return uVar2;
    }
    if (uVar1 < 0x1c) {
      if (uVar1 == 0x14) {
        uVar2 = FUN_0014faec();
        return uVar2;
      }
    }
    else {
      if (uVar1 == 0x1c) {
        uVar2 = FUN_00150e80();
        return uVar2;
      }
      if (uVar1 == 0x1d) {
        uVar2 = FUN_0014a994();
        return uVar2;
      }
    }
  }
  else {
    if (uVar1 == 0x20) {
      uVar2 = FUN_0014cec0();
      return uVar2;
    }
    if (uVar1 < 0x20) {
      uVar2 = FUN_0014b18c();
      return uVar2;
    }
    if (uVar1 == 0x2c) {
      uVar2 = FUN_0014b028();
      return uVar2;
    }
    if (uVar1 == 0x31) {
      uVar2 = FUN_00151f64();
      return uVar2;
    }
  }
  FUN_0014345c(param_1,0x50,0x25b,0x44,"ssl/statem/statem_srvr.c",0x48a);
  return 0;
}

