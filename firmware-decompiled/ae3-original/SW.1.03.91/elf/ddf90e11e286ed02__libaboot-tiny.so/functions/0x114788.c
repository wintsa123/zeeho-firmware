// 功能：功能未能确认；可见在给定长度内比较字符串的操作。
// rea decompile_all
// name: FUN_00114788
// address: 0x114788
// body: available
// range: 0x114788-0x114953 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00114788(char *param_1,long param_2)

{
  int iVar1;
  long lVar2;
  long local_10;
  char *local_8;
  
  local_10 = param_2;
  local_8 = param_1;
  if (DAT_0014b494 == 2) {
    while (local_10 != 0) {
      if (DAT_0014b490 < 0) {
        if (*local_8 == '~') {
          DAT_0014b490 = 0;
        }
      }
      else if (DAT_0014b490 < 4) {
        if (*local_8 == '~') {
          DAT_0014b490 = 0;
        }
        else {
          lVar2 = (long)DAT_0014b490;
          DAT_0014b490 = DAT_0014b490 + 1;
          (&DAT_0014b488)[lVar2] = *local_8;
        }
      }
      else if (DAT_0014b490 == 4) {
        if (*local_8 == '~') {
          iVar1 = strncmp(&DAT_0014b488,"UUUU",4);
          if (iVar1 == 0) {
            FUN_00105ab8(1);
            DAT_0014b494 = 3;
            FUN_00114bec(&DAT_0013c050);
            return;
          }
          iVar1 = strncmp(&DAT_0014b488,"UABT",4);
          if (iVar1 == 0) {
            FUN_00105ab8(0);
            DAT_0014b494 = 3;
            FUN_00114bec(&DAT_0013c050);
            return;
          }
          DAT_0014b490 = 0;
        }
        else {
          DAT_0014b490 = -1;
        }
      }
      local_8 = local_8 + 1;
      local_10 = local_10 + -1;
    }
  }
  return;
}

