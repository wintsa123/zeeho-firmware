// 功能：功能未能确认；函数体调用了 FUN_001cd7c4。
// rea decompile_all
// name: FUN_001cd968
// address: 0x1cd968
// body: available
// range: 0x1cd968-0x1cda33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1cda30 to 0x1cd7c4 FUN_001cd7c4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001cd968(long param_1,undefined1 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  short sVar3;
  
  sVar3 = *(short *)(param_1 + 0x28);
  *(short *)(param_1 + 0x28) = sVar3 + 1;
  *(undefined1 *)(param_1 + sVar3 + 0x2a) = param_2;
  if (0x37 < sVar3) {
    while( true ) {
      sVar3 = *(short *)(param_1 + 0x28);
      if (0x3f < sVar3) break;
      *(short *)(param_1 + 0x28) = sVar3 + 1;
      *(undefined1 *)(param_1 + (int)sVar3 + 0x2a) = 0;
    }
    FUN_001cd7c4(param_1);
  }
  while (sVar3 = *(short *)(param_1 + 0x28), sVar3 < 0x38) {
    *(short *)(param_1 + 0x28) = sVar3 + 1;
    *(undefined1 *)(param_1 + (int)sVar3 + 0x2a) = 0;
  }
  uVar1 = *(undefined4 *)(param_1 + 0x20);
  *(char *)(param_1 + 0x65) = (char)uVar1;
  *(char *)(param_1 + 0x62) = (char)((uint)uVar1 >> 0x18);
  *(char *)(param_1 + 99) = (char)((uint)uVar1 >> 0x10);
  uVar2 = *(undefined4 *)(param_1 + 0x24);
  *(char *)(param_1 + 100) = (char)((uint)uVar1 >> 8);
  *(char *)(param_1 + 0x69) = (char)uVar2;
  *(char *)(param_1 + 0x66) = (char)((uint)uVar2 >> 0x18);
  *(char *)(param_1 + 0x67) = (char)((uint)uVar2 >> 0x10);
  *(char *)(param_1 + 0x68) = (char)((uint)uVar2 >> 8);
  FUN_001cd7c4(param_1);
  return;
}

