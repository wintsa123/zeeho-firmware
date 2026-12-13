// 功能：功能未能确认；函数体调用了 FUN_004a6040、FUN_004993e4。
// rea decompile_all
// name: FUN_004a658c
// address: 0x4a658c
// body: available
// range: 0x4a658c-0x4a6623 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004a658c(long param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  long local_20;
  undefined1 auStack_18 [24];
  
  local_20 = 0;
  FUN_004a6040(param_1,(ulong)(*(int *)(param_1 + 0xc28) == 3) << 2);
  iVar1 = FUN_004993e4(param_1,auStack_18,0x12);
  if (0 < iVar1) {
    iVar2 = FUN_00417000(&local_20,(long)iVar1);
    if (iVar2 == 0) {
      FUN_004a620c(local_20,auStack_18,(long)iVar1);
    }
  }
  if (local_20 != 0) {
    pcVar3 = *(code **)(*(long *)(param_1 + 0x240) + 0x408);
    if (pcVar3 != (code *)0x0) {
      (*pcVar3)(*(undefined8 *)(param_1 + 0x160),*(undefined8 *)(local_20 + 0x10),
                *(undefined8 *)(local_20 + 8));
    }
  }
  FUN_0041711c(local_20);
  return;
}

