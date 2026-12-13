// 功能：功能未能确认；函数体调用了 FUN_001ee138。
// rea decompile_all
// name: ecb_crypt
// address: 0x1edcf0
// body: available
// range: 0x1edcf0-0x1eddb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int ecb_crypt(char *__key,char *__buf,uint __len,uint __mode)

{
  int iVar1;
  char local_30;
  char local_2f;
  char local_2e;
  char local_2d;
  char local_2c;
  char local_2b;
  char local_2a;
  char local_29;
  uint local_28;
  undefined4 local_24;
  
  local_24 = 1;
  if (0x2000 < __len || (__len & 7) != 0) {
    return 3;
  }
  local_30 = *__key;
  local_2f = __key[1];
  local_2e = __key[2];
  local_2d = __key[3];
  local_2c = __key[4];
  local_2b = __key[5];
  local_2a = __key[6];
  local_29 = __key[7];
  local_28 = __mode & 1;
  iVar1 = FUN_001ee138(__buf,__len,&local_30);
  if (iVar1 == 0) {
    return 2;
  }
  return (int)((__mode & 2) == 0);
}

