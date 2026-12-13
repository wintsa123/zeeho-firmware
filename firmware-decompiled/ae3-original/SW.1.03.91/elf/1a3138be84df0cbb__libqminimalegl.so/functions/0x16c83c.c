// 功能：功能未能确认；可见调用方 FT_Stream_OpenGzip。
// rea decompile_all
// name: FUN_0016c83c
// address: 0x16c83c
// body: available
// range: 0x16c83c-0x16c967 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 620b571ec6582176b37ca243c1ed68e4bcf5cd209a35a52c84871c04a550e7da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0016c83c(undefined8 param_1)

{
  char cVar1;
  undefined2 uVar2;
  char local_8;
  char local_7;
  char local_6;
  byte local_5;
  int local_4;
  
  local_4 = FUN_00124f70(param_1,0);
  if ((local_4 == 0) && (local_4 = FUN_00125124(param_1,&local_8,4), local_4 == 0)) {
    if ((local_8 == '\x1f') &&
       (((local_7 == -0x75 && (local_6 == '\b')) && ((local_5 & 0xe0) == 0)))) {
      local_4 = FUN_00125080(param_1,6);
      if ((local_5 >> 2 & 1) != 0) {
        uVar2 = FUN_00125628(param_1,&local_4);
        if (local_4 != 0) {
          return local_4;
        }
        local_4 = FUN_00125080(param_1,uVar2);
        if (local_4 != 0) {
          return local_4;
        }
      }
      if ((local_5 >> 3 & 1) != 0) {
        do {
          cVar1 = FUN_001252dc(param_1,&local_4);
          if (local_4 != 0) {
            return local_4;
          }
        } while (cVar1 != '\0');
      }
      if ((local_5 >> 4 & 1) != 0) {
        do {
          cVar1 = FUN_001252dc(param_1,&local_4);
          if (local_4 != 0) {
            return local_4;
          }
        } while (cVar1 != '\0');
      }
      if ((local_5 >> 1 & 1) == 0) {
        return local_4;
      }
      local_4 = FUN_00125080(param_1,2);
    }
    else {
      local_4 = 3;
    }
  }
  return local_4;
}

