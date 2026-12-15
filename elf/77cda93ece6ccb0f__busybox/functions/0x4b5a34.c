// 功能：功能未能确认；函数体调用了 FUN_004b4628、FUN_004a73a4。
// rea decompile_all
// name: FUN_004b5a34
// address: 0x4b5a34
// body: available
// range: 0x4b5a34-0x4b5b0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004b5a34(void)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  long *plVar4;
  long lVar5;
  
  plVar4 = (long *)FUN_004b4628();
  if (*plVar4 == 0) {
    iVar3 = 1;
  }
  else {
    iVar3 = FUN_004a73a4(*plVar4,0,10);
    if (((*DAT_00529350 == 0 && iVar3 < 0) != (*DAT_00529350 != 0)) &&
       (FUN_004a516c("Illegal number: %s",*plVar4), iVar3 < 0)) {
      return 1;
    }
  }
  lVar2 = DAT_00529358;
  if (*(int *)(DAT_00529358 + 0x7c) <= iVar3) {
    return 1;
  }
  lVar5 = 0;
  if (*(int *)(DAT_00529358 + 0x78) != 0) {
    while (lVar5 = lVar5 + 1, (int)lVar5 <= iVar3) {
      FUN_00437fd0(*(undefined8 *)(*(long *)(lVar2 + 0x80) + lVar5 * 8));
    }
  }
  uVar1 = *(int *)(lVar2 + 0x7c) - iVar3;
  *(uint *)(lVar2 + 0x7c) = uVar1;
  FUN_00401640(*(long *)(lVar2 + 0x80) + 8,*(long *)(lVar2 + 0x80) + ((long)iVar3 + 1) * 8,
               -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3);
  return 0;
}

