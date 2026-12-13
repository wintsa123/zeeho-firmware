// 功能：功能未能确认；可见对 memcpy、sqlite3_free 的调用。
// rea decompile_all
// name: FUN_001302f4
// address: 0x1302f4
// body: available
// range: 0x1302f4-0x13045f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001302f4(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  char *pcVar1;
  char *pcVar2;
  void *pvVar3;
  void *__dest;
  int local_4;
  
  *param_2 = 0;
  *param_3 = 0;
  local_4 = 0;
  if (param_1 == 0) {
    pvVar3 = (void *)0x0;
    __dest = (void *)0x0;
    local_4 = 1;
  }
  else {
    pvVar3 = (void *)FUN_0012043c();
    pcVar1 = (char *)FUN_00118464();
    if (pcVar1 == (char *)0x0) {
      __dest = (void *)0x0;
      local_4 = 1;
    }
    else {
      __dest = (void *)FUN_0012fe84(&local_4,((int)pcVar1 + 1) - (int)pvVar3);
      if (__dest != (void *)0x0) {
        memcpy(__dest,pvVar3,(long)pcVar1 - (long)pvVar3);
      }
    }
    if (local_4 == 0) {
      pcVar1 = (char *)FUN_0012043c(pcVar1);
      if (*pcVar1 != '(') {
        local_4 = 1;
      }
      pcVar1 = pcVar1 + 1;
    }
    if ((local_4 == 0) && (pcVar1 = (char *)FUN_0012043c(pcVar1), *pcVar1 != ')')) {
      pcVar2 = pcVar1;
      while( true ) {
        FUN_0012043c(pcVar2);
        FUN_0011cab0();
        pcVar2 = (char *)FUN_0012043c();
        if (pcVar2 == (char *)0x0) break;
        if (*pcVar2 == ')') {
          pvVar3 = (void *)FUN_0012fe84(&local_4,((int)pcVar2 + 1) - (int)pcVar1);
          if (pvVar3 != (void *)0x0) {
            memcpy(pvVar3,pcVar1,(long)pcVar2 - (long)pcVar1);
          }
          goto LAB_00130330;
        }
        if (*pcVar2 != ',') break;
        pcVar2 = pcVar2 + 1;
      }
      local_4 = 1;
    }
    pvVar3 = (void *)0x0;
  }
LAB_00130330:
  if (local_4 == 0) {
    *param_2 = __dest;
    *param_3 = pvVar3;
  }
  else {
    sqlite3_free(__dest);
  }
  return local_4;
}

