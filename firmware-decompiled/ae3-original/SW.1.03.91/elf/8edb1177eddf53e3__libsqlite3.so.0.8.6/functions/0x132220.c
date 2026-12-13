// 功能：功能未能确认；可见对 sqlite3_malloc、strlen 的调用。
// rea decompile_all
// name: FUN_00132220
// address: 0x132220
// body: available
// range: 0x132220-0x132307 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00132220(int param_1,long param_2,undefined8 *param_3)

{
  byte bVar1;
  uint uVar2;
  void *__s;
  size_t sVar3;
  undefined8 uVar4;
  char cVar5;
  long lVar6;
  char *pcVar7;
  
  __s = (void *)sqlite3_malloc(0x88);
  if (__s == (void *)0x0) {
    uVar4 = 7;
  }
  else {
    memset(__s,0,0x88);
    if (param_1 < 2) {
      uVar2 = 0xffffffd1;
      pcVar7 = (char *)((long)__s + 9);
      do {
        if (uVar2 - 0x11 < 0x1a || uVar2 < 10) {
          cVar5 = '\0';
        }
        else {
          cVar5 = -(0x19 < uVar2 - 0x31);
        }
        *pcVar7 = cVar5;
        uVar2 = uVar2 + 1;
        pcVar7 = pcVar7 + 1;
      } while (uVar2 != 0x50);
    }
    else {
      pcVar7 = *(char **)(param_2 + 8);
      sVar3 = strlen(pcVar7);
      lVar6 = 0;
      while ((int)lVar6 < (int)sVar3) {
        bVar1 = pcVar7[lVar6];
        lVar6 = lVar6 + 1;
        if ((char)bVar1 < '\0') {
          sqlite3_free(__s);
          return 1;
        }
        *(undefined1 *)((long)__s + (long)(int)(uint)bVar1 + 8) = 1;
      }
    }
    uVar4 = 0;
    *param_3 = __s;
  }
  return uVar4;
}

