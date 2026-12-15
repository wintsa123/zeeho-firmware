// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00414584
// address: 0x414584
// body: available
// range: 0x414584-0x414663 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00414584(long param_1,int param_2)

{
  char *pcVar1;
  long lVar2;
  byte bVar3;
  int iVar4;
  long lVar5;
  char *pcVar6;
  void *__dest;
  uint uVar7;
  char *pcVar8;
  long lVar9;
  
  lVar5 = FUN_00416fcc(*(undefined8 *)(param_1 + 0xb0));
  lVar9 = lVar5;
  if (lVar5 != 0) {
    lVar2 = *(long *)(param_1 + 0xb0);
    pcVar1 = (char *)(param_1 + *(long *)(param_1 + 0xa8) + 0xb8);
    for (pcVar8 = pcVar1; pcVar6 = pcVar1 + (lVar2 - (long)pcVar8), 1 < (long)pcVar6;
        pcVar8 = pcVar8 + (ulong)(byte)pcVar8[1] + 2) {
      bVar3 = pcVar8[1];
      uVar7 = (uint)bVar3;
      if ((long)pcVar6 < (long)(int)(bVar3 + 2)) break;
      if ((((*pcVar8 == -0x23) && (3 < bVar3)) &&
          (iVar4 = FUN_00412dd8(pcVar8 + 2), iVar4 == param_2)) && (pcVar8 + 6 != (char *)0x0)) {
        __dest = (void *)FUN_00417188(lVar5,(long)(int)(uVar7 - 4));
        memcpy(__dest,pcVar8 + 6,(long)(int)(uVar7 - 4));
      }
    }
    if (*(long *)(lVar5 + 8) == 0) {
      lVar9 = 0;
      FUN_0041711c(lVar5);
    }
  }
  return lVar9;
}

