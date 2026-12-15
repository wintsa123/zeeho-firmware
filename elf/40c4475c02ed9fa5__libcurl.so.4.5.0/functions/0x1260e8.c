// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x1d0 处的操作。
// rea decompile_all
// name: FUN_001260e8
// address: 0x1260e8
// body: available
// range: 0x1260e8-0x12619b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001260e8(long param_1)

{
  undefined8 uVar1;
  long lVar2;
  code *pcVar3;
  long local_8;
  
  if (*(long *)(param_1 + 0x1c0) == 0) {
    return 0;
  }
  if (*(long *)(param_1 + 0xb0) == 0) {
    local_8 = -1;
  }
  else {
    FUN_00125a68(param_1 + 0xb0,&local_8);
  }
  if (local_8 < 0) {
    if ((*(long *)(param_1 + 0x1d0) == 0) && (*(int *)(param_1 + 0x1d8) == 0)) {
      return 0;
    }
    pcVar3 = *(code **)(param_1 + 0x1c0);
    uVar1 = *(undefined8 *)(param_1 + 0x1c8);
    *(undefined8 *)(param_1 + 0x1d0) = 0;
    *(undefined4 *)(param_1 + 0x1d8) = 0;
    lVar2 = -1;
  }
  else {
    lVar2 = *(long *)(param_1 + 0xb0);
    if ((*(long *)(lVar2 + 0x20) == *(long *)(param_1 + 0x1d0)) &&
       (*(int *)(lVar2 + 0x28) == *(int *)(param_1 + 0x1d8))) {
      return 0;
    }
    uVar1 = *(undefined8 *)(lVar2 + 0x28);
    *(undefined8 *)(param_1 + 0x1d0) = *(undefined8 *)(lVar2 + 0x20);
    *(undefined8 *)(param_1 + 0x1d8) = uVar1;
    pcVar3 = *(code **)(param_1 + 0x1c0);
    uVar1 = *(undefined8 *)(param_1 + 0x1c8);
    lVar2 = local_8;
  }
  uVar1 = (*pcVar3)(param_1,lVar2,uVar1);
  return uVar1;
}

