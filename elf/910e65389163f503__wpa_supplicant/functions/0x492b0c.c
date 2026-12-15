// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00492b0c
// address: 0x492b0c
// body: available
// range: 0x492b0c-0x492c1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00492b0c(char *param_1,long param_2,uint param_3)

{
  byte bVar1;
  uint uVar2;
  void *__dest;
  long lVar3;
  char *pcVar4;
  
  pcVar4 = param_1;
  while( true ) {
    if ((long)(param_1 + (param_2 - (long)pcVar4)) < 2) {
      return 0;
    }
    lVar3 = (long)(int)((byte)pcVar4[1] + 2);
    if ((long)(param_1 + (param_2 - (long)pcVar4)) < lVar3) break;
    if (((*pcVar4 == -0x23) && (3 < (byte)pcVar4[1])) &&
       (uVar2 = (*(uint *)(pcVar4 + 2) & 0xff00ff00) >> 8 | (*(uint *)(pcVar4 + 2) & 0xff00ff) << 8,
       param_3 == (uVar2 >> 0x10 | uVar2 << 0x10))) {
      lVar3 = FUN_00416fcc(param_2);
      if (lVar3 == 0) {
        return 0;
      }
      while( true ) {
        if ((long)(param_1 + (param_2 - (long)pcVar4)) < 2) {
          return lVar3;
        }
        bVar1 = pcVar4[1];
        if ((long)(param_1 + (param_2 - (long)pcVar4)) < (long)(int)(bVar1 + 2)) break;
        if (((*pcVar4 == -0x23) && (3 < bVar1)) &&
           ((uVar2 = (*(uint *)(pcVar4 + 2) & 0xff00ff00) >> 8 |
                     (*(uint *)(pcVar4 + 2) & 0xff00ff) << 8,
            param_3 == (uVar2 >> 0x10 | uVar2 << 0x10) && (pcVar4 + 6 != (char *)0x0)))) {
          __dest = (void *)FUN_00417188(lVar3,(long)(int)(bVar1 - 4));
          memcpy(__dest,pcVar4 + 6,(long)(int)(bVar1 - 4));
        }
        pcVar4 = pcVar4 + (ulong)(byte)pcVar4[1] + 2;
      }
      return lVar3;
    }
    pcVar4 = pcVar4 + lVar3;
  }
  return 0;
}

