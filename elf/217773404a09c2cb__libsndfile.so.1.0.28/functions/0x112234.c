// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x2fb8 处的操作。
// rea decompile_all
// name: FUN_00112234
// address: 0x112234
// body: available
// range: 0x112234-0x11236b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x112338 to 0x134cbc FUN_00134cbc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x112348 to 0x133680 FUN_00133680 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x112358 to 0x1343b4 FUN_001343b4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00112234(long param_1)

{
  undefined8 uVar1;
  uint uVar2;
  
  if (((*(int *)(param_1 + 0x121c) == 0x10) ||
      ((*(int *)(param_1 + 0x121c) == 0x30 && (0 < *(long *)(param_1 + 0x3018))))) &&
     (uVar1 = FUN_00111b40(param_1), (int)uVar1 != 0)) {
    return uVar1;
  }
  if ((*(uint *)(param_1 + 0x121c) & 0xffffffef) == 0x20) {
    if (*(int *)(param_1 + 0x2fa0) != 0) {
      return 0x1d;
    }
    if ((*(uint *)(param_1 + 0x2fc8) & 0xfff0000) != 0x70000) {
      return 1;
    }
    uVar2 = *(uint *)(param_1 + 0x2fc8) & 0x30000000;
    if (uVar2 == 0 || uVar2 == 0x30000000) {
      uVar2 = 0x10000000;
    }
    *(uint *)(param_1 + 0x2f8c) = uVar2;
    *(undefined8 *)(param_1 + 0x2fb8) = 0;
    *(int *)(param_1 + 0x3048) = *(int *)(param_1 + 0x304c) * *(int *)(param_1 + 0x2fc4);
    uVar1 = FUN_00111fa4(param_1,0);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
    *(code **)(param_1 + 0x3110) = FUN_00111fa4;
  }
  *(undefined1 **)(param_1 + 0x3130) = &LAB_00112200;
  uVar2 = *(uint *)(param_1 + 0x2fc8) & 0xffff;
  if (uVar2 == 0x10) {
    uVar1 = FUN_001343b4(param_1);
    return uVar1;
  }
  if (uVar2 < 0x11) {
    if (uVar2 - 1 < 4) {
      uVar1 = FUN_00133680(param_1);
      return uVar1;
    }
  }
  else if (uVar2 == 0x11) {
    uVar1 = FUN_00134cbc(param_1);
    return uVar1;
  }
  return 0x12;
}

