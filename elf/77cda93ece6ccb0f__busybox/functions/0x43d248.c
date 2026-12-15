// 功能：功能未能确认；函数体调用了 FUN_0043c498。
// rea decompile_all
// name: FUN_0043d248
// address: 0x43d248
// body: available
// range: 0x43d248-0x43d2db inclusive
// range: 0x43d2e0-0x43d2ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0043d248(undefined8 param_1,long param_2)

{
  bool bVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x13;
  long extraout_x13_00;
  long extraout_x14;
  int extraout_w15;
  long extraout_x18;
  
  FUN_0043c498(&DAT_00527b78,*(int *)(param_2 + 0x14) + 0x76c);
  FUN_0043c498(extraout_x13 + 0x30,*(int *)(extraout_x12 + 0x14) + 0x76c);
  if (extraout_w15 != 0) {
    lVar3 = *(long *)(extraout_x13_00 + 0x20);
    lVar4 = *(long *)(extraout_x13_00 + 0x50);
    if (lVar4 < lVar3) {
      bVar1 = lVar3 <= extraout_x18 || extraout_x18 < lVar4;
    }
    else {
      bVar1 = extraout_x18 < lVar4 && lVar3 <= extraout_x18;
    }
    uVar2 = (uint)bVar1;
    *(uint *)(extraout_x12_00 + 0x20) = uVar2;
    *(undefined **)(extraout_x12_00 + 0x30) = (&PTR_DAT_00526270)[(int)uVar2];
    *(undefined8 *)(extraout_x12_00 + 0x28) =
         *(undefined8 *)(extraout_x14 + (long)(int)uVar2 * 0x30 + 0xb90);
  }
  return;
}

