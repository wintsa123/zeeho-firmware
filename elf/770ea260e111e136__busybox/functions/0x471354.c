// 功能：功能未能确认；函数体调用了 FUN_004707bc、FUN_00470e70。
// rea decompile_all
// name: FUN_00471354
// address: 0x471354
// body: available
// range: 0x471354-0x4713cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4713ac to 0x47008c FUN_0047008c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00471354(int param_1,int param_2)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  
  FUN_004707bc();
  lVar1 = DAT_004be038;
  while( true ) {
    if (param_1 < 1) break;
    if (param_2 == -1) {
      uVar3 = FUN_00470e70();
    }
    else {
      uVar3 = FUN_00470fa8();
    }
    param_1 = param_1 + -1;
    *(undefined8 *)(lVar1 + 0x68) = uVar3;
  }
  if (*(ulong *)(lVar1 + 0x10) < *(ulong *)(lVar1 + 0x68)) {
    *(ulong *)(lVar1 + 0x10) = *(ulong *)(lVar1 + 0x68);
  }
  uVar2 = FUN_00471314();
  if (uVar2 < *(ulong *)(lVar1 + 0x10)) {
    uVar3 = FUN_00470e2c();
    *(undefined8 *)(lVar1 + 0x10) = uVar3;
  }
  FUN_0047008c();
  return;
}

