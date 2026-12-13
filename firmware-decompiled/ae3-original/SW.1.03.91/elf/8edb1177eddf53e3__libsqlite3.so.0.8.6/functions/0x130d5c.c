// 功能：功能未能确认；可见对 sqlite3_malloc、memcpy 的调用。
// rea decompile_all
// name: FUN_00130d5c
// address: 0x130d5c
// body: available
// range: 0x130d5c-0x130e8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00130d5c(undefined8 param_1,long param_2,uint param_3,undefined8 *param_4)

{
  int iVar1;
  void *__dest;
  byte bVar2;
  byte *pbVar3;
  long lVar4;
  
  if ((param_3 & 1) == 0) {
    __dest = (void *)sqlite3_malloc(0x80);
    if (__dest == (void *)0x0) {
      bVar2 = 7;
    }
    else {
      lVar4 = 0;
      bVar2 = 0;
      memcpy(__dest,&DAT_001ad614,0x80);
      for (; ((bVar2 ^ 1) & (int)lVar4 < (int)param_3) != 0; lVar4 = lVar4 + 2) {
        pbVar3 = *(byte **)(param_2 + lVar4 * 8 + 8);
        iVar1 = sqlite3_stricmp(*(undefined8 *)(param_2 + lVar4 * 8),"tokenchars");
        if (iVar1 == 0) {
          for (; bVar2 = *pbVar3, bVar2 != 0; pbVar3 = pbVar3 + 1) {
            if (-1 < (char)bVar2) {
              *(undefined1 *)((long)__dest + (long)(int)(uint)bVar2) = 1;
            }
          }
LAB_00130e2c:
          bVar2 = 0;
        }
        else {
          iVar1 = sqlite3_stricmp(*(undefined8 *)(param_2 + lVar4 * 8),"separators");
          if (iVar1 == 0) {
            for (; bVar2 = *pbVar3, bVar2 != 0; pbVar3 = pbVar3 + 1) {
              if (-1 < (char)bVar2) {
                *(undefined1 *)((long)__dest + (long)(int)(uint)bVar2) = 0;
              }
            }
            goto LAB_00130e2c;
          }
          bVar2 = 1;
        }
      }
      if (bVar2 != 0) {
        sqlite3_free(__dest);
        __dest = (void *)0x0;
      }
    }
  }
  else {
    __dest = (void *)0x0;
    bVar2 = 1;
  }
  *param_4 = __dest;
  return bVar2;
}

