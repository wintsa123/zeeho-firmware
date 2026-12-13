// 功能：功能未能确认；函数体调用了 FUN_004c6d9c、FUN_004c7948。
// rea decompile_all
// name: FUN_004c7964
// address: 0x4c7964
// body: available
// range: 0x4c7964-0x4c79cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004c7964(void)

{
  int iVar1;
  long lVar2;
  char cVar3;
  long lVar4;
  
  lVar2 = DAT_00529788;
  lVar4 = *(long *)(DAT_00529788 + 0x28);
  while( true ) {
    iVar1 = *(int *)(lVar4 + (ulong)*(uint *)(lVar2 + 0x18) * 4);
    if (iVar1 == 0) {
      return;
    }
    if ((iVar1 != 0x20) && (cVar3 = FUN_004c6d9c(), cVar3 == '\0')) break;
    FUN_004c7948();
  }
  do {
    FUN_004c7948();
    if ((*(uint *)(lVar4 + (ulong)*(uint *)(lVar2 + 0x18) * 4) & 0xffffffdf) == 0) {
      return;
    }
    cVar3 = FUN_004c6d9c();
  } while (cVar3 == '\0');
  return;
}

