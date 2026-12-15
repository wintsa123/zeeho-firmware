// 功能：功能未能确认；可见对 getenv、sqlite3_randomness 的调用。
// rea decompile_all
// name: FUN_0015744c
// address: 0x15744c
// body: available
// range: 0x15744c-0x1575c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0015744c(int param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined8 local_80 [2];
  uint local_70;
  
  *param_2 = 0;
  lVar3 = sqlite3_temp_directory;
  if (DAT_001cc9b0 == (char *)0x0) {
    DAT_001cc9b0 = getenv("SQLITE_TMPDIR");
  }
  if (DAT_001cc9b8 == (char *)0x0) {
    DAT_001cc9b8 = getenv("TMPDIR");
  }
  lVar4 = 0;
  while( true ) {
    if (((lVar3 != 0) && (iVar1 = (*(code *)PTR_FUN_001cbcf0)(lVar3,local_80), iVar1 == 0)) &&
       ((local_70 & 0xf000) == 0x4000)) {
      iVar1 = (*(code *)PTR_access_001cbcc0)(lVar3,3);
      if (iVar1 == 0) {
        iVar1 = 0xc;
        while( true ) {
          sqlite3_randomness(8,local_80);
          param_2[(long)param_1 + -2] = 0;
          sqlite3_snprintf(param_1,param_2,"%s/etilqs_%llx%c",lVar3,local_80[0],0);
          if ((param_2[(long)param_1 + -2] != '\0') || (iVar1 = iVar1 + -1, iVar1 == 0)) break;
          iVar2 = (*(code *)PTR_access_001cbcc0)(param_2,0);
          if (iVar2 != 0) {
            return 0;
          }
        }
        return 1;
      }
    }
    if (lVar4 == 6) break;
    lVar3 = (long)(&DAT_001cc9b0)[lVar4];
    lVar4 = lVar4 + 1;
  }
  return 0x190a;
}

