// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0041389c
// address: 0x41389c
// body: available
// range: 0x41389c-0x413977 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0041389c(long param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  long lVar3;
  char *pcVar4;
  void *__dest;
  uint uVar5;
  char *pcVar6;
  long lVar7;
  long lVar8;
  
  lVar3 = FUN_00416fcc(*(undefined8 *)(param_1 + 0xa8));
  lVar7 = lVar3;
  if (lVar3 != 0) {
    lVar8 = *(long *)(param_1 + 0xa8);
    for (pcVar6 = (char *)(param_1 + 0xb8);
        pcVar4 = (char *)(param_1 + 0xb8) + (lVar8 - (long)pcVar6), 1 < (long)pcVar4;
        pcVar6 = pcVar6 + (ulong)(byte)pcVar6[1] + 2) {
      bVar1 = pcVar6[1];
      uVar5 = (uint)bVar1;
      if ((long)pcVar4 < (long)(int)(bVar1 + 2)) break;
      if ((((*pcVar6 == -0x23) && (3 < bVar1)) &&
          (iVar2 = FUN_00412dd8(pcVar6 + 2), iVar2 == param_2)) && (pcVar6 + 6 != (char *)0x0)) {
        __dest = (void *)FUN_00417188(lVar3,(long)(int)(uVar5 - 4));
        memcpy(__dest,pcVar6 + 6,(long)(int)(uVar5 - 4));
      }
    }
    if (*(long *)(lVar3 + 8) == 0) {
      lVar7 = 0;
      FUN_0041711c(lVar3);
    }
  }
  return lVar7;
}

