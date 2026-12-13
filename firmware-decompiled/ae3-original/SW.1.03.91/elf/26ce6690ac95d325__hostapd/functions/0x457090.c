// 功能：功能未能确认；可见对 rand 的调用。
// rea decompile_all
// name: FUN_00457090
// address: 0x457090
// body: available
// range: 0x457090-0x457173 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4570dc to 0x427ff0 FUN_00427ff0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00457090(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  uint uVar4;
  
  param_1[0x40] = 1;
  FUN_00427ff0(2,"EAP: EAP entering state METHOD_REQUEST");
  *param_1 = 6;
  if (*(long *)(param_1 + 0x3e) == 0) {
    FUN_00427ff0(2,"EAP: method not initialized");
    return;
  }
  uVar4 = param_1[0x2f];
  if ((int)uVar4 < 0) {
    uVar1 = rand();
    uVar1 = uVar1 & 0xff;
    uVar4 = param_1[0x51];
    if (uVar1 != uVar4) goto LAB_00457104;
  }
  uVar1 = uVar4 + 1 & 0xff;
LAB_00457104:
  param_1[0x2f] = uVar1;
  FUN_00427ff0(2,"EAP: building EAP-Request: Identifier %d");
  param_1[0x51] = param_1[0x2f];
  FUN_00428e10(*(undefined8 *)(param_1 + 0x10));
  uVar3 = (**(code **)(*(long *)(param_1 + 0x3e) + 0x28))
                    (param_1,*(undefined8 *)(param_1 + 0x48),*(undefined1 *)(param_1 + 0x2f));
  *(undefined8 *)(param_1 + 0x10) = uVar3;
  if (*(code **)(*(long *)(param_1 + 0x3e) + 0x30) == (code *)0x0) {
    param_1[0x34] = 0;
  }
  else {
    uVar2 = (**(code **)(*(long *)(param_1 + 0x3e) + 0x30))(param_1,*(undefined8 *)(param_1 + 0x48))
    ;
    param_1[0x34] = uVar2;
  }
  return;
}

